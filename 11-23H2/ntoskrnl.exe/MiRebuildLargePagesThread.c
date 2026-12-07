/*
 * XREFs of MiRebuildLargePagesThread
 * Callers:
 *     <none>
 * Callees:
 *     KeSetPriorityThread
 *     KeWaitForMultipleObjects
 *     MiRebuildLargeZeroPage
 */

NTSTATUS __fastcall MiRebuildLargePagesThread(__int64 a1)
{
  NTSTATUS result; // eax
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF

  KeSetPriorityThread(KeGetCurrentThread(), 12);
  Object[0] = (PVOID)(a1 + 104);
  Object[1] = (PVOID)(a1 + 16112);
  while ( 1 )
  {
    result = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
    if ( !result )
    {
      break;
    }
    if ( result == STATUS_WAIT_1 )
    {
      MiRebuildLargeZeroPage(a1);
    }
  }
  return result;
}
