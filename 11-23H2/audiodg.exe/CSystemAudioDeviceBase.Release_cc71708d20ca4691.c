/*
 * XREFs of ?Release@CSystemAudioDeviceBase@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRegObject@ATL@@UEAAKXZ
 */

__int64 __fastcall CSystemAudioDeviceBase::Release(__int64 a1)
{
  return ATL::CRegObject::Release((ATL::CRegObject *)(a1 - 16));
}
