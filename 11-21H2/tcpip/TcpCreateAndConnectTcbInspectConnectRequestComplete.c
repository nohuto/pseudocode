/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0045214 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0048F1C (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C004937C (TcpResolveConnectRequestToPorts.c)
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0137BF0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0138324 (TcpResolveModifiedConnectRequestToPorts.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        _DWORD *SpinLock,
        int a2,
        char a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  int v6; // esi
  int v8; // eax
  __int64 v9; // r14
  KSPIN_LOCK v10; // rax
  __int64 v11; // rcx
  void (__fastcall *v12)(_QWORD *); // rax
  KSPIN_LOCK v13; // rax
  KSPIN_LOCK v14; // r8
  int v15; // ecx
  KSPIN_LOCK v16; // rcx
  int v17; // eax
  __int64 result; // rax
  int *v19; // rdx
  int v20; // r14d
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  KSPIN_LOCK v25; // rcx
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  KSPIN_LOCK v28; // rcx
  KSPIN_LOCK v29; // rax
  ADDRESS_FAMILY *v30; // r10
  UCHAR v31; // al
  int v32; // edx
  __int64 v33; // r8
  __int64 v34; // r10
  _QWORD v35[2]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v36[14]; // [rsp+70h] [rbp-59h] BYREF
  _QWORD v37[2]; // [rsp+E0h] [rbp+17h] BYREF

  v6 = a2;
  v35[0] = 0LL;
  if ( a3 )
    SpinLock[178] |= 0x2000000u;
  if ( a2 < 0 )
  {
    *(_QWORD *)(*((_QWORD *)SpinLock + 73) + 248LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)SpinLock + 73) + 232LL) = 0LL;
    *(_WORD *)(*((_QWORD *)SpinLock + 73) + 226LL) = 0;
    *(_BYTE *)(*((_QWORD *)SpinLock + 73) + 272LL) = 0;
  }
  else
  {
    if ( a3 )
    {
      v25 = *((_QWORD *)SpinLock + 73) + 156LL;
      if ( a4 != (__int128 *)v25 )
      {
        v26 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v25 = v26;
        }
        else
        {
          *(_OWORD *)v25 = v26;
          *(_QWORD *)(v25 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v25 + 24) = *((_DWORD *)a4 + 6);
        }
        v27 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*((_QWORD *)SpinLock + 73) + 184LL) = v27;
        }
        else
        {
          v28 = *((_QWORD *)SpinLock + 73);
          *(_OWORD *)(v28 + 184) = v27;
          *(_QWORD *)(v28 + 200) = *((_QWORD *)a5 + 2);
          *(_DWORD *)(v28 + 208) = *((_DWORD *)a5 + 6);
        }
        *(_BYTE *)(*((_QWORD *)SpinLock + 73) + 224LL) = 1;
        *(_QWORD *)(*((_QWORD *)SpinLock + 73) + 216LL) = a6;
      }
      v8 = TcpResolveModifiedConnectRequestToPathAndAf(SpinLock, v35);
    }
    else
    {
      v8 = TcpResolveConnectRequestToPathAndAf((__int64)SpinLock, (__int64)v35);
    }
    v6 = v8;
  }
  v9 = v35[0];
  *((_QWORD *)SpinLock + 3) = v35[0];
  if ( *((_BYTE *)SpinLock + 581) || v6 < 0 )
    return TcpContinueCreateAndConnect((PKSPIN_LOCK)SpinLock);
  if ( !TcpipIsServerSKU )
  {
    memset(v36, 0, 0x68uLL);
    v10 = *((_QWORD *)SpinLock + 2);
    v36[0] = v9;
    v36[9] = 0x100000001LL;
    v11 = *(_QWORD *)(v10 + 48);
    LODWORD(v36[2]) = 32;
    v12 = *(void (__fastcall **)(_QWORD *))(v11 + 88);
    if ( (char *)v12 == (char *)IpNlpSetPathInfo )
      IpNlpSetPathInfo(v36);
    else
      v12(v36);
    if ( SLODWORD(v36[10]) >= 0 )
      *((_WORD *)SpinLock + 355) |= 4u;
  }
  v13 = *((_QWORD *)SpinLock + 73);
  v14 = *((_QWORD *)SpinLock + 2);
  v15 = SpinLock[29] ^ (SpinLock[29] ^ (32 * *(unsigned __int8 *)(v13 + 272))) & 0x20;
  SpinLock[29] = v15;
  if ( *(_QWORD *)(v13 + 232) == v14 )
  {
    SpinLock[29] = v15 & 0xFFFFFFEF;
  }
  else
  {
    v19 = (int *)*((_QWORD *)SpinLock + 136);
    v20 = *v19;
    InetDereferenceCompartmentAf(v14, v19);
    InetDereferenceAf(*((_QWORD *)SpinLock + 2));
    v21 = *((_QWORD *)SpinLock + 73);
    v22 = *(_QWORD *)(v21 + 232);
    if ( *(_QWORD *)(v21 + 248) == v22 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v22 + 16), 1LL);
      v21 = *((_QWORD *)SpinLock + 73);
    }
    v23 = *(_QWORD *)(v21 + 232);
    SpinLock[29] |= 0x10u;
    *((_QWORD *)SpinLock + 2) = v23;
    v24 = InetFindAndReferenceCompartmentAf(v23, v20);
    *((_QWORD *)SpinLock + 136) = v24;
    if ( !v24 )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 8) != 0 )
      {
        v29 = *((_QWORD *)SpinLock + 73);
        v37[1] = 0LL;
        v37[0] = SpinLock;
        SOCKADDR_SIZE(*(_WORD *)(v29 + 184));
        v31 = SOCKADDR_SIZE(*v30);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v37,
          v31,
          v34,
          v32,
          v33,
          0,
          0,
          v20,
          (char)SpinLock,
          0);
      }
      v6 = -1073741564;
    }
  }
  v16 = *((_QWORD *)SpinLock + 2);
  *((_WORD *)SpinLock + 359) = *(_WORD *)(v16 + 24);
  if ( v6 < 0 )
    return TcpContinueCreateAndConnect((PKSPIN_LOCK)SpinLock);
  v17 = 1220;
  if ( *(_WORD *)(v16 + 24) != 23 )
    v17 = 536;
  SpinLock[41] = v17;
  result = *(_BYTE *)(*((_QWORD *)SpinLock + 73) + 224LL)
         ? TcpResolveModifiedConnectRequestToPorts(SpinLock)
         : TcpResolveConnectRequestToPorts((__int64)SpinLock);
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnect((PKSPIN_LOCK)SpinLock);
  return result;
}
