/*
 * XREFs of ??1ShowWindowAttempted@TabletModeTraceLogging@@QEAA@XZ
 * Callers:
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z
 *     _TabletModePositioner::ShowWindowAttempted_::_1_::dtor$2
 * Callees:
 *     ??1?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall TabletModeTraceLogging::ShowWindowAttempted::~ShowWindowAttempted(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&TabletModeTraceLogging::ShowWindowAttempted::`vftable';
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
