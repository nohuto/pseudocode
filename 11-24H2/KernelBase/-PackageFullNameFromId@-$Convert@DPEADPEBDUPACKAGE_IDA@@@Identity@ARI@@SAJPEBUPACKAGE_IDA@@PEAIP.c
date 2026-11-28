/*
 * XREFs of ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180151324
 * Callers:
 *     PackageFullNameFromIdA @ 0x18014ED00 (PackageFullNameFromIdA.c)
 *     VerifyPackageIdA @ 0x18014EF50 (VerifyPackageIdA.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z @ 0x180150B10 (--$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z.c)
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x180150BB8 (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x180150C44 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x180150D24 (--$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x180150D6C (--$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ?RtlStringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180152198 (-RtlStringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFullNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  ReservedForLocalUse *v6; // rcx
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // r10d
  int v10; // r9d
  unsigned int v11; // r12d
  __int64 v12; // rax
  int v13; // r11d
  unsigned int v14; // r15d
  unsigned int v15; // edx
  __int64 v16; // rdx
  _BYTE *v17; // r9
  int v18; // edi
  const void *v20; // r9
  __int64 v22; // rdi
  char v23; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v24[3]; // [rsp+44h] [rbp-75h] BYREF
  char Src[128]; // [rsp+50h] [rbp-69h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0x7FuLL);
  v6 = *(ReservedForLocalUse **)(a1 + 16);
  v24[0] = 0;
  if ( !ReservedForLocalUse::FormatName<char,char const *>(v6, v7, v24, Src) )
    return 87LL;
  v8 = *(unsigned __int16 *)(a1 + 10);
  v9 = *(unsigned __int16 *)(a1 + 12);
  v10 = *(unsigned __int16 *)(a1 + 14);
  v11 = v24[0] + 1;
  Src[v24[0]] = 95;
  if ( (int)RtlStringCchPrintfA(&Src[v11], 127 - v11, "%hu.%hu.%hu.%hu", v10, v9, v8, *(unsigned __int16 *)(a1 + 8)) < 0 )
    return 87LL;
  v12 = -1LL;
  do
    ++v12;
  while ( Src[v11 + v12] );
  v24[0] = v12;
  Src[v11 + (unsigned int)v12] = 95;
  if ( !ReservedForLocalUse::FormatArchitecture<char,char const *>(
          *(_DWORD *)(a1 + 4),
          127 - (v11 + v12 + 1),
          v24,
          &Src[v11 + 1 + (unsigned int)v12]) )
    return 87LL;
  v23 = 0;
  v14 = v13 + v24[0] + 1;
  Src[v13 + v24[0]] = 95;
  if ( !ReservedForLocalUse::FormatResourceId<char,char const *>(
          *(ReservedForLocalUse **)(a1 + 32),
          127 - v14,
          v24,
          &Src[v14],
          &v23)
    || v23 && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v15 = v24[0];
  v24[0] = 0;
  v16 = v14 + v15;
  v17 = *(_BYTE **)(a1 + 40);
  Src[v16] = 95;
  v18 = v16 + 1;
  if ( !(v17
       ? ReservedForLocalUse::IsPublisherIdValid<char,char const *>(v17, v24)
       : ReservedForLocalUse::IsPublisherValid<char,char const *>(*(_BYTE **)(a1 + 24), v24)) )
    return 87LL;
  if ( *a2 >= (unsigned int)(v18 + 14) )
  {
    if ( v20 )
    {
      memcpy_0(&Src[v18], v20, v24[0]);
      v22 = (unsigned int)(v18 + 13);
      memcpy_0(a3, Src, (unsigned int)v22);
      *((_BYTE *)a3 + v22) = 0;
      *a2 = v22 + 1;
      return 0LL;
    }
    else
    {
      return 50LL;
    }
  }
  else
  {
    *a2 = v18 + 14;
    return 122LL;
  }
}
