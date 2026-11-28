/*
 * XREFs of AleInspectAcceptRequest @ 0x1C0012B24
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1C0012900 (TcpInspectListenerRedirect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WfpMarshalIncomingValues @ 0x1C014E08C (WfpMarshalIncomingValues.c)
 *     AleAcceptRequestSetDataFields @ 0x1C01548F4 (AleAcceptRequestSetDataFields.c)
 *     AleInspectRequestIsConnectRedirectConnection @ 0x1C015576C (AleInspectRequestIsConnectRedirectConnection.c)
 *     AleInspectRequestIsProxyConnection @ 0x1C01557B4 (AleInspectRequestIsProxyConnection.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1C0156B70 (AlepCreateAcceptRedirectRecord.c)
 *     AlepFreeCloneAcceptRedirectLayerData @ 0x1C01574F0 (AlepFreeCloneAcceptRedirectLayerData.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1C0157810 (AlepSetAcceptRedirectLayerMetadata.c)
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
  unsigned __int16 *v8; // rdi
  bool v9; // zf
  unsigned __int16 v12; // r15
  unsigned int v13; // ebx
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // r9d
  int v19; // r8d
  __int64 v20; // rax
  int v21; // r8d
  unsigned int AcceptRedirectRecord; // eax
  __int64 v23; // rcx
  int v24; // ecx
  int v25; // r9d
  int v26; // r8d
  unsigned int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh]
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  int v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h] BYREF
  int v36; // [rsp+90h] [rbp-70h]
  __int128 v37; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v38[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v39[144]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v40[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v41; // [rsp+1E0h] [rbp+E0h]
  _BYTE v42[656]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v43[192]; // [rsp+480h] [rbp+380h] BYREF
  _BYTE v44[192]; // [rsp+540h] [rbp+440h] BYREF

  v32 = a6;
  v8 = 0LL;
  v27 = 0;
  *a7 = 0LL;
  v9 = *a3 == 2;
  v31 = 0LL;
  v28 = a2;
  v12 = !v9 + 83;
  v29 = 0LL;
  LODWORD(v30) = 0;
  WORD2(v30) = 0;
  DWORD1(v40[0]) = 0;
  v35 = 0LL;
  v36 = 0;
  v33 = 0LL;
  v34 = 0;
  v37 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
    return 0;
  if ( (unsigned __int8)AleInspectRequestIsProxyConnection(a5) )
  {
    v13 = 0;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v16 = 13LL;
LABEL_9:
      WPP_SF_(*((_QWORD *)v15 + 3), v16, &WPP_c8fe8a7f37e937975b58bb8deae6dbb2_Traceguids);
      return v13;
    }
    return v13;
  }
  if ( !(unsigned __int8)AleInspectRequestIsConnectRedirectConnection(a5) )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_c8fe8a7f37e937975b58bb8deae6dbb2_Traceguids, a1);
      }
      return 87;
    }
    memset(v42, 0, sizeof(v42));
    memset(v39, 0, 0x88uLL);
    memset(v38, 0, 0x78uLL);
    v17 = *a3;
    v41 = 0LL;
    memset(v40, 0, sizeof(v40));
    if ( (_WORD)v17 == 23 )
    {
      v18 = *((_DWORD *)a3 + 6);
      v19 = (_DWORD)a3 + 8;
    }
    else
    {
      v18 = 0;
      v19 = (_DWORD)a3 + 4;
    }
    INETADDR_SETSOCKADDR(v17, (unsigned int)v39, v19, v18, a3[1]);
    v20 = AleAcceptRequestSetDataFields(
            a1,
            (unsigned int)&v35,
            (unsigned int)&v33,
            (unsigned int)&v37,
            (__int64)&v31,
            (__int64)a3,
            a4,
            v28,
            (__int64)&v27,
            (__int64)v43);
    if ( !v20 )
    {
      WfpMarshalIncomingValues(*a3, v43, v27, v44);
      LOWORD(v29) = v12;
      v30 = v44;
      HIDWORD(v29) = v21;
      AlepSetAcceptRedirectLayerMetadata(a1, v42);
      LOBYTE(v38[9]) = 0;
      v38[6] = AlepAllocateCloneAcceptRedirectLayerData;
      v38[7] = AlepFreeCloneAcceptRedirectLayerData;
      v13 = KfdClassify(v12, &v29, v42, v39, v38, v40);
      if ( (v13 & 0x80000000) != 0 )
        return v13;
      v8 = (unsigned __int16 *)v38[13];
      if ( !v38[13] )
        return v13;
      AcceptRedirectRecord = AlepCreateAcceptRedirectRecord(a1, a4, a3, v38[13], a7);
      v13 = AcceptRedirectRecord;
      if ( !AcceptRedirectRecord )
      {
        v24 = *v8;
        if ( (_WORD)v24 == 23 )
        {
          v25 = *((_DWORD *)v8 + 6);
          v26 = (_DWORD)v8 + 8;
        }
        else
        {
          v25 = 0;
          v26 = (_DWORD)v8 + 4;
        }
        INETADDR_SETSOCKADDR(v24, v32, v26, v25, v8[1]);
LABEL_30:
        if ( v8 )
        {
          AlepFreeCloneAcceptRedirectLayerData(v8, 0LL);
          FeReleaseCalloutContextList(v38[10]);
        }
        return v13;
      }
      v20 = WfpReportSysErrorAsNtStatus(v23, "AlepCreateAcceptRedirectRecord", AcceptRedirectRecord);
      if ( !v20 )
        goto LABEL_30;
    }
    v13 = v20;
    goto LABEL_30;
  }
  v13 = 0;
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v16 = 14LL;
    goto LABEL_9;
  }
  return v13;
}
