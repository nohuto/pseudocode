/*
 * XREFs of ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x18012B274
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800CDB32 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000B648 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

char __fastcall ReservedForLocalUse::FormatVersion<unsigned short>(
        unsigned __int16 *a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rax
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  v10 = *a1;
  v9 = a1[1];
  v8 = a1[2];
  if ( (int)RtlStringCchPrintfW(a4, a2, L"%hu.%hu.%hu.%hu", a1[3], v8, v9, v10) < 0 )
    return 0;
  v7 = -1LL;
  do
    ++v7;
  while ( a4[v7] );
  *a3 = v7;
  return 1;
}
