/*
 * XREFs of ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1802B6114
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007941C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$0 @ 0x1800FA16E (_CKeyboardOcclusionMitigation--_MitigateWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802B6204 (-Destroy@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated(
        KeyboardOcclusionMitigationTelemetry::Mitigated *this)
{
  *(_QWORD *)this = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
