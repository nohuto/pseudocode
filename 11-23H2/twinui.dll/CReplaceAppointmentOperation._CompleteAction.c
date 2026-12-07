/*
 * XREFs of ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ
 * Callers:
 *     ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ
 *     ?ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ
 *     ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z
 *     ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z
 *     ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z
 */

__int64 __fastcall CReplaceAppointmentOperation::_CompleteAction(CReplaceAppointmentOperation *this)
{
  CAppointmentHostedWindowActivationInfo *v1; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v4; // eax
  unsigned int v5; // ebx

  v1 = (CAppointmentHostedWindowActivationInfo *)*((_QWORD *)this + 9);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 10), 0LL);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationResult(v1, StringRawBuffer);
  v5 = v4;
  if ( v4 == -2147418113 )
  {
    OriginateErrorWithResourceString(0x8000FFFF, 0LL, 0x2BC7u);
  }
  else if ( v4 >= 0 )
  {
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this + 9));
  }
  return v5;
}
