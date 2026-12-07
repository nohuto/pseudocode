/*
 * XREFs of WfpAcquireSmallWriteLock
 * Callers:
 *     WfpDestroyNexthopIfMap
 *     WfpIpAddressCheckAndAdd
 *     WfpIpAddressCheckAndDelete
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAcquireSmallWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  bool v3; // di
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = KeGetCurrentIrql() == 2;
  KeAcquireInStackQueuedSpinLock(&gWfpNexthopIfMapLock, a2);
  do
  {
    result = (unsigned int)dword_1C021DAE8;
  }
  while ( dword_1C021DAE8 );
  if ( !v3 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_QWORD *)(v5 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v5 = 4;
    }
  }
  return result;
}
