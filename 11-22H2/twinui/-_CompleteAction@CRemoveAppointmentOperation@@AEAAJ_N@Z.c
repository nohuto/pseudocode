/*
 * XREFs of ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x180191F24
 * Callers:
 *     ?ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1801902E0 (-ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ @ 0x180190370 (-ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180190450 (-ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x18018C184 (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018F304 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::_CompleteAction(CRemoveAppointmentOperation *this, char a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx

  v2 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v2 + 200) == 2 )
  {
    *(_BYTE *)(**(_QWORD **)(v2 + 216) + 16LL) = a2;
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this + 8));
  }
  else
  {
    v3 = -2147418113;
    OriginateErrorWithResourceString(0x8000FFFF, 0LL, 0x2BC7u);
  }
  return v3;
}
