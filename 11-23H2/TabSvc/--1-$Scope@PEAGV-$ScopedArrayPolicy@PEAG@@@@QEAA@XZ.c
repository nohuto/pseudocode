/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180017D58
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$7 @ 0x180013C60 (_CPenSession--Initialize_--_1_--dtor$7.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3 @ 0x180013CA0 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$6 @ 0x180013D40 (_CPenSession--Initialize_--_1_--dtor$6.c)
 *     _CPenSession::Initialize_::_1_::dtor$26 @ 0x180013D60 (_CPenSession--Initialize_--_1_--dtor$26.c)
 *     _CPenSession::Initialize_::_1_::dtor$25 @ 0x180013D80 (_CPenSession--Initialize_--_1_--dtor$25.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$1 @ 0x18001D405 (_CServiceModule--ServiceMainBegin_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$2 @ 0x18001D411 (_CServiceModule--ServiceMainBegin_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
