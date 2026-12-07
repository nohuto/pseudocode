/*
 * XREFs of LfsIncrementFailedFlushCount
 * Callers:
 *     LfsFlushLfcb
 *     LfsWriteRestartArea
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall LfsIncrementFailedFlushCount(__int64 a1, NTSTATUS a2)
{
  BOOLEAN result; // al

  result = FsRtlIsTotalDeviceFailure(a2);
  if ( result && (*(_DWORD *)(a1 + 600) || a2 != STATUS_IO_DEVICE_ERROR && a2 != STATUS_IO_TIMEOUT) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 560));
  }
  return result;
}
