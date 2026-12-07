/*
 * XREFs of ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
