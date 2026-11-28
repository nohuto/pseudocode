/*
 * XREFs of WfpAcquireSmallWriteLock @ 0x1C00A0044
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C009FD0C (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C009FEC0 (WfpIpAddressCheckAndDelete.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01DA7D0 (WfpDestroyNexthopIfMap.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAcquireSmallWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  bool v3; // di
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = KeGetCurrentIrql() == 2;
  KeAcquireInStackQueuedSpinLock(&gWfpNexthopIfMapLock, a2);
  do
    result = (unsigned int)dword_1C021DAE8;
  while ( dword_1C021DAE8 );
  if ( !v3 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      result = MEMORY[0xFFFFF78000000008];
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
  return result;
}
