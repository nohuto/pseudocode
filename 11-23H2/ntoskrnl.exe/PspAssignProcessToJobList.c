/*
 * XREFs of PspAssignProcessToJobList
 * Callers:
 *     PspInsertThread
 * Callees:
 *     EtwTraceJobAssignProcess
 *     PsAssignProcessToJobObject
 */

__int64 __fastcall PspAssignProcessToJobList(ULONG_PTR a1, __int64 a2, unsigned __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v4; // rbx
  _EJOB *v8; // rbp
  int v9; // edi

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  while ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0 )
  {
    v8 = *(_EJOB **)(a2 + 8 * v4);
    v9 = PsAssignProcessToJobObject(v8, a1, 0LL);
    if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
    {
      EtwTraceJobAssignProcess((__int64)v8, a1);
    }
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    if ( ++v4 >= a3 )
    {
      return 0LL;
    }
  }
  return 3221225547LL;
}
