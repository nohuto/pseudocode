/*
 * XREFs of ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x18018FEE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::ReportError(CRemoveAppointmentOperation *this, HSTRING string)
{
  const wchar_t *StringRawBuffer; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&AppointmentActions_RemoveAppointmentFailure,
      StringRawBuffer);
  }
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}
