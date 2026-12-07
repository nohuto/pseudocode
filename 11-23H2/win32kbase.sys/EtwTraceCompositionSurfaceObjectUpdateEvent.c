/*
 * XREFs of EtwTraceCompositionSurfaceObjectUpdateEvent
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceCompositionSurfaceObjectUpdateEvent(__int64 a1, int a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x200000) != 0 )
  {
    return McTemplateK0pq_EtwWriteTransfer(a1, &CompositionSurfaceObjectUpdateEvent, a3, a1, a2);
  }
  return result;
}
