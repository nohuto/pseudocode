/*
 * XREFs of sub_18001AA0C @ 0x18001AA0C
 * Callers:
 *     sub_180016FCC @ 0x180016FCC (sub_180016FCC.c)
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_180018A50 @ 0x180018A50 (sub_180018A50.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     sub_18006F818 @ 0x18006F818 (sub_18006F818.c)
 *     sub_18006F844 @ 0x18006F844 (sub_18006F844.c)
 *     sub_18006FA34 @ 0x18006FA34 (sub_18006FA34.c)
 *     sub_180088A1C @ 0x180088A1C (sub_180088A1C.c)
 *     sub_18008B52C @ 0x18008B52C (sub_18008B52C.c)
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 *     sub_1800A7188 @ 0x1800A7188 (sub_1800A7188.c)
 *     sub_1800A7214 @ 0x1800A7214 (sub_1800A7214.c)
 *     sub_1800A7558 @ 0x1800A7558 (sub_1800A7558.c)
 *     sub_1800A7620 @ 0x1800A7620 (sub_1800A7620.c)
 *     sub_1800A775C @ 0x1800A775C (sub_1800A775C.c)
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 *     sub_1800D924C @ 0x1800D924C (sub_1800D924C.c)
 *     sub_1800DF488 @ 0x1800DF488 (sub_1800DF488.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 *     sub_1800E5490 @ 0x1800E5490 (sub_1800E5490.c)
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1801530E8 @ 0x1801530E8 (sub_1801530E8.c)
 *     sub_1801532E0 @ 0x1801532E0 (sub_1801532E0.c)
 *     sub_1801539CC @ 0x1801539CC (sub_1801539CC.c)
 *     sub_180153F30 @ 0x180153F30 (sub_180153F30.c)
 *     sub_180154218 @ 0x180154218 (sub_180154218.c)
 *     sub_1801543B8 @ 0x1801543B8 (sub_1801543B8.c)
 *     sub_1801544FC @ 0x1801544FC (sub_1801544FC.c)
 *     sub_180154654 @ 0x180154654 (sub_180154654.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

void __fastcall sub_18001AA0C(HKEY *a1, HKEY a2)
{
  HKEY v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
