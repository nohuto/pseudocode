/*
 * XREFs of EtwTraceTransformAgeDecay
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0px_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceTransformAgeDecay(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000) != 0 )
  {
    return McTemplateK0px_EtwWriteTransfer(a1, &TransformAgeDecay, a3, a1, a2);
  }
  return result;
}
