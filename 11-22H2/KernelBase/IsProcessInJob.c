/*
 * XREFs of IsProcessInJob @ 0x18007E910
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall IsProcessInJob(HANDLE ProcessHandle, HANDLE JobHandle, PBOOL Result)
{
  ULONG v3; // ebx
  int v6; // eax

  v3 = 0;
  if ( __PAIR128__((unsigned __int64)ProcessHandle, (unsigned __int64)JobHandle) == __PAIR128__(-1LL, 0LL) )
  {
    v3 = NtCurrentPeb()->CrossProcessFlags & 1;
LABEL_3:
    *Result = v3;
    return 1;
  }
  v6 = NtIsProcessInJob(ProcessHandle, JobHandle);
  if ( v6 >= 0 )
  {
    LOBYTE(v3) = v6 != 291;
    goto LABEL_3;
  }
  sub_18002BF60(v6);
  return 0;
}
