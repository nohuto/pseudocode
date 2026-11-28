/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006EFC0
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004BB7C (_InetDereferenceCompartmentAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C006F168 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006F240 (TcpResolveConnectRequestToPathAndAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00AD114 (_InetFindAndReferenceCompartmentAf.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C014A750 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014AE7C (TcpResolveModifiedConnectRequestToPorts.c)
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
  __int64 (__fastcall *v19)(__int64 *); // rax
  __int64 v20; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int64 v23; // rcx
  unsigned int *v24; // rdx
  unsigned int v25; // r14d
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  ADDRESS_FAMILY *v31; // r10
  UCHAR v32; // al
  int v33; // edx
  __int64 v34; // r8
  __int64 v35; // r10
  _QWORD v36[2]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v37[14]; // [rsp+70h] [rbp-59h] BYREF
  _QWORD v38[2]; // [rsp+E0h] [rbp+17h] BYREF

  v6 = 0;
  v7 = a2;
  v36[0] = 0LL;
  if ( a3 )
    *(_DWORD *)(a1 + 816) |= 0x2000000u;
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
      v9 = TcpResolveModifiedConnectRequestToPathAndAf(a1, v36);
    }
    else
    {
      v9 = TcpResolveConnectRequestToPathAndAf(a1, v36);
    }
    v7 = v9;
  }
  v10 = v36[0];
  *(_QWORD *)(a1 + 24) = v36[0];
  if ( *(_BYTE *)(a1 + 685) )
  {
    v7 = -1073741536;
LABEL_18:
    TcpContinueCreateAndConnect(a1, v7, v6);
    return;
  }
  if ( v7 < 0 )
    goto LABEL_18;
  if ( !TcpipIsServerSKU )
  {
    memset(v37, 0, 0x68uLL);
    v17 = *(_QWORD *)(a1 + 16);
    v37[0] = v10;
    v37[9] = 0x100000001LL;
    v18 = *(_QWORD *)(v17 + 48);
    LODWORD(v37[2]) = 32;
    v19 = *(__int64 (__fastcall **)(__int64 *))(v18 + 88);
    if ( v19 == IpNlpSetPathInfo )
      IpNlpSetPathInfo(v37);
    else
      v19(v37);
    if ( SLODWORD(v37[10]) >= 0 )
      *(_WORD *)(a1 + 814) |= 4u;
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
    v24 = *(unsigned int **)(a1 + 1120);
    v25 = *v24;
    InetDereferenceCompartmentAf(v12, v24);
    InetDereferenceAf(*(_QWORD *)(a1 + 16));
    v26 = *(_QWORD *)(a1 + 688);
    v27 = *(_QWORD *)(v26 + 232);
    if ( *(_QWORD *)(v26 + 248) == v27 )
      CarAcquireCacheAwareReference(*(_QWORD *)(v27 + 16), 1);
    v28 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 232LL);
    *(_DWORD *)(a1 + 116) |= 0x10u;
    *(_QWORD *)(a1 + 16) = v28;
    v29 = InetFindAndReferenceCompartmentAf(v28, v25);
    *(_QWORD *)(a1 + 1120) = v29;
    if ( !v29 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 8) != 0 )
      {
        v30 = *(_QWORD *)(a1 + 688);
        v38[1] = 0LL;
        v38[0] = a1;
        SOCKADDR_SIZE(*(_WORD *)(v30 + 184));
        v32 = SOCKADDR_SIZE(*v31);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
          (unsigned int)v38,
          v32,
          v35,
          v33,
          v34,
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
    goto LABEL_18;
  v15 = 1220;
  if ( *(_WORD *)(v14 + 24) != 23 )
    v15 = 536;
  *(_DWORD *)(a1 + 168) = v15;
  v16 = *(_BYTE *)(*(_QWORD *)(a1 + 688) + 224LL)
      ? TcpResolveModifiedConnectRequestToPorts(a1)
      : TcpResolveConnectRequestToPorts(a1);
  v6 = v16;
  if ( v16 != 259 )
    goto LABEL_18;
}
