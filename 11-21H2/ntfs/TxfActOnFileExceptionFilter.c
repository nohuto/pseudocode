/*
 * XREFs of TxfActOnFileExceptionFilter @ 0x1C0063874
 * Callers:
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfActOnFileExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2, char a3)
{
  unsigned int v6; // edx
  unsigned __int32 v7; // ecx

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
