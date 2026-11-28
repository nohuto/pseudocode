/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180016C28
 * Callers:
 *     _CServiceModule::MonitorThreadProc_::_1_::dtor$24 @ 0x180037D50 (_CServiceModule--MonitorThreadProc_--_1_--dtor$24.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$4 @ 0x1800380D3 (_CServiceModule--ServiceMainBegin_--_1_--dtor$4.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$5 @ 0x1800380E5 (_CServiceModule--ServiceMainBegin_--_1_--dtor$5.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x180038162 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _IsHidGamepadPresent_::_1_::dtor$0 @ 0x180038186 (_IsHidGamepadPresent_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$25 @ 0x180038428 (_CPenSession--Initialize_--_1_--dtor$25.c)
 *     _CPenSession::Initialize_::_1_::dtor$26 @ 0x18003843A (_CPenSession--Initialize_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
