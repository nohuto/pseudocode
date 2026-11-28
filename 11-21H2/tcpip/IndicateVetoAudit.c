/*
 * XREFs of IndicateVetoAudit @ 0x1C0151140
 * Callers:
 *     ShimIndicateDiscardNoClassify @ 0x1C00021C8 (ShimIndicateDiscardNoClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C0018C00 (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscard @ 0x1C001C168 (ShimIndicateDiscard.c)
 *     IndicateDropAuditNoDiscard @ 0x1C01510BC (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetProtocolField @ 0x1C005D674 (GetProtocolField.c)
 *     GetLocalPortField @ 0x1C0060A4C (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0060A90 (GetLocalAddressField.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     ConvertFieldToAddr @ 0x1C015030C (ConvertFieldToAddr.c)
 *     ConvertFieldToUnicodeString @ 0x1C0150464 (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C01504AC (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C0150620 (GetApplicationIdField.c)
 *     GetRemoteAddressField @ 0x1C0150830 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C01508EC (GetRemotePortField.c)
 *     LayerHasFqbn @ 0x1C01512F4 (LayerHasFqbn.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned __int16 LocalAddressField; // bx
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // di
  __int16 v11; // cx
  unsigned __int16 v12; // r9
  __int64 v13; // rdx
  unsigned __int16 v14; // r10
  __int64 v15; // rdx
  unsigned __int16 v16; // r11
  unsigned __int16 ApplicationIdField; // ax
  __int64 v18; // rax
  __int64 v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[104]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a1;
  memset(v21, 0, sizeof(v21));
  v20[0] = 0LL;
  LODWORD(v21[36]) = 5153;
  LocalAddressField = GetLocalAddressField(v5);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(v5);
  GetLocalPortField(v11);
  GetRemotePortField(v5);
  ConvertFieldToValue(v12, a2, &v21[34]);
  ConvertFieldToValue(v14, v13, v20);
  ConvertFieldToValue(v16, v15, (__int64 *)((char *)v20 + 4));
  ConvertFieldToAddr(v5, LocalAddressField, a2, v20[0], (__int64)&v21[1]);
  ConvertFieldToAddr(v5, RemoteAddressField, a2, SWORD2(v20[0]), (__int64)&v21[17]);
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v5) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v21[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v21[44] = *(_QWORD *)(a3 + 64);
  v18 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v21[33] = v5;
  v21[35] = v18;
  LODWORD(v21[0]) = 2;
  LOWORD(v21[43]) = 16;
  return KfdAuditEvent(v21);
}
