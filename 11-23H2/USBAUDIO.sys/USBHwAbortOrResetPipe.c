/*
 * XREFs of USBHwAbortOrResetPipe
 * Callers:
 *     USBHwDataPipeReset
 *     USBHwStopMIDIPipe
 *     USBType1AsyncEndpointPoll
 * Callees:
 *     USBHwSubmitUrbToUsbdSynch
 */

__int64 __fastcall USBHwAbortOrResetPipe(PDEVICE_OBJECT DeviceObject, void *a2, USHORT a3)
{
  unsigned int v6; // edi
  struct _URB *Pool2; // rax
  struct _URB *v8; // rbx

  v6 = -1073741670;
  Pool2 = (struct _URB *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'AbxE');
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2->UrbHeader.Length = 40;
    Pool2->UrbHeader.Function = a3;
    Pool2->UrbSelectInterface.ConfigurationHandle = a2;
    v6 = USBHwSubmitUrbToUsbdSynch(DeviceObject, Pool2, 0LL);
    ExFreePool(v8);
  }
  return v6;
}
