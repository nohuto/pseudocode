/*
 * XREFs of PopDispatchAcDcCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExNotifyCallback
 */

struct _KTHREAD *PopDispatchAcDcCallback()
{
  struct _KTHREAD *result; // rax

  ExNotifyCallback(ExCbPowerState, (PVOID)1, (PVOID)(dword_140C3D8AC == 0));
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return result;
}
