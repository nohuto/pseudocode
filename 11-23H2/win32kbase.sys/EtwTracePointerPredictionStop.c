/*
 * XREFs of EtwTracePointerPredictionStop
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTracePointerPredictionStop(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    return McTemplateK0d_EtwWriteTransfer(a1, &PointerPredictionStop, a3, a1);
  }
  return result;
}
