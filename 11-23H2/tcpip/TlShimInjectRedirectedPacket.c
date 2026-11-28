/*
 * XREFs of TlShimInjectRedirectedPacket @ 0x1C015BD08
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C015B7E0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C015C1E0 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportStatus @ 0x1C00D2358 (WfpReportStatus.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall TlShimInjectRedirectedPacket(
        _WORD *a1,
        const UCHAR *a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        void *Src,
        size_t Size,
        void *a8,
        size_t a9,
        COMPARTMENT_ID compartmentId,
        IPPROTO nextProtocol)
{
  void *v11; // r12
  int v12; // edi
  const WSACMSGHDR *controlData; // r14
  void *v14; // r15
  _WORD *v15; // rsi
  __int64 v16; // rax
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  size_t v20; // r8
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  const char *v23; // rdx
  NET_BUFFER_LIST *v24; // rcx
  __int64 v25; // rdx
  struct _NET_BUFFER *FirstNetBuffer; // r12
  _WORD *v27; // rdi
  PVOID DataBuffer; // rax
  __int64 v29; // rax
  ADDRESS_FAMILY *v30; // r13
  const UCHAR *v31; // rax
  int v32; // eax
  _WORD *v33; // rax
  int v34; // eax
  UINT64 v35; // r8
  FWPS_TRANSPORT_SEND_PARAMS1 *v36; // rcx
  NET_BUFFER_LIST *netBufferList; // [rsp+78h] [rbp-61h] BYREF
  void *v39; // [rsp+80h] [rbp-59h] BYREF
  void *v40; // [rsp+88h] [rbp-51h] BYREF
  HANDLE completionContext; // [rsp+90h] [rbp-49h] BYREF
  int v42; // [rsp+98h] [rbp-41h]
  UINT64 endpointHandle; // [rsp+A0h] [rbp-39h]
  __int128 v44; // [rsp+A8h] [rbp-31h] BYREF
  __int128 v45; // [rsp+B8h] [rbp-21h]
  __int128 v46; // [rsp+C8h] [rbp-11h]

  netBufferList = 0LL;
  v11 = (void *)a3;
  v40 = 0LL;
  v12 = 0;
  v39 = 0LL;
  controlData = 0LL;
  endpointHandle = *(_QWORD *)(a5 + 536);
  v14 = 0LL;
  v15 = 0LL;
  completionContext = 0LL;
  v42 = 0;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( (_DWORD)Size )
  {
    v16 = WfpPoolAllocNonPaged((unsigned int)Size, 0x6C637241u, (__int64 *)&v40);
    v17 = v16;
    if ( v16 )
    {
      controlData = (const WSACMSGHDR *)v40;
      goto LABEL_48;
    }
    controlData = (const WSACMSGHDR *)v40;
    memmove(v40, Src, (unsigned int)Size);
  }
  if ( (_DWORD)a9 )
  {
    v18 = WfpPoolAllocNonPaged((unsigned int)a9, 0x6C637241u, (__int64 *)&v39);
    v14 = v39;
    v17 = v18;
    if ( v18 )
      goto LABEL_48;
    memmove(v39, a8, (unsigned int)a9);
  }
  v19 = WfpPoolAllocNonPaged(152LL, 0x6C637241u, (__int64 *)&completionContext);
  v15 = completionContext;
  v17 = v19;
  if ( !v19 )
  {
    *((_QWORD *)completionContext + 16) = controlData;
    v20 = 28LL;
    *((_QWORD *)v15 + 17) = v14;
    if ( *a1 != 23 )
      v20 = 16LL;
    memmove(v15, a1, v20);
    v21 = FwpsAllocateCloneNetBufferList0(a4, 0LL, 0LL, 0, &netBufferList);
    v12 = v21;
    if ( v21 )
    {
      v23 = "F wpsAllocateCloneNetBufferList0";
      goto LABEL_12;
    }
    if ( !v11 )
      goto LABEL_38;
    v24 = netBufferList;
    v25 = 8LL;
    FirstNetBuffer = netBufferList->FirstNetBuffer;
    if ( FirstNetBuffer )
    {
      v27 = a1;
      while ( 1 )
      {
        if ( v27[1] == *(_WORD *)(a3 + 74) )
          goto LABEL_22;
        if ( nextProtocol != IPPROTO_UDP )
        {
          if ( nextProtocol != IPPROTO_TCP )
            goto LABEL_22;
          LODWORD(v25) = 20;
        }
        *((_WORD *)NdisGetDataBuffer(FirstNetBuffer, v25, 0LL, 2u, 0) + 1) = v27[1];
LABEL_22:
        if ( (_DWORD)a9 )
        {
          v21 = NdisRetreatNetBufferDataStart(FirstNetBuffer, a9, 0, 0LL);
          v12 = v21;
          if ( v21 )
          {
            v23 = "NetioRetreatNetBuffer";
LABEL_12:
            v17 = WfpReportSysErrorAsNtStatus(v22, (int)v23, v21);
            goto LABEL_48;
          }
          DataBuffer = NdisGetDataBuffer(FirstNetBuffer, a9, 0LL, 1u, 0);
          memmove(DataBuffer, a8, (unsigned int)a9);
          v27 = a1;
        }
        FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        v25 = 8LL;
        if ( !FirstNetBuffer )
        {
          v24 = netBufferList;
          break;
        }
      }
    }
    v11 = (void *)a3;
    if ( (_DWORD)a9 || (*(_DWORD *)(a5 + 48) & 0x10) != 0 || *(_DWORD *)(a3 + 328) )
    {
      v29 = 4LL;
      v30 = a1;
      if ( *a1 != 23 )
        v29 = 2LL;
      v31 = (const UCHAR *)&a1[v29];
      if ( *(_WORD *)a2 != 23 )
        v25 = 4LL;
      v21 = FwpsConstructIpHeaderForTransportPacket0(
              v24,
              0,
              *a1,
              &a2[v25],
              v31,
              nextProtocol,
              endpointHandle,
              controlData,
              Size,
              0,
              0LL,
              0,
              0);
      v12 = v21;
      if ( v21 )
        goto LABEL_35;
      v32 = 1;
    }
    else
    {
LABEL_38:
      v33 = v15 + 4;
      if ( *v15 != 23 )
        v33 = v15 + 2;
      *(_QWORD *)&v44 = v33;
      if ( *v15 == 23 )
        v34 = *((_DWORD *)v15 + 6);
      else
        v34 = 0;
      DWORD2(v44) = v34;
      v32 = v42;
      DWORD2(v46) = a9;
      v30 = a1;
      DWORD2(v45) = Size;
      *(_QWORD *)&v45 = controlData;
      *(_QWORD *)&v46 = v14;
    }
    v35 = endpointHandle;
    v36 = (FWPS_TRANSPORT_SEND_PARAMS1 *)&v44;
    *((_QWORD *)v15 + 18) = v11;
    if ( v32 )
      v36 = 0LL;
    v21 = FwpsInjectTransportSendAsync1(
            gNonTCPRedirectionInjectionHandle,
            v11,
            v35,
            0,
            v36,
            *v30,
            compartmentId,
            netBufferList,
            TlShimInjectRedirectedPacketComplete,
            v15);
    v12 = v21;
    if ( !v21 )
    {
      netBufferList = 0LL;
      goto LABEL_48;
    }
LABEL_35:
    v23 = "FwpsAllocateCloneNetBufferList0";
    goto LABEL_12;
  }
LABEL_48:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v12 < 0 )
  {
    if ( v14 )
      WfpPoolFree(&v39);
    if ( controlData )
      WfpPoolFree(&v40);
    if ( v15 )
      WfpPoolFree(&completionContext);
  }
  if ( v17 < 0 )
    WfpReportStatus(v17, (int)"TlShimInjectRedirectedPacket", 3342);
  return (unsigned int)v17;
}
