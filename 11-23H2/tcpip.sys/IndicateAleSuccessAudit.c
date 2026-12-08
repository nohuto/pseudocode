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
  int v22; // eax
  unsigned __int16 v23; // r11
  __int64 v24; // rcx
  unsigned __int16 UserIdField; // ax
  __int64 v26; // r8
  unsigned __int16 v27; // ax
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  __int64 v30; // rdx
  unsigned __int16 v31; // r10
  unsigned __int16 v32; // r11
  int v33; // edx
  int v34; // eax
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // rcx
  __int16 v38; // cx
  unsigned __int16 SecurityAttributeFqbnValueField; // ax
  __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+40h] [rbp-C0h]
  _OWORD v44[53]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a1;
  v43 = a4;
  memset(v44, 0, 0x348uLL);
  v41 = 0LL;
  LODWORD(v42) = 0;
  if ( *(_WORD *)(a3 + 600) )
  {
    *(_QWORD *)&v44[47] = *(_QWORD *)(a3 + 608);
  }
  v8 = *(_OWORD *)(a3 + 640);
  *((_QWORD *)&v44[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v44[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v44[50]) = *(_WORD *)(a3 + 632);
  *((_QWORD *)&v44[49] + 1) = *(_QWORD *)(a3 + 624);
  *(_QWORD *)&v44[52] = *(unsigned int *)(a3 + 80);
  v44[46] = v8;
  GetLocalAddressField(v6);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(v11);
  LocalPortField = GetLocalPortField(v12);
  RemotePortField = GetRemotePortField(v14);
  FlagsField = GetFlagsField(v16);
  GetLocalInterfaceField(v6);
  if ( v18 == 0xFFFF )
  {
    LODWORD(v44[17]) = LayerToProtocol(v6);
  }
  else
  {
    ConvertFieldToValue(v18, a2, (__int64 *)&v44[17]);
  }
  ConvertFieldToValue(LocalPortField, a2, &v41);
  ConvertFieldToValue(RemotePortField, v19, (__int64 *)((char *)&v41 + 4));
  ConvertFieldToAddr(v6, v20, a2, v41, (__int64)v44 + 8);
  ConvertFieldToAddr(v6, RemoteAddressField, a2, SWORD2(v41), (__int64)&v44[8] + 8);
  if ( FlagsField != 0xFFFF )
  {
    ConvertFieldToValue(FlagsField, a2, &v42);
  }
  LOBYTE(v22) = IsFieldValid(v21, a2);
  if ( v22 )
  {
    ConvertFieldToUint64(v23, a2, (__int64 *)&v44[23] + 1);
  }
  if ( LayerHasFqbn(v6) )
  {
    ConvertFieldToUnicodeString(0, a2, (UNICODE_STRING *)((char *)&v44[18] + 8));
  }
  if ( LayerHasFqbn(v6) )
  {
    UserIdField = GetUserIdField(v24);
    ConvertFieldToSecurityIdentifier(UserIdField, a2, v26, (_QWORD *)&v44[19] + 1);
  }
  if ( LayerHasReauthReason(v6) )
  {
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
    {
      v27 = 29;
    }
    else
    {
      v27 = 28;
    }
    ConvertFieldToValue(v27, a2, (__int64 *)&v44[24]);
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
    {
      v29 = 27;
    }
    else
    {
      v29 = 26;
    }
    ConvertFieldToValue(v29, v28, (__int64 *)((char *)&v44[24] + 4));
    if ( (__int16)v6 == 44 || (__int16)v6 == 46 )
    {
      v31 = v32;
    }
    ConvertFieldToValue(v31, v30, (__int64 *)&v44[24] + 1);
    v33 = *(_DWORD *)(a3 + 140);
    if ( v33 == 1 )
    {
      HIDWORD(v44[24]) = 14592;
    }
    else
    {
      v34 = HIDWORD(v44[24]);
      if ( !v33 )
      {
        v34 = 14593;
      }
      HIDWORD(v44[24]) = v34;
    }
    v35 = v6;
  }
  else
  {
    *(_QWORD *)&v44[24] = 0LL;
    DWORD2(v44[24]) = 0;
    v35 = v6;
    ConvertLayerIdToDirection(v6, (_DWORD *)&v44[24] + 3);
  }
  if ( ((_WORD)v6 == 48 || (_DWORD)v6 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
  {
    ConvertFieldToUnicodeString(0x23u, a2, (UNICODE_STRING *)&v44[48]);
  }
  DWORD1(v44[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v44[16] + 1) = v35;
  *((_QWORD *)&v44[17] + 1) = v43 & 0xFFFFFFFFFFFFLL;
  WORD4(v44[21]) = 16;
  *(_QWORD *)&v44[23] = a5;
  v36 = v44[25];
  if ( (v42 & 1) != 0 )
  {
    v36 = 1;
  }
  LODWORD(v44[0]) = 1;
  LODWORD(v44[25]) = v36;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
  {
    *(_QWORD *)&v44[22] = *(_QWORD *)(a3 + 64);
  }
  DetermineKeywords((unsigned __int16)v6, a2, 1, 0LL, (_DWORD *)&v44[22] + 2);
  LOBYTE(v44[44]) = 0;
  if ( (_WORD)v6 == 48 || (_DWORD)v6 == 50 )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_46:
    *((_QWORD *)&v44[44] + 1) = v37;
    goto LABEL_49;
  }
  if ( (_WORD)v6 == 44 )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_46;
  }
  if ( (_WORD)v6 == 46 )
  {
    *((_QWORD *)&v44[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
  }
LABEL_49:
  if ( LayerHasFqbn(v6) )
  {
    SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(v38);
    ConvertFieldToFqbn(SecurityAttributeFqbnValueField, a2, (__int64)v44);
  }
  return KfdDiagnoseEvent(v44);
}
