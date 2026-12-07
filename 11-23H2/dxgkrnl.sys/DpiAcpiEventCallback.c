/*
 * XREFs of ?DpiAcpiEventCallback@@YAXPEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiAcpiCallAcpiEventHandler
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DpiAcpiEventCallback(PVOID Object, unsigned int a2, __int64 a3)
{
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)Object, &EventACPIEvent, a3, a2);
  }
  DpiAcpiCallAcpiEventHandler(Object, 1u, a2, 0LL);
}
