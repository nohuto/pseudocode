/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x180016C58
 * Callers:
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x180037680 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$1 @ 0x1800376A0 (_StringAce--Allow_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$3 @ 0x1800380C1 (_CServiceModule--ServiceMainBegin_--_1_--dtor$3.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$0 @ 0x180038150 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x180038416 (_CPenSession--Initialize_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
