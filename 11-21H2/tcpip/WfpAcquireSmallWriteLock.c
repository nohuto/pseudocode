/*
 * XREFs of WfpAcquireSmallWriteLock @ 0x1C00A8270
 * Callers:
 *     WfpIpAddressCheckAndDelete @ 0x1C0093220 (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00A80BC (WfpIpAddressCheckAndAdd.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01D0E90 (WfpDestroyNexthopIfMap.c)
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
    result = (unsigned int)dword_1C0213BB8;
  while ( dword_1C0213BB8 );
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
