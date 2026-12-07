/*
 * XREFs of XilCommonBuffer_AcquireBufferEx
 * Callers:
 *     Interrupter_PrepareInterrupter
 *     XilCoreUsbDevice_Create
 *     XilEndpoint_AcquireBuffer
 *     XilEndpoint_AllocateStreamContextArray
 * Callees:
 *     CommonBuffer_AcquireBuffer
 *     CommonBuffer_AcquireSecureBuffer
 *     CommonBuffer_AcquireShadowBuffer
 */

unsigned int *__fastcall XilCommonBuffer_AcquireBufferEx(
        _KEVENT *a1,
        unsigned int a2,
        void **a3,
        unsigned int a4,
        int a5)
{
  switch ( a5 )
  {
    case 1:
      return CommonBuffer_AcquireBuffer(a1, a2, (__int64)a3, a4);
    case 2:
      return CommonBuffer_AcquireShadowBuffer(a2, (__int64)a3, a4);
    case 3:
      return (unsigned int *)CommonBuffer_AcquireSecureBuffer((__int64)a1, a2, a3, a4);
  }
  return 0LL;
}
