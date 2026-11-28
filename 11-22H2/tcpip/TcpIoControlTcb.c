/*
 * XREFs of TcpIoControlTcb @ 0x1C0003F10
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x1C0002430 (TcpTlConnectionIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0002314 (TcpComputeBacklogTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpFlushTcbDelivery @ 0x1C0004308 (TcpFlushTcbDelivery.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00280E0 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C0029410 (TcpComputeRtoTcb.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A33B4 (IN6ADDR_SETV4MAPPED.c)
 *     InetSetSockAddr @ 0x1C00ABCB8 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00DC51C (TcpTotalInOrderTcbInput.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C014507C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpQuerySecurityTcb @ 0x1C01494F4 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C014B21C (TcpValidateSetSilentModeRequest.c)
 *     AleInspectQueryOriginalDestination @ 0x1C0164590 (AleInspectQueryOriginalDestination.c)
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
  int v13; // edi
  KIRQL v15; // r15
  unsigned __int16 v16; // bp
  unsigned int v17; // ecx
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int v20; // eax
  _DWORD *v21; // r10
  unsigned int v22; // ecx
  KIRQL v23; // dl
  KIRQL v24; // di
  KIRQL v25; // bp
  ADDRESS_FAMILY v26; // si
  UCHAR v27; // al
  char v28; // r10
  int v29; // edx
  UCHAR v30; // al
  __int64 v31; // rdx
  KIRQL v32; // dl
  KSPIN_LOCK *v33; // rcx
  int v34; // ecx
  KIRQL v35; // r11
  __int16 v36; // cx
  char v37; // cl
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r8
  KIRQL v46; // r9
  __int64 v47; // [rsp+30h] [rbp-48h] BYREF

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
        v33 = SpinLock;
        goto LABEL_53;
      case 4:
        v24 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        if ( (SpinLock[15] & 2) == 0 )
        {
          TcpFlushTcbDelivery(SpinLock);
          if ( SpinLock[83] )
            TcpFlushTcbDelivery(SpinLock);
        }
        v12 = v24;
        goto LABEL_7;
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
      v25 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
        v26 = 23;
      else
        v26 = *(_WORD *)(SpinLock[2] + 24);
      v27 = SOCKADDR_SIZE(v26);
      v29 = v27;
      if ( a8 < v27 )
      {
        v13 = -1073741306;
      }
      else
      {
        LOBYTE(v29) = (v28 & 0x10) != 0;
        InetSetSockAddr(
          v26,
          v29,
          a7,
          *(_QWORD *)(SpinLock[3] + 16),
          *(_DWORD *)(SpinLock[3] + 8),
          *((_WORD *)SpinLock + 57));
        if ( (SpinLock[102] & 0x2000000) != 0 )
        {
          v30 = SOCKADDR_SIZE(v26);
          AleInspectQueryOriginalDestination(SpinLock[114], v31, a7, v30);
        }
        v13 = 0;
        *a9 = SOCKADDR_SIZE(v26);
      }
      goto LABEL_39;
    }
    v15 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
    {
      v16 = 23;
    }
    else
    {
      v16 = *(_WORD *)(SpinLock[2] + 24);
      if ( v16 >= 0x23u )
      {
        v17 = sockaddr_size[0];
LABEL_17:
        if ( a8 < v17 )
        {
          v13 = -1073741789;
          goto LABEL_22;
        }
        v18 = *((unsigned __int16 *)SpinLock + 56);
        v19 = *(_QWORD *)(*(_QWORD *)SpinLock[3] + 16LL);
        v20 = *(_DWORD *)(v19 + 8);
        v21 = *(_DWORD **)v19;
        if ( v16 == 23 )
        {
          if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
            IN6ADDR_SETV4MAPPED(a7, *(_QWORD *)v19, v20, v18);
          else
            INETADDR_SETSOCKADDR(23, a7, (_DWORD)v21, v20, v18);
        }
        else
        {
          *(_DWORD *)(a7 + 4) = *v21;
          *(_WORD *)a7 = 2;
          *(_WORD *)(a7 + 2) = v18;
          *(_QWORD *)(a7 + 8) = 0LL;
          if ( v16 >= 0x23u )
          {
            v22 = sockaddr_size[0];
            goto LABEL_21;
          }
        }
        v22 = sockaddr_size[v16];
LABEL_21:
        v13 = 0;
        *a9 = v22;
LABEL_22:
        v23 = v15;
LABEL_23:
        KeReleaseSpinLock(SpinLock, v23);
        return (unsigned int)v13;
      }
    }
    v17 = sockaddr_size[v16];
    goto LABEL_17;
  }
  if ( a4 == 52 )
  {
    if ( a6 >= 4 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v11 = *((_DWORD *)SpinLock + 204);
      if ( (v11 & 0x800) == 0 )
        *((_BYTE *)SpinLock + 164) = 0;
      v12 = v10;
      *((_DWORD *)SpinLock + 204) = v11 & 0xFFFFF7FF | (*a5 != 0 ? 0x800 : 0);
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
            v34 = *((_DWORD *)SpinLock + 27);
            *(_QWORD *)(a7 + 24) = -1LL;
            *(_DWORD *)a7 = v34;
            *(_QWORD *)(a7 + 32) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb(SpinLock));
            KeReleaseSpinLock(SpinLock, v35);
            *a9 = 56LL;
            return 0;
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v25 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = TcpValidateSetSilentModeRequest(SpinLock);
      if ( v13 >= 0 )
      {
        v36 = *((_WORD *)SpinLock + 407) | 8;
        *((_WORD *)SpinLock + 407) = v36;
        if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (v36 & 0x80u) != 0) && (byte_1C0221743 & 0x10) != 0 )
          McTemplateK0pqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)&v47,
            (_DWORD)SpinLock,
            0,
            0LL,
            SpinLock,
            0LL);
        v37 = *((_BYTE *)SpinLock + 802);
        if ( (v37 & 4) != 0 || (SpinLock[102] & 0x100) != 0 )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x8000u;
          *((_DWORD *)SpinLock + 204) &= ~0x100u;
          *((_BYTE *)SpinLock + 802) = v37 & 0xFB;
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
        }
      }
LABEL_39:
      v23 = v25;
      goto LABEL_23;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    LOBYTE(v38) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v41 = TcpTotalInOrderTcbInput(SpinLock, v39, v40, v38);
    v44 = TcpTotalAvailableTcbInput(v43, v42, v41);
    v32 = v46;
    *(_QWORD *)a7 = v44 + v45;
LABEL_53:
    KeReleaseSpinLock(v33, v32);
    *a9 = 8LL;
    return 0;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_WORD *)SpinLock + 62) |= 0x1000u;
LABEL_7:
  KeReleaseSpinLock(SpinLock, v12);
  *a9 = 0LL;
  return 0;
}
