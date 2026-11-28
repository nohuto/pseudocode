/*
 * XREFs of Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledFallback @ 0x1C00D273C
 * Callers:
 *     Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage @ 0x1C00D2704 (Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D27AC (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_DisableTdiTdxPacketBatch__private_descriptor);
}
