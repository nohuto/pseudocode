/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1C015AC20
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     AleInspectConnectRequest @ 0x1C006DD88 (AleInspectConnectRequest.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C00DD05C (AlepCreateRedirectCallbackContext.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C00DD256 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C00DD2C0 (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1C00DDB50 (AleHasRedirectRecordForFlow.c)
 *     AleRedirectRecordDereference @ 0x1C015A1E4 (AleRedirectRecordDereference.c)
 *     TlShimFixupRedirectRecord @ 0x1C015B0EC (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C015B148 (TlShimInjectRedirectedPacket.c)
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        IPPROTO a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v12; // r9d
  __int64 v13; // r14
  void **v14; // rsi
  __int128 **v15; // r8
  __int128 *v16; // r8
  __int128 v17; // xmm0
  int *v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // ebx
  const char *v22; // rdx
  IPPROTO v23; // r12d
  int v24; // eax
  __int64 v25; // rcx
  size_t Size; // [rsp+30h] [rbp-D0h]
  size_t Sizea; // [rsp+30h] [rbp-D0h]
  size_t v29; // [rsp+40h] [rbp-C0h]
  size_t v30; // [rsp+40h] [rbp-C0h]
  char v31; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v32; // [rsp+62h] [rbp-9Eh]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  IPPROTO v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  int v36[2]; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int16 v40; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v41; // [rsp+A2h] [rbp-5Eh]
  _DWORD v42[31]; // [rsp+A4h] [rbp-5Ch] BYREF
  char v43[128]; // [rsp+120h] [rbp+20h] BYREF

  *(_QWORD *)v36 = a8;
  v32 = a3;
  v34 = a2;
  v39 = a10;
  memset(v43, 0, sizeof(v43));
  memset(v42, 0, sizeof(v42));
  v12 = *(_DWORD *)(a9 + 8);
  v38 = 0LL;
  v13 = 0LL;
  v31 = 0;
  v14 = 0LL;
  v15 = *(__int128 ***)(a6 + 16);
  v33 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v16 = *v15;
  if ( v32 == 2 )
  {
    INETADDR_SETSOCKADDR(2, (__int64)v43, v16, v12, a4);
    v41 = a5;
    v42[0] = *a7;
    v40 = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)v43, v16, v12, a4);
    v17 = *(_OWORD *)a7;
    v40 = 23;
    v41 = a5;
    v42[5] = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&v42[1] = v17;
  }
  if ( AleHasRedirectRecordForFlow((PKSPIN_LOCK)*a1, (__int64)&v40, &v33) )
  {
    LODWORD(v18) = v33 + 336;
    if ( !*(_DWORD *)(v33 + 328) )
      v18 = (int *)v43;
    LODWORD(v29) = *(_DWORD *)(a9 + 40);
    LODWORD(Size) = *(_DWORD *)(a9 + 24);
    v19 = TlShimInjectRedirectedPacket(
            (int)v33 + 200,
            (int)v18,
            v33,
            v36[0],
            *a1,
            *(void **)(a9 + 16),
            Size,
            *(void **)(a9 + 32),
            v29,
            (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
            v34);
    v21 = v19;
    if ( !v19 )
      return 259;
  }
  else
  {
    TlShimQueryNonTcpRedirectRecords(v32 != 2 ? 0x29 : 0, a9, &v37);
    v13 = v37;
    v23 = v34;
    v24 = AlepCreateRedirectCallbackContext(
            *(__int64 *)v36,
            v43,
            &v40,
            *a1,
            *(void **)(a9 + 16),
            *(_DWORD *)(a9 + 24),
            *(void **)(a9 + 32),
            *(_DWORD *)(a9 + 40),
            ***(_DWORD ***)(a6 + 8),
            v34,
            v37,
            &v35);
    v21 = v24;
    if ( v24 )
    {
      WfpReportSysErrorAsNtStatus(v25, (int)"AlepCreateRedirectCallbackContext", v24);
      v14 = (void **)v35;
      goto LABEL_19;
    }
    v14 = (void **)v35;
    v13 = 0LL;
    v19 = AleInspectConnectRequest(
            (unsigned int *)*a1,
            *(_QWORD *)(v35 + 320),
            (__int64)&TlShimInspectConnectRequestComplete,
            0LL,
            v35,
            v23,
            v39,
            v43,
            (char *)&v40,
            &v38,
            &v31,
            (__int64)&v33);
    v21 = v19;
    if ( v19 == 259 )
      return (unsigned int)v21;
    if ( v19 )
    {
      v22 = "AleInspectConnectRequest";
      goto LABEL_9;
    }
    if ( !v31 )
      goto LABEL_19;
    TlShimFixupRedirectRecord(*a1, v33, v14 + 40);
    LODWORD(v30) = *(_DWORD *)(a9 + 40);
    LODWORD(Sizea) = *(_DWORD *)(a9 + 24);
    v19 = TlShimInjectRedirectedPacket(
            (int)&v40,
            (int)v43,
            v33,
            v36[0],
            *a1,
            *(void **)(a9 + 16),
            Sizea,
            *(void **)(a9 + 32),
            v30,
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
  WfpReportSysErrorAsNtStatus(v20, (int)v22, v19);
LABEL_19:
  if ( v33 )
    AleRedirectRecordDereference(v33);
  if ( v14 )
    AlepDestroyRedirectCallbackContext(v14);
  if ( v13 )
    AleRedirectRecordDereference(v13);
  if ( v21 < 0 )
    WfpReportStatus(v21, (int)"ProcessRedirectLayerForNonNativeTCP", 3803);
  return (unsigned int)v21;
}
