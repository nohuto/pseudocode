/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     __security_check_cookie
 *     AleHasRedirectRecordForFlow
 *     AleInspectConnectRequest
 *     AlepCreateRedirectCallbackContext
 *     AlepDestroyRedirectCallbackContext
 *     AleRedirectRecordDereference
 *     INETADDR_SETSOCKADDR
 *     memset
 *     TlShimFixupRedirectRecord
 *     TlShimInjectRedirectedPacket
 *     TlShimQueryNonTcpRedirectRecords
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        IPPROTO a2,
        __int16 a3,
        USHORT a4,
        __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  SCOPE_ID v12; // r9d
  volatile signed __int32 *v13; // r14
  __int64 v14; // rsi
  const void **v15; // r8
  const void *v16; // r8
  __int128 v17; // xmm0
  sockaddr *v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // ebx
  const char *v22; // rdx
  IPPROTO v23; // r12d
  int v24; // eax
  __int64 v25; // rcx
  size_t Size; // [rsp+30h] [rbp-D0h]
  size_t Sizea; // [rsp+30h] [rbp-D0h]
  size_t NumberOfBytes; // [rsp+40h] [rbp-C0h]
  size_t NumberOfBytesa; // [rsp+40h] [rbp-C0h]
  char v31; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v32; // [rsp+62h] [rbp-9Eh]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  IPPROTO v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  int v36[2]; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int16 b; // [rsp+A0h] [rbp-60h] BYREF
  __int16 b_2; // [rsp+A2h] [rbp-5Eh]
  _DWORD b_4[31]; // [rsp+A4h] [rbp-5Ch] BYREF
  sockaddr a[8]; // [rsp+120h] [rbp+20h] BYREF

  *(_QWORD *)v36 = a8;
  v32 = a3;
  v34 = a2;
  v39 = a10;
  memset(a, 0, sizeof(a));
  memset(b_4, 0, sizeof(b_4));
  v12.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a9 + 8);
  v38 = 0LL;
  v13 = 0LL;
  v31 = 0;
  v14 = 0LL;
  v15 = *(const void ***)(a6 + 16);
  v33 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v16 = *v15;
  if ( v32 == 2 )
  {
    INETADDR_SETSOCKADDR(2u, a, v16, v12, a4);
    b_2 = a5;
    b_4[0] = *a7;
    b = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(0x17u, a, v16, v12, a4);
    v17 = *(_OWORD *)a7;
    b = 23;
    b_2 = a5;
    b_4[5] = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&b_4[1] = v17;
  }
  if ( AleHasRedirectRecordForFlow((PKSPIN_LOCK)*a1, (SOCKADDR *)&b, &v33) )
  {
    v18 = (sockaddr *)(v33 + 336);
    if ( !*(_DWORD *)(v33 + 328) )
    {
      v18 = a;
    }
    LODWORD(NumberOfBytes) = *(_DWORD *)(a9 + 40);
    LODWORD(Size) = *(_DWORD *)(a9 + 24);
    v19 = TlShimInjectRedirectedPacket(
            (_WORD *)(v33 + 200),
            (const UCHAR *)v18,
            v33,
            *(NET_BUFFER_LIST **)v36,
            *a1,
            *(void **)(a9 + 16),
            Size,
            *(void **)(a9 + 32),
            NumberOfBytes,
            (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
            v34);
    v21 = v19;
    if ( !v19 )
    {
      return 259;
    }
  }
  else
  {
    TlShimQueryNonTcpRedirectRecords(v32 != 2 ? 0x29 : 0, a9, &v37);
    v13 = v37;
    v23 = v34;
    v24 = AlepCreateRedirectCallbackContext(
            *(__int64 *)v36,
            a,
            &b,
            *a1,
            *(void **)(a9 + 16),
            *(_DWORD *)(a9 + 24),
            *(void **)(a9 + 32),
            *(_DWORD *)(a9 + 40),
            ***(_DWORD ***)(a6 + 8),
            v34,
            (__int64)v37,
            (void **)&v35);
    v21 = v24;
    if ( v24 )
    {
      WfpReportSysErrorAsNtStatus(v25, "AlepCreateRedirectCallbackContext", v24);
      v14 = v35;
      goto LABEL_19;
    }
    v14 = v35;
    v13 = 0LL;
    v19 = AleInspectConnectRequest(
            (unsigned int *)*a1,
            *(_QWORD *)(v35 + 320),
            (__int64)&TlShimInspectConnectRequestComplete,
            0LL,
            v35,
            v23,
            v39,
            a,
            (char *)&b,
            &v38,
            &v31,
            (__int64)&v33);
    v21 = v19;
    if ( v19 == 259 )
    {
      return (unsigned int)v21;
    }
    if ( v19 )
    {
      v22 = "AleInspectConnectRequest";
      goto LABEL_9;
    }
    if ( !v31 )
    {
      goto LABEL_19;
    }
    TlShimFixupRedirectRecord(*a1, (_QWORD *)v33, (__int64 *)(v14 + 320));
    LODWORD(NumberOfBytesa) = *(_DWORD *)(a9 + 40);
    LODWORD(Sizea) = *(_DWORD *)(a9 + 24);
    v19 = TlShimInjectRedirectedPacket(
            &b,
            (const UCHAR *)a,
            v33,
            *(NET_BUFFER_LIST **)v36,
            *a1,
            *(void **)(a9 + 16),
            Sizea,
            *(void **)(a9 + 32),
            NumberOfBytesa,
            (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
            v23);
    v21 = v19;
    if ( !v19 )
    {
      v33 = 0LL;
      v21 = 259;
      goto LABEL_19;
    }
  }
  v22 = "AlepInjectRedirectedPacket";
LABEL_9:
  WfpReportSysErrorAsNtStatus(v20, v22, v19);
LABEL_19:
  if ( v33 )
  {
    AleRedirectRecordDereference((volatile signed __int32 *)v33);
  }
  if ( v14 )
  {
    AlepDestroyRedirectCallbackContext((void **)v14);
  }
  if ( v13 )
  {
    AleRedirectRecordDereference(v13);
  }
  if ( v21 < 0 )
  {
    WfpReportStatus(v21, "ProcessRedirectLayerForNonNativeTCP", 3803LL);
  }
  return (unsigned int)v21;
}
