/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C01509F4
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0012C20 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 *     WfpAleClassify @ 0x1C0063E18 (WfpAleClassify.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     GetSecurityAttributeFqbnValueField @ 0x1C005D624 (GetSecurityAttributeFqbnValueField.c)
 *     GetProtocolField @ 0x1C005D674 (GetProtocolField.c)
 *     GetFlagsField @ 0x1C005D6CC (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C0060A4C (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0060A90 (GetLocalAddressField.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C008F26C (ConvertFieldToSecurityIdentifier.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     ConvertFieldToAddr @ 0x1C015030C (ConvertFieldToAddr.c)
 *     ConvertFieldToFqbn @ 0x1C01503E0 (ConvertFieldToFqbn.c)
 *     ConvertFieldToUint64 @ 0x1C0150428 (ConvertFieldToUint64.c)
 *     ConvertFieldToUnicodeString @ 0x1C0150464 (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C01504AC (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C015050C (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C0150568 (DetermineKeywords.c)
 *     GetApplicationIdField @ 0x1C0150620 (GetApplicationIdField.c)
 *     GetLocalInterfaceField @ 0x1C0150738 (GetLocalInterfaceField.c)
 *     GetRemoteAddressField @ 0x1C0150830 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C01508EC (GetRemotePortField.c)
 *     GetUserIdField @ 0x1C01509BC (GetUserIdField.c)
 *     IsFieldValid @ 0x1C01512CC (IsFieldValid.c)
 *     LayerHasFqbn @ 0x1C01512F4 (LayerHasFqbn.c)
 *     LayerHasReauthReason @ 0x1C0151324 (LayerHasReauthReason.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  char v8; // r15
  __int128 v9; // xmm0
  __int16 v10; // cx
  unsigned __int16 RemoteAddressField; // r12
  __int16 v12; // cx
  unsigned __int16 LocalPortField; // r13
  __int16 v14; // cx
  unsigned __int16 FlagsField; // r14
  __int16 v16; // cx
  int v17; // r8d
  unsigned __int16 v18; // r9
  __int64 v19; // rdx
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // r11
  unsigned __int16 v22; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  __int64 v27; // rdx
  unsigned __int16 v28; // ax
  __int64 v29; // rdx
  unsigned __int16 v30; // r10
  unsigned __int16 v31; // r11
  int v32; // edx
  int v33; // eax
  __int64 v34; // rcx
  __int16 v35; // cx
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  unsigned __int16 RemotePortField; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+34h] [rbp-CCh] BYREF
  int v40; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v41; // [rsp+40h] [rbp-C0h]
  _OWORD v42[52]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v41 = a4;
  memset(v42, 0, sizeof(v42));
  v8 = 0;
  v39 = 0LL;
  v40 = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v42[47] = *(_QWORD *)(a3 + 608);
  v9 = *(_OWORD *)(a3 + 640);
  *((_QWORD *)&v42[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v42[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v42[50]) = *(_WORD *)(a3 + 632);
  *((_QWORD *)&v42[49] + 1) = *(_QWORD *)(a3 + 624);
  v42[46] = v9;
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v10);
  GetProtocolField(v6);
  LocalPortField = GetLocalPortField(v12);
  RemotePortField = GetRemotePortField(v6);
  FlagsField = GetFlagsField(v14);
  GetLocalInterfaceField(v16);
  if ( v18 != 0xFFFF )
  {
    ConvertFieldToValue(v18, a2, (__int64 *)&v42[17]);
    goto LABEL_15;
  }
  if ( (((_DWORD)v6 - 20) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v6 == 32 )
    {
      LODWORD(v42[17]) = 1;
      goto LABEL_15;
    }
    if ( (_DWORD)v6 == 34 )
    {
      LODWORD(v42[17]) = 58;
      goto LABEL_15;
    }
    if ( (((_DWORD)v6 - 40) & 0xFFFFFFFD) != 0 && ((unsigned int)v6 <= 0x45 || (unsigned int)v6 > 0x47) )
    {
      LODWORD(v42[17]) = v17;
      goto LABEL_15;
    }
  }
  LODWORD(v42[17]) = 6;
LABEL_15:
  ConvertFieldToValue(LocalPortField, a2, &v39);
  ConvertFieldToValue(RemotePortField, v19, (__int64 *)((char *)&v39 + 4));
  ConvertFieldToAddr(v6, v20, a2, v39, (__int64)v42 + 8);
  ConvertFieldToAddr(v6, RemoteAddressField, a2, SWORD2(v39), (__int64)&v42[8] + 8);
  if ( FlagsField != 0xFFFF )
  {
    ConvertFieldToValue(FlagsField, a2, (__int64 *)&v40);
    v8 = v40;
  }
  if ( (unsigned int)IsFieldValid(v21, a2) )
    ConvertFieldToUint64(v22, a2, (__int64 *)&v42[23] + 1);
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)((char *)&v42[18] + 8));
  }
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, v25, (_QWORD *)&v42[19] + 1);
  }
  if ( (unsigned __int8)LayerHasReauthReason((unsigned __int16)v6) )
  {
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v26 = 29;
    else
      v26 = 28;
    ConvertFieldToValue(v26, a2, (__int64 *)&v42[24]);
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v28 = 27;
    else
      v28 = 26;
    ConvertFieldToValue(v28, v27, (__int64 *)((char *)&v42[24] + 4));
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v30 = v31;
    ConvertFieldToValue(v30, v29, (__int64 *)&v42[24] + 1);
    v32 = *(_DWORD *)(a3 + 140);
    if ( v32 == 1 )
    {
      HIDWORD(v42[24]) = 14592;
    }
    else if ( !v32 )
    {
      HIDWORD(v42[24]) = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v42[24] = 0LL;
    DWORD2(v42[24]) = 0;
    ConvertLayerIdToDirection(v6, (_DWORD *)&v42[24] + 3);
  }
  if ( ((_WORD)v6 == 48 || (_DWORD)v6 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, (_UNICODE_STRING *)&v42[48]);
  DWORD1(v42[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v42[16] + 1) = v6;
  *((_QWORD *)&v42[17] + 1) = v41 & 0xFFFFFFFFFFFFLL;
  WORD4(v42[21]) = 16;
  *(_QWORD *)&v42[23] = a5;
  v33 = v42[25];
  if ( (v8 & 1) != 0 )
    v33 = 1;
  LODWORD(v42[0]) = 1;
  LODWORD(v42[25]) = v33;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v42[22] = *(_QWORD *)(a3 + 64);
  DetermineKeywords((unsigned __int16)v6, a2, 1, 0LL, (_DWORD *)&v42[22] + 2);
  LOBYTE(v42[44]) = 0;
  if ( (_WORD)v6 == 48 || (_DWORD)v6 == 50 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_53:
    *((_QWORD *)&v42[44] + 1) = v34;
    goto LABEL_56;
  }
  if ( (_DWORD)v6 == 44 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_53;
  }
  if ( (_WORD)v6 == 46 )
    *((_QWORD *)&v42[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
LABEL_56:
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v35);
    ConvertFieldToFqbn(SecurityAttributeFqbnValueField, a2, (__int64)v42);
  }
  return KfdDiagnoseEvent(v42);
}
