/*
 * XREFs of ??1StringSd@@QEAA@XZ
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$24
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$0
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$3
 *     _StringAce::Allow_::_1_::dtor$0
 *     _StringAce::Allow_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(StringSd *this)
{
  operator delete(*(_QWORD *)this);
}
