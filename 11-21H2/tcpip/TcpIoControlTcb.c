/*
 * XREFs of TcpIoControlTcb @ 0x1C0043704
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00428C0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0002370 (TcpComputeBacklogTcbSend.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     TcpFlushRequestReceive @ 0x1C0043C64 (TcpFlushRequestReceive.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0043FFC (InetSetSockAddr.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C00717B8 (Ipv6UnicastAddressScope.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008C8B8 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00CCB7A (TcpTotalInOrderTcbInput.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpQuerySecurityTcb @ 0x1C0137398 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C013AD0C (TcpValidateSetSilentModeRequest.c)
 *     AleInspectQueryOriginalDestination @ 0x1C015571C (AleInspectQueryOriginalDestination.c)
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        _QWORD *a9)
{
  KIRQL v10; // al
  int v11; // r8d
  KIRQL v12; // dl
  KSPIN_LOCK *v13; // rcx
  int v14; // edi
  KIRQL v16; // r15
  unsigned __int16 v17; // bp
  unsigned int v18; // ecx
  __int16 v19; // r9
  __int64 v20; // rax
  int v21; // r10d
  const IN_ADDR *v22; // rcx
  unsigned int v23; // ecx
  KIRQL v24; // dl
  const IN6_ADDR *v25; // r9
  __int128 v26; // xmm0
  int v27; // r8d
  unsigned int v28; // r10d
  KIRQL v29; // al
  KIRQL v30; // di
  KIRQL v31; // bp
  ADDRESS_FAMILY v32; // si
  UCHAR v33; // al
  char v34; // r10
  int v35; // edx
  UCHAR v36; // al
  __int64 v37; // rdx
  KIRQL v38; // dl
  KSPIN_LOCK *v39; // rcx
  int v40; // ecx
  KIRQL v41; // r11
  __int16 v42; // cx
  char v43; // cl
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  KIRQL v50; // r9
  __int64 v51; // [rsp+30h] [rbp-48h] BYREF

  if ( a4 <= 44 )
  {
    switch ( a4 )
    {
      case 44:
        if ( a8 < 8 )
          return (unsigned int)-1073741306;
        *(_QWORD *)a7 = 0LL;
        KeAcquireSpinLockRaiseToDpc(SpinLock);
        *(_QWORD *)a7 = TcpComputeBacklogTcbSend((__int64)SpinLock);
        v39 = SpinLock;
        goto LABEL_60;
      case 4:
        v29 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v13 = SpinLock;
        v30 = v29;
        if ( (SpinLock[15] & 2) == 0 )
        {
          TcpFlushRequestReceive(SpinLock);
          v13 = SpinLock;
        }
        v12 = v30;
        goto LABEL_8;
      case 8:
        return (unsigned int)-1073741253;
    }
    if ( a4 != 16 )
    {
      if ( a4 != 20 )
      {
        if ( a4 == 32 )
        {
          if ( a8 >= 8 )
          {
            *a9 = 0LL;
            return (unsigned int)TcpQuerySecurityTcb(SpinLock, a2, a3, a7);
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v31 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
        v32 = 23;
      else
        v32 = *(_WORD *)(SpinLock[2] + 24);
      v33 = SOCKADDR_SIZE(v32);
      v35 = v33;
      if ( a8 < v33 )
      {
        v14 = -1073741306;
      }
      else
      {
        LOBYTE(v35) = (v34 & 0x10) != 0;
        InetSetSockAddr(
          v32,
          v35,
          a7,
          *(_QWORD *)(SpinLock[3] + 16),
          *(_DWORD *)(SpinLock[3] + 8),
          *((_WORD *)SpinLock + 57));
        if ( (SpinLock[89] & 0x2000000) != 0 )
        {
          v36 = SOCKADDR_SIZE(v32);
          AleInspectQueryOriginalDestination(SpinLock[101], v37, a7, v36);
        }
        v14 = 0;
        *a9 = SOCKADDR_SIZE(v32);
      }
      goto LABEL_47;
    }
    v16 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
    {
      v17 = 23;
    }
    else
    {
      v17 = *(_WORD *)(SpinLock[2] + 24);
      if ( v17 >= 0x23u )
      {
        v18 = sockaddr_size[0];
LABEL_18:
        if ( a8 < v18 )
        {
          v14 = -1073741789;
          goto LABEL_23;
        }
        v19 = *((_WORD *)SpinLock + 56);
        v20 = *(_QWORD *)(*(_QWORD *)SpinLock[3] + 16LL);
        v21 = *(_DWORD *)(v20 + 8);
        v22 = *(const IN_ADDR **)v20;
        if ( v17 == 23 )
        {
          if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
          {
            IN6ADDR_SETV4MAPPED(a7, *(const IN_ADDR **)v20, v21, v19);
          }
          else
          {
            *(_DWORD *)(a7 + 4) = 0;
            *(_WORD *)(a7 + 2) = v19;
            v25 = (const IN6_ADDR *)(a7 + 8);
            *(_WORD *)a7 = 23;
            v26 = *(_OWORD *)&v22->S_un.S_un_b.s_b1;
            *(_DWORD *)(a7 + 24) = v21;
            *(_OWORD *)(a7 + 8) = v26;
            if ( *(_BYTE *)(a7 + 8) != 0xFF )
              Ipv6UnicastAddressScope(a7 + 8);
            if ( IN6_IS_ADDR_LOOPBACK(v25) || v27 == 14 )
            {
              *(_DWORD *)(a7 + 24) = 0;
              v28 = 0;
            }
            if ( v28 >> 28 == v27 )
              *(_DWORD *)(a7 + 24) = v28 & 0xFFFFFFF;
          }
        }
        else
        {
          *(IN_ADDR *)(a7 + 4) = *v22;
          *(_WORD *)a7 = 2;
          *(_WORD *)(a7 + 2) = v19;
          *(_QWORD *)(a7 + 8) = 0LL;
          if ( v17 >= 0x23u )
          {
            v23 = sockaddr_size[0];
            goto LABEL_22;
          }
        }
        v23 = sockaddr_size[v17];
LABEL_22:
        v14 = 0;
        *a9 = v23;
LABEL_23:
        v24 = v16;
LABEL_24:
        KeReleaseSpinLock(SpinLock, v24);
        return (unsigned int)v14;
      }
    }
    v18 = sockaddr_size[v17];
    goto LABEL_18;
  }
  if ( a4 == 52 )
  {
    if ( a6 >= 4 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v11 = *((_DWORD *)SpinLock + 178);
      if ( (v11 & 0x800) == 0 )
        *((_BYTE *)SpinLock + 161) = 0;
      v12 = v10;
      *((_DWORD *)SpinLock + 178) = v11 & 0xFFFFF7FF | (*a5 != 0 ? 0x800 : 0);
      goto LABEL_7;
    }
    return (unsigned int)-1073741306;
  }
  if ( a4 != 60 )
  {
    if ( a4 != 48 )
    {
      if ( a4 != 56 )
      {
        if ( a4 == 400 )
        {
          if ( a8 >= 0x38 )
          {
            *(_OWORD *)a7 = 0LL;
            *(_OWORD *)(a7 + 16) = 0LL;
            *(_OWORD *)(a7 + 32) = 0LL;
            *(_QWORD *)(a7 + 48) = 0LL;
            KeAcquireSpinLockRaiseToDpc(SpinLock);
            v40 = *((_DWORD *)SpinLock + 27);
            *(_QWORD *)(a7 + 24) = -1LL;
            *(_DWORD *)a7 = v40;
            *(_QWORD *)(a7 + 32) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb(SpinLock));
            KeReleaseSpinLock(SpinLock, v41);
            *a9 = 56LL;
            return 0;
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v31 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v14 = TcpValidateSetSilentModeRequest(SpinLock);
      if ( v14 >= 0 )
      {
        v42 = *((_WORD *)SpinLock + 355) | 8;
        *((_WORD *)SpinLock + 355) = v42;
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (v42 & 0x80u) != 0) && (byte_1C0219083 & 0x10) != 0 )
          McTemplateK0pqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)&v51,
            (_DWORD)SpinLock,
            0,
            0LL,
            SpinLock,
            0LL);
        v43 = *((_BYTE *)SpinLock + 698);
        if ( (v43 & 4) != 0 || (SpinLock[89] & 0x100) != 0 )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x8000u;
          *((_DWORD *)SpinLock + 178) &= ~0x100u;
          *((_BYTE *)SpinLock + 698) = v43 & 0xFB;
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
        }
      }
LABEL_47:
      v24 = v31;
      goto LABEL_24;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    LOBYTE(v44) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock, v45, v46, v44);
    v48 = TcpTotalAvailableTcbInput(v47);
    v38 = v50;
    *(_QWORD *)a7 = v48 + v49;
LABEL_60:
    KeReleaseSpinLock(v39, v38);
    *a9 = 8LL;
    return 0;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_WORD *)SpinLock + 61) |= 0x1000u;
LABEL_7:
  v13 = SpinLock;
LABEL_8:
  KeReleaseSpinLock(v13, v12);
  *a9 = 0LL;
  return 0;
}
