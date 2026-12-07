/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$25
 *     _CPenSession::Initialize_::_1_::dtor$26
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1
 *     _CServiceModule::MonitorThreadProc_::_1_::dtor$24
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$4
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$5
 *     _IsHidGamepadPresent_::_1_::dtor$0
 * Callees:
 *     <none>
 */

__int64 __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        __int64 *a1)
{
  return operator delete[](*a1);
}
