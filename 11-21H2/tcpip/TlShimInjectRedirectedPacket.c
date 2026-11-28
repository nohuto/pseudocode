/*
 * XREFs of TlShimInjectRedirectedPacket @ 0x1C014A42C
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C014A018 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C014A8F0 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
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
  NDIS_STATUS v12; // ebx
  const WSACMSGHDR *controlData; // r14
  void *v14; // r15
  _WORD *v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rax
  size_t v20; // r8
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  const char *v23; // rdx
  int v24; // r8d
  NET_BUFFER_LIST *v25; // rcx
  __int64 v26; // rdx
  struct _NET_BUFFER *FirstNetBuffer; // r12
  _WORD *v28; // rbx
  PVOID DataBuffer; // rax
  __int64 v30; // rax
  ADDRESS_FAMILY *v31; // r13
  const UCHAR *v32; // rax
  int v33; // eax
  _WORD *v34; // rax
  int v35; // eax
  UINT64 v36; // r8
  FWPS_TRANSPORT_SEND_PARAMS1 *v37; // rcx
  NET_BUFFER_LIST *netBufferList; // [rsp+78h] [rbp-61h] BYREF
  void *v40; // [rsp+80h] [rbp-59h] BYREF
  void *v41; // [rsp+88h] [rbp-51h] BYREF
  HANDLE completionContext; // [rsp+90h] [rbp-49h] BYREF
  int v43; // [rsp+98h] [rbp-41h]
  UINT64 endpointHandle; // [rsp+A0h] [rbp-39h]
  __int128 v45; // [rsp+A8h] [rbp-31h] BYREF
  __int128 v46; // [rsp+B8h] [rbp-21h]
  __int128 v47; // [rsp+C8h] [rbp-11h]

  netBufferList = 0LL;
  v11 = (void *)a3;
  v41 = 0LL;
  v12 = 0;
  v40 = 0LL;
  controlData = 0LL;
  endpointHandle = *(_QWORD *)(a5 + 536);
  v14 = 0LL;
  v15 = 0LL;
  completionContext = 0LL;
  v43 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( (_DWORD)Size )
  {
    v16 = WfpPoolAllocNonPaged((unsigned int)Size, 0x6C637241u, (__int64 *)&v41);
    v17 = v16;
    if ( v16 )
    {
      controlData = (const WSACMSGHDR *)v41;
      goto LABEL_49;
    }
    controlData = (const WSACMSGHDR *)v41;
    memmove(v41, Src, (unsigned int)Size);
  }
  if ( (_DWORD)a9 )
  {
    v18 = WfpPoolAllocNonPaged((unsigned int)a9, 0x6C637241u, (__int64 *)&v40);
    v14 = v40;
    v17 = v18;
    if ( v18 )
      goto LABEL_49;
    memmove(v40, a8, (unsigned int)a9);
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
LABEL_12:
      v24 = v21;
      goto LABEL_13;
    }
    if ( !v11 )
      goto LABEL_39;
    v25 = netBufferList;
    v26 = 8LL;
    FirstNetBuffer = netBufferList->FirstNetBuffer;
    if ( FirstNetBuffer )
    {
      v28 = a1;
      while ( 1 )
      {
        if ( v28[1] == *(_WORD *)(a3 + 74) )
          goto LABEL_23;
        if ( nextProtocol != IPPROTO_UDP )
        {
          if ( nextProtocol != IPPROTO_TCP )
            goto LABEL_23;
          LODWORD(v26) = 20;
        }
        *((_WORD *)NdisGetDataBuffer(FirstNetBuffer, v26, 0LL, 2u, 0) + 1) = v28[1];
LABEL_23:
        if ( (_DWORD)a9 )
        {
          v12 = NdisRetreatNetBufferDataStart(FirstNetBuffer, a9, 0, 0LL);
          if ( v12 )
          {
            v24 = v12;
            v23 = "NetioRetreatNetBuffer";
LABEL_13:
            v17 = WfpReportSysErrorAsNtStatus(v22, (int)v23, v24);
            goto LABEL_49;
          }
          DataBuffer = NdisGetDataBuffer(FirstNetBuffer, a9, 0LL, 1u, 0);
          memmove(DataBuffer, a8, (unsigned int)a9);
          v28 = a1;
        }
        FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        v26 = 8LL;
        if ( !FirstNetBuffer )
        {
          v25 = netBufferList;
          break;
        }
      }
    }
    v11 = (void *)a3;
    if ( (_DWORD)a9 || (*(_DWORD *)(a5 + 48) & 0x10) != 0 || *(_DWORD *)(a3 + 328) )
    {
      v30 = 4LL;
      v31 = a1;
      if ( *a1 != 23 )
        v30 = 2LL;
      v32 = (const UCHAR *)&a1[v30];
      if ( *(_WORD *)a2 != 23 )
        v26 = 4LL;
      v21 = FwpsConstructIpHeaderForTransportPacket0(
              v25,
              0,
              *a1,
              &a2[v26],
              v32,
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
      {
LABEL_36:
        v23 = "FwpsAllocateCloneNetBufferList0";
        goto LABEL_12;
      }
      v33 = 1;
    }
    else
    {
LABEL_39:
      v34 = v15 + 4;
      if ( *v15 != 23 )
        v34 = v15 + 2;
      *(_QWORD *)&v45 = v34;
      if ( *v15 == 23 )
        v35 = *((_DWORD *)v15 + 6);
      else
        v35 = 0;
      DWORD2(v45) = v35;
      v33 = v43;
      DWORD2(v47) = a9;
      v31 = a1;
      DWORD2(v46) = Size;
      *(_QWORD *)&v46 = controlData;
      *(_QWORD *)&v47 = v14;
    }
    v36 = endpointHandle;
    v37 = (FWPS_TRANSPORT_SEND_PARAMS1 *)&v45;
    *((_QWORD *)v15 + 18) = v11;
    if ( v33 )
      v37 = 0LL;
    v21 = FwpsInjectTransportSendAsync1(
            gNonTCPRedirectionInjectionHandle,
            v11,
            v36,
            0,
            v37,
            *v31,
            compartmentId,
            netBufferList,
            TlShimInjectRedirectedPacketComplete,
            v15);
    v22 = 0LL;
    v12 = v21;
    if ( !v21 )
    {
      netBufferList = 0LL;
      goto LABEL_49;
    }
    goto LABEL_36;
  }
LABEL_49:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v12 < 0 )
  {
    if ( v14 )
      WfpPoolFree(&v40);
    if ( controlData )
      WfpPoolFree(&v41);
    if ( v15 )
      WfpPoolFree(&completionContext);
  }
  return v17;
}
