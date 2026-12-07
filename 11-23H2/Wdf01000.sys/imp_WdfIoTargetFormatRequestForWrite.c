/*
 * XREFs of imp_WdfIoTargetFormatRequestForWrite
 * Callers:
 *     <none>
 * Callees:
 *     FxIoTargetFormatIo
 */

__int64 __fastcall imp_WdfIoTargetFormatRequestForWrite(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIOTARGET__ *IoTarget,
        WDFREQUEST__ *Request,
        WDFMEMORY__ *InputBuffer,
        _WDFMEMORY_OFFSET *InputBufferOffsets,
        _LARGE_INTEGER *DeviceOffset)
{
  return FxIoTargetFormatIo(
           (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
           IoTarget,
           Request,
           4u,
           InputBuffer,
           InputBufferOffsets,
           DeviceOffset);
}
