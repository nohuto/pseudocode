/*
 * XREFs of AleInspectAcceptRequest @ 0x1C00A59C8
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1C00A57B0 (TcpInspectListenerRedirect.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpMarshalIncomingValues @ 0x1C00B0838 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     AleAcceptRequestSetDataFields @ 0x1C0164398 (AleAcceptRequestSetDataFields.c)
 *     AleInspectRequestIsConnectRedirectConnection @ 0x1C0165250 (AleInspectRequestIsConnectRedirectConnection.c)
 *     AleInspectRequestIsProxyConnection @ 0x1C0165298 (AleInspectRequestIsProxyConnection.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1C0166408 (AlepCreateAcceptRedirectRecord.c)
 *     AlepFreeCloneAcceptRedirectLayerData @ 0x1C0166D90 (AlepFreeCloneAcceptRedirectLayerData.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1C01670F0 (AlepSetAcceptRedirectLayerMetadata.c)
 *     AlepValidateAcceptRedirectLayerData @ 0x1C0167198 (AlepValidateAcceptRedirectLayerData.c)
 */

__int64 __fastcall AleInspectAcceptRequest(
        __int64 a1,
        int a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rdi
  unsigned __int16 v12; // r12
  PDEVICE_OBJECT v14; // rcx
  __int64 v15; // rdx
  __int16 v16; // cx
  __int16 v17; // ax
  int v18; // r9d
  __int128 *v19; // r8
  __int64 v20; // rax
  bool v21; // zf
  int v22; // r8d
  int AcceptRedirectRecord; // eax
  __int64 v24; // rcx
  int v25; // r9d
  __int128 *v26; // r8
  unsigned int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh]
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+98h] [rbp-68h]
  __int128 v38; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v39[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v40[144]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v41[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v42; // [rsp+1E0h] [rbp+E0h]
  _BYTE v43[656]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v44[192]; // [rsp+480h] [rbp+380h] BYREF
  _BYTE v45[192]; // [rsp+540h] [rbp+440h] BYREF

  v33 = a6;
  v28 = a2;
  v29 = 0LL;
  LODWORD(v30) = 0;
  *a7 = 0LL;
  v10 = 0;
  v21 = *a3 == 2;
  v11 = 0LL;
  WORD2(v30) = 0;
  DWORD1(v41[0]) = 0;
  v36 = 0LL;
  v12 = !v21 + 83;
  v37 = 0;
  v34 = 0LL;
  v35 = 0;
  v32 = a7;
  v27 = 0;
  v38 = 0LL;
  v31 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
    return v10;
  if ( (unsigned __int8)AleInspectRequestIsProxyConnection(a5) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      return v10;
    }
    v15 = 13LL;
    goto LABEL_15;
  }
  if ( (unsigned __int8)AleInspectRequestIsConnectRedirectConnection(a5) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      return v10;
    }
    v15 = 14LL;
LABEL_15:
    WPP_SF_(*((_QWORD *)v14 + 3), v15, &WPP_94e30495a7153df26b3d38a253129697_Traceguids);
    return v10;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_94e30495a7153df26b3d38a253129697_Traceguids, a1);
    }
    return 87;
  }
  memset(v43, 0, sizeof(v43));
  memset(v40, 0, sizeof(v40));
  memset(v39, 0, 0x78uLL);
  v16 = *a3;
  v42 = 0LL;
  v17 = a3[1];
  memset(v41, 0, sizeof(v41));
  if ( v16 == 23 )
  {
    v18 = *((_DWORD *)a3 + 6);
    v19 = (__int128 *)(a3 + 4);
  }
  else
  {
    v18 = 0;
    v19 = (__int128 *)(a3 + 2);
  }
  INETADDR_SETSOCKADDR(v16, (__int64)v40, v19, v18, v17);
  v20 = AleAcceptRequestSetDataFields(
          a1,
          (unsigned int)&v36,
          (unsigned int)&v34,
          (unsigned int)&v38,
          (__int64)&v31,
          (__int64)a3,
          a4,
          v28,
          (__int64)&v27,
          (__int64)v44);
  v21 = v20 == 0;
  if ( v20 )
    goto LABEL_30;
  WfpMarshalIncomingValues(*a3, v44, v27, v45);
  LOWORD(v29) = v12;
  v30 = v45;
  HIDWORD(v29) = v22;
  AlepSetAcceptRedirectLayerMetadata(a1, v43);
  LOBYTE(v39[9]) = 0;
  v39[6] = AlepAllocateCloneAcceptRedirectLayerData;
  v39[7] = AlepFreeCloneAcceptRedirectLayerData;
  v10 = KfdClassify(v12, &v29, v43, v40, v39, v41);
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  v11 = v39[13];
  if ( !v39[13] )
    return v10;
  AlepValidateAcceptRedirectLayerData(v39[13]);
  AcceptRedirectRecord = AlepCreateAcceptRedirectRecord(a1, a4, a3, v11, v32);
  v10 = AcceptRedirectRecord;
  if ( AcceptRedirectRecord )
  {
    v20 = WfpReportSysErrorAsNtStatus(v24, (int)"AlepCreateAcceptRedirectRecord", AcceptRedirectRecord);
    v21 = v20 == 0;
LABEL_30:
    if ( !v21 )
      v10 = v20;
    goto LABEL_3;
  }
  if ( *(_WORD *)v11 == 23 )
  {
    v25 = *(_DWORD *)(v11 + 24);
    v26 = (__int128 *)(v11 + 8);
  }
  else
  {
    v25 = 0;
    v26 = (__int128 *)(v11 + 4);
  }
  INETADDR_SETSOCKADDR(*(_WORD *)v11, v33, v26, v25, *(_WORD *)(v11 + 2));
LABEL_3:
  if ( v11 )
  {
    AlepFreeCloneAcceptRedirectLayerData(v11, 0LL);
    FeReleaseCalloutContextList(v39[10]);
  }
  return v10;
}
