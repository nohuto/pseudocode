/*
 * XREFs of FlIfpRegisterNdisIfProvider @ 0x1C00D0E80
 * Callers:
 *     FlIfStart @ 0x1C00D0E10 (FlIfStart.c)
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall FlIfpRegisterNdisIfProvider(PNDIS_HANDLE pNdisIfProviderHandle)
{
  _NDIS_IF_PROVIDER_CHARACTERISTICS ProviderCharacteristics; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)&ProviderCharacteristics.Header + 1) = 0;
  ProviderCharacteristics.QueryObjectHandler = (IFP_QUERY_OBJECT)&FlIfProviderQueryObject;
  ProviderCharacteristics.Header = (NDIS_OBJECT_HEADER)2621824;
  ProviderCharacteristics.SetObjectHandler = (IFP_SET_OBJECT)UdpDeplumbWakePattern;
  *(_OWORD *)&ProviderCharacteristics.Reserved1 = 0LL;
  return NdisIfRegisterProvider(&ProviderCharacteristics, 0LL, pNdisIfProviderHandle);
}
