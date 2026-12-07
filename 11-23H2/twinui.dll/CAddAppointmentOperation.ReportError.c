/*
 * XREFs of ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CAddAppointmentOperation::ReportError(CAddAppointmentOperation *this, HSTRING string)
{
  const wchar_t *StringRawBuffer; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppointmentActions_AddAppointmentFailure,
      StringRawBuffer);
  }
  return CReplaceAppointmentOperation::_CompleteAction(this);
}
