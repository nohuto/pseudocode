/*
 * XREFs of ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800F604A
 * Callers:
 *     PackageFullNameFromId @ 0x1800F5FC0 (PackageFullNameFromId.c)
 *     VerifyPackageId @ 0x1801570F0 (VerifyPackageId.c)
 *     GetPackagePath @ 0x180158100 (GetPackagePath.c)
 * Callees:
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800A7B84 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A9A58 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800F5FE4 (--$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x180159420 (--$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180159564 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1801597F0 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x180159914 (--$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned __int16 *v14; // rsi
  __int64 v15; // r15
  char v16; // al
  unsigned int v17; // r14d
  int v19; // eax
  unsigned int v20; // ecx
  _BYTE v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v23; // [rsp+38h] [rbp-C8h] BYREF
  _WORD Src[128]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0xFEuLL);
  v6 = *(_QWORD *)(a1 + 16);
  v23 = 0;
  v22 = 0;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(v6, v7, &v23, Src) )
    return 87LL;
  v8 = v23 + 1;
  Src[v23] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatVersion<unsigned short>(
                           a1 + 8,
                           (unsigned int)(127 - v8),
                           &v22,
                           &Src[v8]) )
    return 87LL;
  v9 = (unsigned int)(v8 + v22);
  v10 = (unsigned int)(v9 + 1);
  Src[v9] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
                           *(unsigned int *)(a1 + 4),
                           (unsigned int)(127 - v10),
                           &v22,
                           &Src[v10]) )
    return 87LL;
  v11 = (unsigned int)(v10 + v22);
  v21[0] = 0;
  v12 = (unsigned int)(v11 + 1);
  Src[v11] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
                           *(_QWORD *)(a1 + 32),
                           127 - (int)v12,
                           (unsigned int)&v22,
                           (unsigned int)&Src[v12],
                           (__int64)v21)
    || v21[0] && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v13 = (unsigned int)(v12 + v22);
  v22 = 0;
  v14 = *(unsigned __int16 **)(a1 + 40);
  Src[v13] = 95;
  v15 = (unsigned int)(v13 + 1);
  v23 = v13 + 1;
  v16 = v14
      ? ReservedForLocalUse::IsPublisherIdValid<unsigned short,unsigned short const *>(v14, (unsigned int *)&v22)
      : ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(
          *(_WORD **)(a1 + 24),
          (unsigned int *)&v22);
  if ( !v16 )
    return 87LL;
  v17 = v15 + 13;
  if ( *a2 < (unsigned int)(v15 + 14) )
  {
    *a2 = v15 + 14;
    return 122LL;
  }
  if ( v14 )
  {
    memcpy_0(&Src[v15], v14, 2LL * (unsigned int)v22);
    goto LABEL_24;
  }
  v19 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
          v22,
          *(unsigned __int8 **)(a1 + 24),
          127,
          &v23,
          (__int64)Src);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v17 = v23;
LABEL_24:
    memcpy_0(a3, Src, 2LL * v17);
    *((_WORD *)a3 + v17) = 0;
    *a2 = v17 + 1;
    return 0LL;
  }
  if ( (v19 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)v19;
  return v20;
}
