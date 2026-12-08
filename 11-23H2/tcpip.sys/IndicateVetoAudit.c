/*
 * XREFs of IndicateVetoAudit
 * Callers:
 *     IndicateDropAuditNoDiscard
 *     ShimIndicateDiscard
 *     ShimIndicateDiscardNoClassify
 *     WfpAlepAuthorizeReceive
 *     WfpAlepReauthorizeInboundConnection
 *     WfpInTransportShimV4Discard
 * Callees:
 *     __security_check_cookie
 *     ConvertFieldToAddr
 *     ConvertFieldToUnicodeString
 *     ConvertFieldToValue
 *     GetLocalAddressField
 *     GetLocalPortField
 *     GetProtocolField
 *     GetRemoteAddressField
 *     GetRemotePortField
 *     LayerHasFqbn
 *     memset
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
  ConvertFieldToAddr(v5, LocalAddressField, a2, v21[0], (__int64)&v22[1]);
  ConvertFieldToAddr(v5, RemoteAddressField, a2, SWORD2(v21[0]), (__int64)&v22[17]);
  if ( LayerHasFqbn(v5) )
  {
    ConvertFieldToUnicodeString(0, a2, (UNICODE_STRING *)&v22[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
  {
    v22[44] = *(_QWORD *)(a3 + 64);
  }
  v19 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v22[33] = v5;
  v22[35] = v19;
  LODWORD(v22[0]) = 2;
  LOWORD(v22[43]) = 16;
  v22[104] = *(unsigned int *)(a3 + 80);
  return KfdAuditEvent((__int64)v22);
}
