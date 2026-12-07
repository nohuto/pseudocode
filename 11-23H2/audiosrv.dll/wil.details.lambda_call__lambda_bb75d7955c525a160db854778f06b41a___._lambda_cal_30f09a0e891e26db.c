/*
 * XREFs of wil::details::lambda_call__lambda_bb75d7955c525a160db854778f06b41a___::_lambda_call__lambda_bb75d7955c525a160db854778f06b41a___
 * Callers:
 *     ?GetAvailableConnectorCount@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAI@Z
 *     ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 *     _CEndpointCharacteristics::GetAvailableConnectorCount_::_1_::dtor$1
 *     _CKsSoftwareNotificationsMonitor::OnFormatCapsChange_::_1_::dtor$5
 *     _EffectPack::UpdateAPOEnableStatus_::_1_::dtor$0
 *     _EndpointDevice::InitAdapterInformation_::_1_::dtor$5
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::lambda_call__lambda_bb75d7955c525a160db854778f06b41a___::_lambda_call__lambda_bb75d7955c525a160db854778f06b41a___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return PropVariantClear(*(PROPVARIANT **)a1);
  }
  return result;
}
