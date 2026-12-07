/*
 * XREFs of ?GetFormFactor@AudioEndpointInfo@@UEAA?AW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?FormFactor@CEndpointCharacteristics@@QEAA?AW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003@@XZ
 */

__int64 __fastcall AudioEndpointInfo::GetFormFactor(AudioEndpointInfo *this)
{
  return CEndpointCharacteristics::FormFactor(*(CEndpointCharacteristics **)(*((_QWORD *)this + 1) + 1584LL));
}
