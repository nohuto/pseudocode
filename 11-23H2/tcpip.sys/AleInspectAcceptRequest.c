/*
 * XREFs of AleInspectAcceptRequest
 * Callers:
 *     TcpInspectListenerRedirect
 * Callees:
 *     __security_check_cookie
 *     AleAcceptRequestSetDataFields
 *     AleInspectRequestIsConnectRedirectConnection
 *     AleInspectRequestIsProxyConnection
 *     AlepCreateAcceptRedirectRecord
 *     AlepFreeCloneAcceptRedirectLayerData
 *     AlepSetAcceptRedirectLayerMetadata
 *     AlepValidateAcceptRedirectLayerData
 *     INETADDR_SETSOCKADDR
 *     memset
 *     WfpMarshalIncomingValues
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall AleInspectAcceptRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        _WORD *a4,
        NET_BUFFER_LIST *a5,
        sockaddr *a6,
        PKSPIN_LOCK *a7)
{
  unsigned int v10; // ebx
  ULONG_PTR v11; // rdi
  unsigned __int16 v12; // r12
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  ADDRESS_FAMILY v16; // cx
  USHORT port; // ax
  SCOPE_ID v18; // r9d
  const void *v19; // r8
  __int64 v20; // rax
  bool v21; // zf
  int v22; // r8d
  int AcceptRedirectRecord; // eax
  __int64 v24; // rcx
  SCOPE_ID v25; // r9d
  const void *v26; // r8
  unsigned int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh]
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  PKSPIN_LOCK *v32; // [rsp+70h] [rbp-90h]
  PSOCKADDR v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+98h] [rbp-68h]
  __int128 v38; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v39[16]; // [rsp+B0h] [rbp-50h] BYREF
  sockaddr a[9]; // [rsp+130h] [rbp+30h] BYREF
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
  v21 = *(_WORD *)a3 == 2;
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
  {
    return v10;
  }
  if ( AleInspectRequestIsProxyConnection(a5) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 5u
      || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
    {
      return v10;
    }
    v15 = 13;
    goto LABEL_15;
  }
  if ( AleInspectRequestIsConnectRedirectConnection(a5) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 5u
      || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
    {
      return v10;
    }
    v15 = 14;
LABEL_15:
    WPP_SF_(v14->Logger, v15, (__int64)&WPP_94e30495a7153df26b3d38a253129697_Traceguids);
    return v10;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_94e30495a7153df26b3d38a253129697_Traceguids, a1);
    }
    return 87;
  }
  memset(v43, 0, sizeof(v43));
  memset(a, 0, sizeof(a));
  memset(v39, 0, 0x78uLL);
  v16 = *(_WORD *)a3;
  v42 = 0LL;
  port = *(_WORD *)(a3 + 2);
  memset(v41, 0, sizeof(v41));
  if ( v16 == 23 )
  {
    v18.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a3 + 24);
    v19 = (const void *)(a3 + 8);
  }
  else
  {
    v18.0 = 0;
    v19 = (const void *)(a3 + 4);
  }
  INETADDR_SETSOCKADDR(v16, a, v19, v18, port);
  v20 = AleAcceptRequestSetDataFields(
          a1,
          (__int64)&v36,
          (__int64)&v34,
          (unsigned int *)&v38,
          &v31,
          (_WORD *)a3,
          a4,
          v28,
          &v27,
          (__int64)v44);
  v21 = v20 == 0;
  if ( v20 )
  {
    goto LABEL_30;
  }
  WfpMarshalIncomingValues(*(_WORD *)a3, (__int64)v44, v27, (__int64)v45);
  LOWORD(v29) = v12;
  v30 = v45;
  HIDWORD(v29) = v22;
  AlepSetAcceptRedirectLayerMetadata(a1, (__int64)v43);
  LOBYTE(v39[9]) = 0;
  v39[6] = AlepAllocateCloneAcceptRedirectLayerData;
  v39[7] = AlepFreeCloneAcceptRedirectLayerData;
  v10 = KfdClassify(v12, (__int64)&v29, (__int64)v43, (__int64)a, (__int64)v39, (__int64)v41);
  if ( (v10 & 0x80000000) != 0 )
  {
    return v10;
  }
  v11 = v39[13];
  if ( !v39[13] )
  {
    return v10;
  }
  AlepValidateAcceptRedirectLayerData(v39[13]);
  AcceptRedirectRecord = AlepCreateAcceptRedirectRecord(a1, a4, (_WORD *)a3, (_WORD *)v11, v32);
  v10 = AcceptRedirectRecord;
  if ( AcceptRedirectRecord )
  {
    v20 = WfpReportSysErrorAsNtStatus(v24, "AlepCreateAcceptRedirectRecord", AcceptRedirectRecord);
    v21 = v20 == 0;
LABEL_30:
    if ( !v21 )
    {
      v10 = v20;
    }
    goto LABEL_3;
  }
  if ( *(_WORD *)v11 == 23 )
  {
    v25.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v11 + 24);
    v26 = (const void *)(v11 + 8);
  }
  else
  {
    v25.0 = 0;
    v26 = (const void *)(v11 + 4);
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
