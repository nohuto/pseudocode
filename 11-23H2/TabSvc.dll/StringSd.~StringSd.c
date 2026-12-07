/*
 * XREFs of ??1StringSd@@QEAA@XZ
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     _CPenSession::Initialize_::_1_::dtor$24
 *     _CPenSession::Initialize_::_1_::dtor$31
 *     _CPenSession::Initialize_::_1_::dtor$65
 *     _CPenSession::Initialize_::_1_::dtor$66
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$5
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$7
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$6
 *     _StringAce::_ace_::_1_::dtor$0
 *     _StringAce::Allow_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
