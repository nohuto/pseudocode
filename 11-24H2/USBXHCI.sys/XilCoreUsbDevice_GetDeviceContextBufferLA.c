/*
 * XREFs of XilCoreUsbDevice_GetDeviceContextBufferLA
 * Callers:
 *     XilCoreDeviceSlot_SetDeviceContext
 *     XilDeviceSlot_SendSetDeviceContextRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall XilCoreUsbDevice_GetDeviceContextBufferLA(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    return *(_QWORD *)(result + 24);
  }
  return result;
}
