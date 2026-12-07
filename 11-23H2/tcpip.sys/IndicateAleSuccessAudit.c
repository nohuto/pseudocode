/*
 * XREFs of IndicateAleSuccessAudit
 * Callers:
 *     WfpAleClassify
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepReauthorizeInboundConnection
 * Callees:
 *     __security_check_cookie
 *     ConvertFieldToAddr
 *     ConvertFieldToFqbn
 *     ConvertFieldToSecurityIdentifier
 *     ConvertFieldToUint64
 *     ConvertFieldToUnicodeString
 *     ConvertFieldToValue
 *     ConvertLayerIdToDirection
 *     DetermineKeywords
 *     GetFlagsField
 *     GetLocalAddressField
 *     GetLocalInterfaceField
 *     GetLocalPortField
 *     GetProtocolField
 *     GetRemoteAddressField
 *     GetRemotePortField
 *     GetSecurityAttributeFqbnValueField
 *     GetUserIdField
 *     IsFieldValid
 *     LayerHasFqbn
 *     LayerHasReauthReason
 *     LayerToProtocol
 *     memset
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  __int128 v8; // xmm0
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // r15
  __int16 v11; // cx
  unsigned __int16 ProtocolField; // ax
  __int64 v13; // rdx
  __int16 v14; // cx
  __int64 v15; // r8
  unsigned __int16 LocalPortField; // r12
  __int16 v17; // cx
  unsigned __int16 RemotePortField; // r13
  __int16 v19; // cx
  unsigned __int16 FlagsField; // di
  unsigned __int16 v21; // r9
  __int64 v22; // rdx
  unsigned __int16 v23; // r10
  unsigned __int16 v24; // r11
  int v25; // eax
  unsigned __int16 v26; // r11
  __int64 v27; // rcx
  unsigned __int16 UserIdField; // ax
  __int64 v29; // r8
  unsigned __int16 v30; // ax
  __int64 v31; // rdx
  unsigned __int16 v32; // ax
  __int64 v33; // rdx
  unsigned __int16 v34; // r10
  unsigned __int16 v35; // r11
  int v36; // edx
  int v37; // eax
  __int64 v38; // rdi
  int v39; // eax
  __int64 v40; // rcx
  __int16 v41; // cx
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int64 v44; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+40h] [rbp-C0h]
  _OWORD v47[53]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v46 = a4;
  memset(v47, 0, 0x348uLL);
  v44 = 0LL;
  LODWORD(v45) = 0;
  if ( *(_WORD *)(a3 + 600) )
  {
    *(_QWORD *)&v47[47] = *(_QWORD *)(a3 + 608);
  }
  v8 = *(_OWORD *)(a3 + 640);
  *((_QWORD *)&v47[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v47[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v47[50]) = *(_WORD *)(a3 + 632);
  *((_QWORD *)&v47[49] + 1) = *(_QWORD *)(a3 + 624);
  *(_QWORD *)&v47[52] = *(unsigned int *)(a3 + 80);
  v47[46] = v8;
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v9);
  ProtocolField = GetProtocolField(v11);
  LocalPortField = GetLocalPortField(v14, v13, v15, ProtocolField);
  RemotePortField = GetRemotePortField(v17);
  FlagsField = GetFlagsField(v19);
  GetLocalInterfaceField(v6);
  if ( v21 == 0xFFFF )
  {
    LODWORD(v47[17]) = LayerToProtocol(v6);
  }
  else
  {
    ConvertFieldToValue(v21, a2, (__int64 *)&v47[17]);
  }
  ConvertFieldToValue(LocalPortField, a2, &v44);
  ConvertFieldToValue(RemotePortField, v22, (__int64 *)((char *)&v44 + 4));
  ConvertFieldToAddr(v6, v23, a2, v44, (__int64)v47 + 8);
  ConvertFieldToAddr(v6, RemoteAddressField, a2, SWORD2(v44), (__int64)&v47[8] + 8);
  if ( FlagsField != 0xFFFF )
  {
    ConvertFieldToValue(FlagsField, a2, &v45);
  }
  LOBYTE(v25) = IsFieldValid(v24, a2);
  if ( v25 )
  {
    ConvertFieldToUint64(v26, a2, (__int64 *)&v47[23] + 1);
  }
  if ( LayerHasFqbn(v6) )
  {
    ConvertFieldToUnicodeString(0, a2, (UNICODE_STRING *)((char *)&v47[18] + 8));
  }
  if ( LayerHasFqbn(v6) )
  {
    UserIdField = GetUserIdField(v27);
    ConvertFieldToSecurityIdentifier(UserIdField, a2, v29, (_QWORD *)&v47[19] + 1);
  }
  if ( LayerHasReauthReason(v6) )
  {
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
    {
      v30 = 29;
    }
    else
    {
      v30 = 28;
    }
    ConvertFieldToValue(v30, a2, (__int64 *)&v47[24]);
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
    {
      v32 = 27;
    }
    else
    {
      v32 = 26;
    }
    ConvertFieldToValue(v32, v31, (__int64 *)((char *)&v47[24] + 4));
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
    {
      v34 = v35;
    }
    ConvertFieldToValue(v34, v33, (__int64 *)&v47[24] + 1);
    v36 = *(_DWORD *)(a3 + 140);
    if ( v36 == 1 )
    {
      HIDWORD(v47[24]) = 14592;
    }
    else
    {
      v37 = HIDWORD(v47[24]);
      if ( !v36 )
      {
        v37 = 14593;
      }
      HIDWORD(v47[24]) = v37;
    }
    v38 = v6;
  }
  else
  {
    *(_QWORD *)&v47[24] = 0LL;
    DWORD2(v47[24]) = 0;
    v38 = v6;
    ConvertLayerIdToDirection(v6, (_DWORD *)&v47[24] + 3);
  }
  if ( ((_WORD)v6 == 48 || (_DWORD)v6 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
  {
    ConvertFieldToUnicodeString(0x23u, a2, (UNICODE_STRING *)&v47[48]);
  }
  DWORD1(v47[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v47[16] + 1) = v38;
  *((_QWORD *)&v47[17] + 1) = v46 & 0xFFFFFFFFFFFFLL;
  WORD4(v47[21]) = 16;
  *(_QWORD *)&v47[23] = a5;
  v39 = v47[25];
  if ( (v45 & 1) != 0 )
  {
    v39 = 1;
  }
  LODWORD(v47[0]) = 1;
  LODWORD(v47[25]) = v39;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
  {
    *(_QWORD *)&v47[22] = *(_QWORD *)(a3 + 64);
  }
  DetermineKeywords((unsigned __int16)v6, a2, 1, 0LL, (_DWORD *)&v47[22] + 2);
  LOBYTE(v47[44]) = 0;
  if ( (_WORD)v6 == 48 || (_DWORD)v6 == 50 )
  {
    v40 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_46:
    *((_QWORD *)&v47[44] + 1) = v40;
    goto LABEL_49;
  }
  if ( (_WORD)v6 == 44 )
  {
    v40 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_46;
  }
  if ( (_WORD)v6 == 46 )
  {
    *((_QWORD *)&v47[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
  }
LABEL_49:
  if ( LayerHasFqbn(v6) )
  {
    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v41);
    ConvertFieldToFqbn(SecurityAttributeFqbnValueField, a2, (__int64)v47);
  }
  return KfdDiagnoseEvent(v47);
}
