/*
 * XREFs of RollbackEnlistment @ 0x180194750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall RollbackEnlistment(HANDLE EnlistmentHandle, PLARGE_INTEGER TmVirtualClock)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
