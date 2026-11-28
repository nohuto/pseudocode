/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18040FF3C
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x1800783C4 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803FC2CC (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069980 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180156168 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
        PCWSTR packageFamilyName,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int PackagesByPackageFamily; // eax
  void *v6; // rcx
  bool v7; // sf
  int v8; // esi
  int v9; // eax
  void *v10; // rcx
  WCHAR *v11; // rdi
  PWSTR *v12; // rbx
  int v13; // eax
  LONG v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  PWSTR v17; // r8
  unsigned __int64 v18; // r9
  WCHAR *buffer; // [rsp+20h] [rbp-10h]
  UINT32 count; // [rsp+78h] [rbp+48h] BYREF
  UINT32 bufferLength; // [rsp+80h] [rbp+50h] BYREF
  PWSTR *packageFullNames; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  count = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(packageFamilyName, &count, 0LL, &bufferLength, 0LL);
  v7 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v7 = PackagesByPackageFamily < 0;
  }
  if ( !v7 )
  {
    if ( !count )
      return (unsigned int)-2147023728;
    return (unsigned int)-2147418113;
  }
  if ( PackagesByPackageFamily != -2147024774 )
    return (unsigned int)-2147418113;
  packageFullNames = 0LL;
  v9 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1, bufferLength, (void **)&packageFullNames);
  v11 = (WCHAR *)packageFullNames;
  v8 = v9;
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    packageFullNames = 0LL;
    if ( count == 1 )
    {
      if ( is_mul_ok(1uLL, 8uLL) )
      {
        v13 = CTCoAllocPolicy::Alloc(v10, 1, 8uLL, (void **)&packageFullNames);
        v12 = packageFullNames;
        v8 = v13;
      }
      else
      {
        v8 = -2147024362;
      }
      if ( v8 >= 0 )
      {
        v14 = GetPackagesByPackageFamily(packageFamilyName, &count, v12, &bufferLength, v11);
        v8 = v14;
        if ( v14 > 0 )
          v8 = (unsigned __int16)v14 | 0x80070000;
        if ( v8 >= 0 )
        {
          v17 = *v12;
          v18 = -1LL;
          do
            ++v18;
          while ( v17[v18] );
          v8 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, (const unsigned __int16 *)v17, v18, (__int64)buffer, a2);
        }
      }
    }
    else
    {
      v8 = -2147418113;
    }
    CoTaskMemFree(v12);
  }
  CoTaskMemFree(v11);
  return (unsigned int)v8;
}
