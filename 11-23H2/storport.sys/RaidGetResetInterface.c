/*
 * XREFs of RaidGetResetInterface
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     RaidAllocatePool
 *     RaidQueryResetInterface
 */

__int64 __fastcall RaidGetResetInterface(PDEVICE_OBJECT DeviceObject, _QWORD *a2)
{
  _DWORD *DeviceExtension; // rsi
  _QWORD *v5; // rbx
  PVOID Pool; // rax
  void *v8; // rdi
  int ResetInterface; // ebp

  DeviceExtension = DeviceObject->DeviceExtension;
  if ( *DeviceExtension != 1094997074 )
  {
    return 3221225485LL;
  }
  v5 = DeviceExtension + 1328;
  if ( DeviceExtension && *v5 )
  {
    *a2 = *v5;
    return 0LL;
  }
  else if ( KeGetCurrentIrql() )
  {
    return 3221225800LL;
  }
  else
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x50uLL, 0x504F6152u, DeviceObject);
    v8 = Pool;
    if ( Pool )
    {
      ResetInterface = RaidQueryResetInterface(DeviceObject, Pool);
      if ( ResetInterface < 0 )
      {
        ExFreePoolWithTag(v8, 'POaR');
      }
      else
      {
        *a2 = v8;
        if ( DeviceExtension )
        {
          *v5 = v8;
        }
      }
      return (unsigned int)ResetInterface;
    }
    else
    {
      return 3221225626LL;
    }
  }
}
