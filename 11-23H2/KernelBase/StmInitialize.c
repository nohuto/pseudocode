/*
 * XREFs of StmInitialize @ 0x1801674A8
 * Callers:
 *     PerfpEnumerateInstances @ 0x180166530 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x180166D44 (PerfpNotifyAndCollect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StmInitialize(
        _QWORD *a1,
        __int64 a2,
        PVOID (__fastcall *a3)(SIZE_T a1),
        BOOLEAN (__fastcall *a4)(void *a1),
        __int64 a5)
{
  __int64 result; // rax

  result = 0LL;
  a1[3] = 4120LL;
  a1[2] = 0LL;
  if ( a3 && a4 )
  {
    result = a5;
  }
  else
  {
    a4 = PerfpFree;
    a3 = PerfpAllocate;
  }
  a1[4] = a3;
  a1[5] = a4;
  a1[6] = result;
  a1[1] = a1;
  *a1 = a1;
  return result;
}
