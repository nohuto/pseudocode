/*
 * XREFs of CommonBuffer_AcquireBuffer
 * Callers:
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 *     Crashdump_CommonBufferAcquire
 *     TR_AcquireDoubleBuffer
 *     XilCommonBuffer_AcquireBufferEx
 *     XilCoreCommand_AllocateResources
 *     XilCoreDeviceSlot_AllocateResources
 * Callees:
 *     CommonBuffer_QueueWorkItem
 *     XilCoreCommonBuffer_AcquireBuffer
 */

unsigned int *__fastcall CommonBuffer_AcquireBuffer(_KEVENT *Context, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int *v5; // rdi
  bool v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v5 = XilCoreCommonBuffer_AcquireBuffer((__int64)&Context[3].Header.WaitListHead.Blink, a2, a3, a4, &v7);
  if ( v7 )
  {
    CommonBuffer_QueueWorkItem(Context);
  }
  return v5;
}
