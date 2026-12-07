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
  unsigned __int16 ProtocolField; // ax
  __int64 v13; // rdx
  __int16 v14; // cx
  __int64 v15; // r8
  __int16 v16; // cx
  unsigned __int16 v17; // r9
  __int64 v18; // rdx
  unsigned __int16 v19; // r10
  __int64 v20; // rdx
  unsigned __int16 v21; // r11
  __int64 v22; // rax
  __int64 v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v25[106]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a1;
  memset(v25, 0, 0x348uLL);
  v24[0] = 0LL;
  LODWORD(v25[36]) = 5153;
  LocalAddressField = GetLocalAddressField(v5);
  RemoteAddressField = GetRemoteAddressField(v9);
  ProtocolField = GetProtocolField(v11);
  GetLocalPortField(v14, v13, v15, ProtocolField);
  GetRemotePortField(v16);
  ConvertFieldToValue(v17, a2, &v25[34]);
  ConvertFieldToValue(v19, v18, v24);
  ConvertFieldToValue(v21, v20, (__int64 *)((char *)v24 + 4));
  ConvertFieldToAddr(v5, LocalAddressField, a2, v24[0], (__int64)&v25[1]);
  ConvertFieldToAddr(v5, RemoteAddressField, a2, SWORD2(v24[0]), (__int64)&v25[17]);
  if ( LayerHasFqbn(v5) )
  {
    ConvertFieldToUnicodeString(0, a2, (UNICODE_STRING *)&v25[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
  {
    v25[44] = *(_QWORD *)(a3 + 64);
  }
  v22 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v25[33] = v5;
  v25[35] = v22;
  LODWORD(v25[0]) = 2;
  LOWORD(v25[43]) = 16;
  v25[104] = *(unsigned int *)(a3 + 80);
  return KfdAuditEvent((__int64)v25);
}
