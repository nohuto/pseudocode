/*
 * XREFs of IndicateVetoAudit @ 0x1C015FEF8
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023F90 (WfpAlepReauthorizeInboundConnection.c)
 *     ShimIndicateDiscard @ 0x1C005ED84 (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C0061D20 (WfpInTransportShimV4Discard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C015C3B0 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C015FE74 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetProtocolField @ 0x1C0065734 (GetProtocolField.c)
 *     GetLocalPortField @ 0x1C0066188 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0086FE4 (GetLocalAddressField.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage @ 0x1C00D2B90 (Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     ConvertFieldToAddr @ 0x1C015F00C (ConvertFieldToAddr.c)
 *     ConvertFieldToUnicodeString @ 0x1C015F18C (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C015F1D4 (ConvertFieldToValue.c)
 *     GetRemoteAddressField @ 0x1C015F5C0 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C015F6BC (GetRemotePortField.c)
 *     LayerHasFqbn @ 0x1C01600D8 (LayerHasFqbn.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r14
  unsigned __int16 LocalAddressField; // bx
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // di
  __int16 v11; // cx
  __int16 v12; // cx
  __int16 v13; // cx
  unsigned __int16 v14; // r9
  __int64 v15; // rdx
  unsigned __int16 v16; // r10
  __int64 v17; // rdx
  unsigned __int16 v18; // r11
  __int64 v19; // rax
  __int64 v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[106]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a1;
  memset(v22, 0, 0x348uLL);
  v21[0] = 0LL;
  LODWORD(v22[36]) = 5153;
  LocalAddressField = GetLocalAddressField(v5);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(v11);
  GetLocalPortField(v12);
  GetRemotePortField(v13);
  ConvertFieldToValue(v14, a2, &v22[34]);
  ConvertFieldToValue(v16, v15, v21);
  ConvertFieldToValue(v18, v17, (__int64 *)((char *)v21 + 4));
  ConvertFieldToAddr((unsigned __int16)v5, LocalAddressField, a2, LODWORD(v21[0]), (__int64)&v22[1]);
  ConvertFieldToAddr((unsigned __int16)v5, RemoteAddressField, a2, HIDWORD(v21[0]), (__int64)&v22[17]);
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v5) )
    ConvertFieldToUnicodeString(0, a2, (_UNICODE_STRING *)&v22[37]);
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v22[44] = *(_QWORD *)(a3 + 64);
  v19 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v22[33] = v5;
  v22[35] = v19;
  LOWORD(v22[43]) = 16;
  LODWORD(v22[0]) = 2;
  if ( (unsigned int)Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage() )
    v22[104] = *(unsigned int *)(a3 + 80);
  return KfdAuditEvent(v22);
}
