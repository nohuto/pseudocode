/*
 * XREFs of TxfActOnFileExceptionFilter @ 0x1C0066BE8
 * Callers:
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 */

__int64 __fastcall TxfActOnFileExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned int **a2, char a3)
{
  unsigned int v6; // edx
  unsigned int v7; // ecx

  v6 = **a2;
  if ( NtfsStatusDebugFlags
    && v6 != 294
    && v6
    && v6 - 298 > 1
    && v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 != -1073741807
    && v6 + 2147483643 > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 0x340E9Du);
  }
  if ( (a3 & 0x10) == 0 && ((v7 = **a2, v7 == -1073741608) || v7 == -1073741432) )
    return NtfsExceptionFilter(BugCheckParameter2, a2);
  else
    return 0LL;
}
