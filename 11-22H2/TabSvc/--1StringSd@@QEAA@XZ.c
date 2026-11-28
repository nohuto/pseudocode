/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x180011394
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x180011105 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::_ace_::_1_::dtor$0 @ 0x180011380 (_StringAce--_ace_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x180011990 (_CPenSession--Initialize_--_1_--dtor$24.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$5 @ 0x180011A10 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$66 @ 0x180011A30 (_CPenSession--Initialize_--_1_--dtor$66.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$7 @ 0x180011A50 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$7.c)
 *     _CPenSession::Initialize_::_1_::dtor$31 @ 0x180011AF0 (_CPenSession--Initialize_--_1_--dtor$31.c)
 *     _CPenSession::Initialize_::_1_::dtor$65 @ 0x180011B10 (_CPenSession--Initialize_--_1_--dtor$65.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x18001B6DD (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$6 @ 0x18001B6E9 (_CServiceModule--ServiceMainBegin_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
