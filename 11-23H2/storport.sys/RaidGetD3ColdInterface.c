/*
 * XREFs of RaidGetD3ColdInterface
 * Callers:
 *     RaidAdapterStartDevice
 *     RaidSetD3Cold
 *     RaUnitStartDeviceIrp
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     RaidQueryD3ColdInterface
 */

__int64 __fastcall RaidGetD3ColdInterface(PDEVICE_OBJECT DeviceObject, _QWORD *a2)
{
  _QWORD *DeviceExtension; // rax
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  __int64 v7; // rax
  PVOID Pool; // rax
  void *v9; // rbx
  int D3ColdInterface; // ebp

  DeviceExtension = DeviceObject->DeviceExtension;
  v4 = 0LL;
  v5 = 0LL;
  if ( *(_DWORD *)DeviceExtension == 1094997074 )
  {
    v4 = DeviceObject->DeviceExtension;
    if ( DeviceExtension )
    {
      v7 = DeviceExtension[663];
LABEL_5:
      if ( v7 )
      {
        *a2 = v7;
        return 0LL;
      }
    }
  }
  else
  {
    if ( *(_DWORD *)DeviceExtension != 1431193940 )
    {
      return 3221225485LL;
    }
    v5 = DeviceObject->DeviceExtension;
    if ( DeviceExtension )
    {
      v7 = DeviceExtension[225];
      goto LABEL_5;
    }
  }
  if ( KeGetCurrentIrql() )
  {
    return 3221225800LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x48uLL, 0x57506152u, DeviceObject);
  v9 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  D3ColdInterface = RaidQueryD3ColdInterface(DeviceObject, (_LARGE_INTEGER)Pool);
  if ( D3ColdInterface >= 0 )
  {
    *a2 = v9;
    if ( v4 )
    {
      v4[663] = v9;
    }
    else if ( v5 )
    {
      v5[225] = v9;
    }
  }
  else
  {
    ExFreePoolWithTag(v9, 'WPaR');
  }
  return (unsigned int)D3ColdInterface;
}
