/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 * Callers:
 *     _CExclusiveModeListener::OnHoloshellStateChange_::_1_::catch$3
 *     _CPdcActivationClient::AcquirePdcTimerActivation_::_1_::catch$8
 *     _CSebNotifier::AcquireSebReference_::_1_::catch$15
 *     _CXvmPowerReferenceManager::AcquirePowerReference_::_1_::catch$14
 *     ServiceDeviceEvent
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>((__int64)this, a2, a3, 0LL, 0LL, retaddr, v6);
  return v4;
}
