/*
 * XREFs of ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800CDB32
 * Callers:
 *     PackageFullNameFromId @ 0x1800CDAC0 (PackageFullNameFromId.c)
 *     VerifyPackageId @ 0x180128780 (VerifyPackageId.c)
 *     GetPackagePath @ 0x180129440 (GetPackagePath.c)
 * Callees:
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180003DA0 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180004FE0 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800CDACC (--$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x18012AE54 (--$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18012AF98 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x18012B154 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x18012B274 (--$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int16 *v13; // rsi
  __int64 v14; // r14
  char v15; // al
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r14d
  _BYTE v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  _WORD Src[128]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0xFEuLL);
  v6 = *(const WCHAR **)(a1 + 16);
  v22 = 0;
  v21 = 0;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(v6) )
    return 87LL;
  v7 = v22 + 1;
  Src[v22] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatVersion<unsigned short>(
                           a1 + 8,
                           (unsigned int)(127 - v7),
                           &v21,
                           &Src[v7]) )
    return 87LL;
  v8 = (unsigned int)(v7 + v21);
  v9 = (unsigned int)(v8 + 1);
  Src[v8] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
                           *(unsigned int *)(a1 + 4),
                           (unsigned int)(127 - v9),
                           &v21,
                           &Src[v9]) )
    return 87LL;
  v10 = (unsigned int)(v9 + v21);
  v20[0] = 0;
  v11 = (unsigned int)(v10 + 1);
  Src[v10] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
                           *(_QWORD *)(a1 + 32),
                           127 - (int)v11,
                           (unsigned int)&v21,
                           (unsigned int)&Src[v11],
                           (__int64)v20)
    || v20[0] && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v12 = (unsigned int)(v11 + v21);
  v21 = 0;
  v13 = *(unsigned __int16 **)(a1 + 40);
  Src[v12] = 95;
  v14 = (unsigned int)(v12 + 1);
  v22 = v12 + 1;
  v15 = v13
      ? ReservedForLocalUse::IsPublisherIdValid<unsigned short,unsigned short const *>(v13, (unsigned int *)&v21)
      : ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(
          *(_WORD **)(a1 + 24),
          (unsigned int *)&v21);
  if ( !v15 )
    return 87LL;
  if ( *a2 < (unsigned int)(v14 + 14) )
  {
    *a2 = v14 + 14;
    return 122LL;
  }
  if ( v13 )
  {
    memcpy_0(&Src[v14], v13, 2LL * (unsigned int)v21);
    v19 = v14 + 13;
    goto LABEL_25;
  }
  v17 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
          v21,
          *(unsigned __int8 **)(a1 + 24),
          127,
          &v22,
          (__int64)Src);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v19 = v22;
LABEL_25:
    memcpy_0(a3, Src, 2LL * v19);
    *((_WORD *)a3 + v19) = 0;
    *a2 = v19 + 1;
    return 0LL;
  }
  if ( (v17 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)v17;
  return v18;
}
