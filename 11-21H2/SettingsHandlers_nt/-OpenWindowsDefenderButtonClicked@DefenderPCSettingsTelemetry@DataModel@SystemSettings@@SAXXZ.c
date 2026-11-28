/*
 * XREFs of ?OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801A2C38
 * Callers:
 *     ?Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A2100 (-Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x18004F060 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

void SystemSettings::DataModel::DefenderPCSettingsTelemetry::OpenWindowsDefenderButtonClicked(void)
{
  __int64 v0; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  LPINIT_ONCE v3; // [rsp+40h] [rbp-38h] BYREF
  int v4; // [rsp+48h] [rbp-30h]

  Context = 0LL;
  if ( __std_init_once_begin_initialize(
         &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v3 = &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper;
    Context = &qword_180348C38;
    qword_180348C38 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180348C50 = (__int64)&`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_26406d5288339249df831455506fed0c_::_lambda_invoker_cdecl_);
    v4 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v3);
  }
  v0 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v0 > 5u
    && (*(_QWORD *)(v0 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v0 + 24) & 0x200000000000LL) == *(_QWORD *)(v0 + 24) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      v0,
      (unsigned __int8 *)dword_1802F0E6C,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&v3);
  }
}
