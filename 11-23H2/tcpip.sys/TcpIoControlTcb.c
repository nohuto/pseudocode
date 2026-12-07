/*
 * XREFs of TcpIoControlTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectQueryOriginalDestination
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetSetSockAddr
 *     McTemplateK0pqp_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpComputeBacklogTcbSend
 *     TcpComputeRtoTcb
 *     TcpFlushTcbDelivery
 *     TcpQuerySecurityTcb
 *     TcpStopTimerTcbAndTraceInternal
 *     TcpTotalAvailableTcbInput
 *     TcpTotalInOrderTcbInput
 *     TcpValidateSetSilentModeRequest
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        void *a2,
        void *a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        PSOCKADDR a,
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
  USHORT port; // r9
  __int64 v19; // rdx
  SCOPE_ID v20; // eax
  const IN_ADDR *v21; // r10
  unsigned int v22; // ecx
  KIRQL v23; // dl
  KIRQL v24; // di
  LARGE_INTEGER *v25; // rdx
  KIRQL v26; // bp
  ADDRESS_FAMILY v27; // si
  char v28; // r10
  UCHAR v29; // al
  __int64 v30; // rdx
  KIRQL v31; // dl
  KSPIN_LOCK *v32; // rcx
  int v33; // ecx
  KIRQL v34; // r11
  __int64 v35; // rdx
  __int16 v36; // cx
  char v37; // cl
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r8
  KIRQL v44; // r9
  GUID v45; // [rsp+30h] [rbp-48h] BYREF

  if ( a4 <= 44 )
  {
    switch ( a4 )
    {
      case 44:
        if ( a8 < 8 )
        {
          return (unsigned int)-1073741306;
        }
        *(_QWORD *)&a->sa_family = 0LL;
        KeAcquireSpinLockRaiseToDpc(SpinLock);
        *(_QWORD *)&a->sa_family = TcpComputeBacklogTcbSend((__int64)SpinLock);
        v32 = SpinLock;
        goto LABEL_53;
      case 4:
        v24 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        if ( (SpinLock[15] & 2) == 0 )
        {
          TcpFlushTcbDelivery((LARGE_INTEGER *)SpinLock, (LARGE_INTEGER *)SpinLock + 70, 0xC0000120);
          v25 = (LARGE_INTEGER *)SpinLock[83];
          if ( v25 )
          {
            TcpFlushTcbDelivery((LARGE_INTEGER *)SpinLock, v25, 0xC0000120);
          }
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
            return (unsigned int)TcpQuerySecurityTcb((volatile signed __int32 *)SpinLock, a2, a3, a);
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v26 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
      {
        v27 = 23;
      }
      else
      {
        v27 = *(_WORD *)(SpinLock[2] + 24);
      }
      if ( a8 < SOCKADDR_SIZE(v27) )
      {
        v13 = -1073741306;
      }
      else
      {
        InetSetSockAddr(
          v27,
          (v28 & 0x10) != 0,
          a,
          *(const IN_ADDR **)(SpinLock[3] + 16),
          *(SCOPE_ID *)(SpinLock[3] + 8),
          *((_WORD *)SpinLock + 57));
        if ( (SpinLock[102] & 0x2000000) != 0 )
        {
          v29 = SOCKADDR_SIZE(v27);
          AleInspectQueryOriginalDestination(SpinLock[114], v30, a, v29);
        }
        v13 = 0;
        *a9 = SOCKADDR_SIZE(v27);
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
        port = *((_WORD *)SpinLock + 56);
        v19 = *(_QWORD *)(*(_QWORD *)SpinLock[3] + 16LL);
        v20.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v19 + 8);
        v21 = *(const IN_ADDR **)v19;
        if ( v16 == 23 )
        {
          if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
          {
            IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)a, *(const IN_ADDR **)v19, v20, port);
          }
          else
          {
            INETADDR_SETSOCKADDR(0x17u, a, v21, v20, port);
          }
        }
        else
        {
          *(IN_ADDR *)&a->sa_data[2] = *v21;
          a->sa_family = 2;
          *(_WORD *)a->sa_data = port;
          *(_QWORD *)&a->sa_data[6] = 0LL;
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
      {
        *((_BYTE *)SpinLock + 164) = 0;
      }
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
            *a = 0LL;
            a[1] = 0LL;
            a[2] = 0LL;
            *(_QWORD *)&a[3].sa_family = 0LL;
            KeAcquireSpinLockRaiseToDpc(SpinLock);
            v33 = *((_DWORD *)SpinLock + 27);
            *(_QWORD *)&a[1].sa_data[6] = -1LL;
            *(_DWORD *)&a->sa_family = v33;
            *(_QWORD *)&a[2].sa_family = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb((__int64)SpinLock));
            KeReleaseSpinLock(SpinLock, v34);
            *a9 = 56LL;
            return 0;
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v26 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = TcpValidateSetSilentModeRequest(SpinLock, v35);
      if ( v13 >= 0 )
      {
        v36 = *((_WORD *)SpinLock + 407) | 8;
        *((_WORD *)SpinLock + 407) = v36;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (v36 & 0x80u) != 0) && (unk_1C0222703 & 0x10) != 0 )
        {
          *(_QWORD *)v45.Data4 = 0LL;
          *(_QWORD *)&v45.Data1 = SpinLock;
          McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v45, SpinLock, 0, 0LL);
        }
        v37 = *((_BYTE *)SpinLock + 802);
        if ( (v37 & 4) != 0 || (SpinLock[102] & 0x100) != 0 )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x8000u;
          *((_DWORD *)SpinLock + 204) &= ~0x100u;
          *((_BYTE *)SpinLock + 802) = v37 & 0xFB;
          TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
        }
      }
LABEL_39:
      v23 = v26;
      goto LABEL_23;
    }
    if ( a8 < 8 )
    {
      return (unsigned int)-1073741306;
    }
    *(_QWORD *)&a->sa_family = 0LL;
    LOBYTE(v38) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock, v39, v40, v38);
    v42 = TcpTotalAvailableTcbInput(v41);
    v31 = v44;
    *(_QWORD *)&a->sa_family = v42 + v43;
LABEL_53:
    KeReleaseSpinLock(v32, v31);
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
