/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     _InetFindAndReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     IpNlpSetPathInfo
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 *     TcpContinueCreateAndConnect
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveConnectRequestToPorts
 *     TcpResolveModifiedConnectRequestToPathAndAf
 *     TcpResolveModifiedConnectRequestToPorts
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  int v6; // edi
  int v7; // esi
  int v9; // eax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(__int64); // rax
  __int64 v20; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int64 v23; // rcx
  int *v24; // rdx
  int v25; // r14d
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  ADDRESS_FAMILY *v33; // r10
  UCHAR v34; // al
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // r10
  _QWORD v38[2]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v39[14]; // [rsp+70h] [rbp-59h] BYREF
  GUID v40; // [rsp+E0h] [rbp+17h] BYREF

  v6 = 0;
  v7 = a2;
  v38[0] = 0LL;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 816) |= 0x2000000u;
  }
  if ( a2 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 248LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL) = 0LL;
    *(_WORD *)(*(_QWORD *)(a1 + 688) + 226LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 272LL) = 0;
  }
  else
  {
    if ( a3 )
    {
      v20 = *(_QWORD *)(a1 + 688) + 156LL;
      if ( a4 != (__int128 *)v20 )
      {
        v21 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v20 = v21;
        }
        else
        {
          *(_OWORD *)v20 = v21;
          *(_QWORD *)(v20 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v20 + 24) = *((_DWORD *)a4 + 6);
        }
        v22 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 688) + 184LL) = v22;
        }
        else
        {
          v23 = *(_QWORD *)(a1 + 688);
          *(_OWORD *)(v23 + 184) = v22;
          *(_QWORD *)(v23 + 200) = *((_QWORD *)a5 + 2);
          *(_DWORD *)(v23 + 208) = *((_DWORD *)a5 + 6);
        }
        *(_BYTE *)(*(_QWORD *)(a1 + 688) + 224LL) = 1;
        *(_QWORD *)(*(_QWORD *)(a1 + 688) + 216LL) = a6;
      }
      v9 = TcpResolveModifiedConnectRequestToPathAndAf(a1, v38);
    }
    else
    {
      v9 = TcpResolveConnectRequestToPathAndAf(a1, v38);
    }
    v7 = v9;
  }
  v10 = v38[0];
  *(_QWORD *)(a1 + 24) = v38[0];
  if ( *(_BYTE *)(a1 + 685) )
  {
    v7 = -1073741536;
LABEL_18:
    TcpContinueCreateAndConnect(a1, v7, v6);
    return;
  }
  if ( v7 < 0 )
  {
    goto LABEL_18;
  }
  if ( !TcpipIsServerSKU )
  {
    memset(v39, 0, 0x68uLL);
    v17 = *(_QWORD *)(a1 + 16);
    v39[0] = v10;
    v39[9] = 0x100000001LL;
    v18 = *(_QWORD *)(v17 + 48);
    LODWORD(v39[2]) = 32;
    v19 = *(__int64 (__fastcall **)(__int64))(v18 + 88);
    if ( v19 == IpNlpSetPathInfo )
    {
      IpNlpSetPathInfo((__int64)v39);
    }
    else
    {
      v19((__int64)v39);
    }
    if ( SLODWORD(v39[10]) >= 0 )
    {
      *(_WORD *)(a1 + 814) |= 4u;
    }
  }
  v11 = *(_QWORD *)(a1 + 688);
  v12 = *(_QWORD *)(a1 + 16);
  v13 = *(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ (32 * *(unsigned __int8 *)(v11 + 272))) & 0x20;
  *(_DWORD *)(a1 + 116) = v13;
  if ( *(_QWORD *)(v11 + 232) == v12 )
  {
    *(_DWORD *)(a1 + 116) = v13 & 0xFFFFFFEF;
  }
  else
  {
    v24 = *(int **)(a1 + 1120);
    v25 = *v24;
    InetDereferenceCompartmentAf(v12, v24);
    InetDereferenceAf(*(_QWORD *)(a1 + 16), v26, v27);
    v28 = *(_QWORD *)(a1 + 688);
    v29 = *(_QWORD *)(v28 + 232);
    if ( *(_QWORD *)(v28 + 248) == v29 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v29 + 16), 1);
    }
    v30 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL);
    *(_DWORD *)(a1 + 116) |= 0x10u;
    *(_QWORD *)(a1 + 16) = v30;
    v31 = InetFindAndReferenceCompartmentAf(v30, v25);
    *(_QWORD *)(a1 + 1120) = v31;
    if ( !v31 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 8) != 0 )
      {
        v32 = *(_QWORD *)(a1 + 688);
        *(_QWORD *)v40.Data4 = 0LL;
        *(_QWORD *)&v40.Data1 = a1;
        SOCKADDR_SIZE(*(_WORD *)(v32 + 184));
        v34 = SOCKADDR_SIZE(*v33);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
          &v40,
          v34,
          v37,
          v35,
          v36,
          0,
          0,
          v25,
          a1,
          0);
      }
      v7 = -1073741564;
    }
  }
  v14 = *(_QWORD *)(a1 + 16);
  *(_WORD *)(a1 + 822) = *(_WORD *)(v14 + 24);
  if ( v7 < 0 )
  {
    goto LABEL_18;
  }
  v15 = 1220;
  if ( *(_WORD *)(v14 + 24) != 23 )
  {
    v15 = 536;
  }
  *(_DWORD *)(a1 + 168) = v15;
  v16 = *(_BYTE *)(*(_QWORD *)(a1 + 688) + 224LL)
      ? TcpResolveModifiedConnectRequestToPorts(a1)
      : TcpResolveConnectRequestToPorts(a1);
  v6 = v16;
  if ( v16 != 259 )
  {
    goto LABEL_18;
  }
}
