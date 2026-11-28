/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C015F7B4
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023F90 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027010 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0050134 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAleClassify @ 0x1C0055C94 (WfpAleClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C00691EC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A7C60 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     GetFlagsField @ 0x1C00631B8 (GetFlagsField.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C00634B4 (GetSecurityAttributeFqbnValueField.c)
 *     GetUserIdField @ 0x1C0063504 (GetUserIdField.c)
 *     GetProtocolField @ 0x1C0065734 (GetProtocolField.c)
 *     GetLocalPortField @ 0x1C0066188 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0086FE4 (GetLocalAddressField.c)
 *     LayerToProtocol @ 0x1C0087640 (LayerToProtocol.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage @ 0x1C00D2B90 (Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     ConvertFieldToAddr @ 0x1C015F00C (ConvertFieldToAddr.c)
 *     ConvertFieldToFqbn @ 0x1C015F0D0 (ConvertFieldToFqbn.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C015F118 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToUint64 @ 0x1C015F150 (ConvertFieldToUint64.c)
 *     ConvertFieldToUnicodeString @ 0x1C015F18C (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C015F1D4 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C015F234 (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C015F3C8 (DetermineKeywords.c)
 *     GetLocalInterfaceField @ 0x1C015F47C (GetLocalInterfaceField.c)
 *     GetRemoteAddressField @ 0x1C015F5C0 (GetRemoteAddressField.c)
 *     GetRemotePortField @ 0x1C015F6BC (GetRemotePortField.c)
 *     IsFieldValid @ 0x1C01600B0 (IsFieldValid.c)
 *     LayerHasFqbn @ 0x1C01600D8 (LayerHasFqbn.c)
 *     LayerHasReauthReason @ 0x1C0160158 (LayerHasReauthReason.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  __int128 v8; // xmm0
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // r15
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int16 LocalPortField; // r12
  __int16 v14; // cx
  unsigned __int16 RemotePortField; // r13
  __int16 v16; // cx
  unsigned __int16 FlagsField; // di
  unsigned __int16 v18; // r9
  __int64 v19; // rdx
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // r11
  unsigned __int16 v22; // r11
  unsigned __int16 UserIdField; // ax
  __int64 v24; // r8
  unsigned __int16 v25; // ax
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  __int64 v28; // rdx
  unsigned __int16 v29; // r10
  unsigned __int16 v30; // r11
  int v31; // edx
  int v32; // eax
  __int64 v33; // rdi
  int v34; // eax
  __int64 v35; // rcx
  __int16 v36; // cx
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+40h] [rbp-C0h]
  _OWORD v42[53]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v41 = a4;
  memset(v42, 0, 0x348uLL);
  v39 = 0LL;
  LODWORD(v40) = 0;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v42[47] = *(_QWORD *)(a3 + 608);
  v8 = *(_OWORD *)(a3 + 640);
  *((_QWORD *)&v42[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v42[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v42[50]) = *(_WORD *)(a3 + 632);
  *((_QWORD *)&v42[49] + 1) = *(_QWORD *)(a3 + 624);
  v42[46] = v8;
  if ( (unsigned int)Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage() )
    *(_QWORD *)&v42[52] = *(unsigned int *)(a3 + 80);
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(v11);
  LocalPortField = GetLocalPortField(v12);
  RemotePortField = GetRemotePortField(v14);
  FlagsField = GetFlagsField(v16);
  GetLocalInterfaceField(v6);
  if ( v18 == 0xFFFF )
    LODWORD(v42[17]) = LayerToProtocol(v6);
  else
    ConvertFieldToValue(v18, a2, (__int64 *)&v42[17]);
  ConvertFieldToValue(LocalPortField, a2, &v39);
  ConvertFieldToValue(RemotePortField, v19, (__int64 *)((char *)&v39 + 4));
  ConvertFieldToAddr((unsigned __int16)v6, v20, a2, (unsigned int)v39, (__int64)v42 + 8);
  ConvertFieldToAddr((unsigned __int16)v6, RemoteAddressField, a2, HIDWORD(v39), (__int64)&v42[8] + 8);
  if ( FlagsField != 0xFFFF )
    ConvertFieldToValue(FlagsField, a2, &v40);
  if ( (unsigned int)IsFieldValid(v21, a2) )
    ConvertFieldToUint64(v22, a2, (__int64 *)&v42[23] + 1);
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
    ConvertFieldToUnicodeString(0, a2, (_UNICODE_STRING *)((char *)&v42[18] + 8));
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, v24, (_QWORD *)&v42[19] + 1);
  }
  if ( (unsigned __int8)LayerHasReauthReason((unsigned __int16)v6) )
  {
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
      v25 = 29;
    else
      v25 = 28;
    ConvertFieldToValue(v25, a2, (__int64 *)&v42[24]);
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
      v27 = 27;
    else
      v27 = 26;
    ConvertFieldToValue(v27, v26, (__int64 *)((char *)&v42[24] + 4));
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
      v29 = v30;
    ConvertFieldToValue(v29, v28, (__int64 *)&v42[24] + 1);
    v31 = *(_DWORD *)(a3 + 140);
    if ( v31 == 1 )
    {
      HIDWORD(v42[24]) = 14592;
    }
    else
    {
      v32 = HIDWORD(v42[24]);
      if ( !v31 )
        v32 = 14593;
      HIDWORD(v42[24]) = v32;
    }
    v33 = v6;
  }
  else
  {
    *(_QWORD *)&v42[24] = 0LL;
    DWORD2(v42[24]) = 0;
    v33 = v6;
    ConvertLayerIdToDirection(v6, (_DWORD *)&v42[24] + 3);
  }
  if ( ((_WORD)v6 == 48 || (_DWORD)v6 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(0x23u, a2, (_UNICODE_STRING *)&v42[48]);
  DWORD1(v42[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v42[16] + 1) = v33;
  *((_QWORD *)&v42[17] + 1) = v41 & 0xFFFFFFFFFFFFLL;
  WORD4(v42[21]) = 16;
  *(_QWORD *)&v42[23] = a5;
  v34 = v42[25];
  if ( (v40 & 1) != 0 )
    v34 = 1;
  LODWORD(v42[0]) = 1;
  LODWORD(v42[25]) = v34;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v42[22] = *(_QWORD *)(a3 + 64);
  DetermineKeywords((unsigned __int16)v6, a2, 1, 0LL, (_DWORD *)&v42[22] + 2);
  LOBYTE(v42[44]) = 0;
  if ( (_WORD)v6 == 48 || (_DWORD)v6 == 50 )
  {
    v35 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_48:
    *((_QWORD *)&v42[44] + 1) = v35;
    goto LABEL_51;
  }
  if ( (_WORD)v6 == 44 )
  {
    v35 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_48;
  }
  if ( (_WORD)v6 == 46 )
    *((_QWORD *)&v42[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
LABEL_51:
  if ( (unsigned __int8)LayerHasFqbn((unsigned __int16)v6) )
  {
    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v36);
    ConvertFieldToFqbn(SecurityAttributeFqbnValueField, a2, (__int64)v42);
  }
  return KfdDiagnoseEvent(v42);
}
