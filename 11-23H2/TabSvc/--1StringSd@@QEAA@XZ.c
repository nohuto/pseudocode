/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x180013634
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x1800133A5 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::_ace_::_1_::dtor$0 @ 0x180013620 (_StringAce--_ace_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x180013C40 (_CPenSession--Initialize_--_1_--dtor$24.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$5 @ 0x180013CC0 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$66 @ 0x180013CE0 (_CPenSession--Initialize_--_1_--dtor$66.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$7 @ 0x180013D00 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$7.c)
 *     _CPenSession::Initialize_::_1_::dtor$31 @ 0x180013DA0 (_CPenSession--Initialize_--_1_--dtor$31.c)
 *     _CPenSession::Initialize_::_1_::dtor$65 @ 0x180013DC0 (_CPenSession--Initialize_--_1_--dtor$65.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x18001D3ED (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$6 @ 0x18001D3F9 (_CServiceModule--ServiceMainBegin_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
