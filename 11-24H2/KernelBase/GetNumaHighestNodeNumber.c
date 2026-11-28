/*
 * XREFs of GetNumaHighestNodeNumber @ 0x180106B30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetNumaHighestNodeNumber(PULONG HighestNodeNumber)
{
  int v2; // eax
  ULONG v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0LL;
  v2 = NtQuerySystemInformation(SystemNumaProcessorMap, &v5, 8u, &v4);
  if ( v2 < 0 )
  {
    BaseSetLastNTError(v2);
    return 0;
  }
  if ( v4 < 4 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  *HighestNodeNumber = v5;
  return 1;
}
