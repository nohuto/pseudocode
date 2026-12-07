/*
 * XREFs of ?DeviceInUse@AEError@@YA_NJ@Z
 * Callers:
 *     ?ConfirmDeviceFormat@EffectPack@@AEAAJPEBUtWAVEFORMATEX@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@H@Z
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 * Callees:
 *     <none>
 */

bool __fastcall AEError::DeviceInUse(AEError *this)
{
  return (_DWORD)this == -2005139389
      || (_DWORD)this == -2005139364
      || (_DWORD)this == -2005139363
      || (_DWORD)this == -2005139362
      || (_DWORD)this == -2005139361
      || (_DWORD)this == -2005139360;
}
