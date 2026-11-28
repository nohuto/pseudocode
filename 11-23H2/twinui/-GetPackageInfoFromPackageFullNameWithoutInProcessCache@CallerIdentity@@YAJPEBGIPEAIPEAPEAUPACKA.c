/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18040FB38
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18040F9D8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069980 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
        const WCHAR *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  UINT32 v5; // esi
  LONG v7; // eax
  signed int v8; // edi
  LONG PackageInfo; // eax
  void *v10; // rcx
  int v11; // eax
  BYTE *v12; // rbx
  LONG v13; // eax
  BYTE *v14; // rax
  BYTE *buffer; // [rsp+30h] [rbp-10h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+38h] [rbp-8h] BYREF
  UINT32 bufferLength; // [rsp+80h] [rbp+40h] BYREF
  UINT32 count; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0;
  *(_QWORD *)a4 = 0LL;
  v5 = (unsigned int)a2;
  v7 = OpenPackageInfoByFullName(this, 0, &packageInfoReference);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, v5, &bufferLength, 0LL, &count);
    v8 = PackageInfo;
    if ( PackageInfo > 0 )
      v8 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v8 == -2147024774 )
    {
      buffer = 0LL;
      v11 = CTCoAllocPolicy::Alloc(v10, 1, bufferLength, (void **)&buffer);
      v12 = buffer;
      v8 = v11;
      if ( v11 >= 0 )
      {
        v13 = GetPackageInfo(packageInfoReference, v5, &bufferLength, buffer, &count);
        v8 = v13;
        if ( v13 > 0 )
          v8 = (unsigned __int16)v13 | 0x80070000;
        if ( v8 >= 0 )
        {
          v14 = v12;
          v12 = 0LL;
          *(_QWORD *)a4 = v14;
          *a3 = count;
        }
      }
      CoTaskMemFree(v12);
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v8;
}
