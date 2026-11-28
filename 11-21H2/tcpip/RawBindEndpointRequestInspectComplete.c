/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1C00A2BC0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C00A2B00 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0045278 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     RawBindEndpointInspectComplete @ 0x1C00A2DD0 (RawBindEndpointInspectComplete.c)
 *     InetInspectRaw @ 0x1C00A2F14 (InetInspectRaw.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x1C0146C78 (McTemplateK0pqqbr2qq_EtwWriteTransfer.c)
 */

__int64 __fastcall RawBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, char *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  SOCKADDR_IN6 *v6; // rdi
  char *v9; // rcx
  int v10; // r9d
  int v11; // esi
  int v12; // ecx
  char *v13; // rcx
  char *v14; // rax
  char **v15; // rdx
  int v16; // edx
  __int64 v17; // r9
  char v18; // si
  __int128 v19; // xmm0
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v21; // al
  KIRQL v22; // r15
  __int64 v23; // rcx
  int v24; // edx
  ADDRESS_FAMILY v25; // di
  __int64 v26; // r8
  UCHAR v27; // al
  __int64 v28; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+68h] [rbp-19h] BYREF
  __int64 v31; // [rsp+80h] [rbp-1h] BYREF
  __int64 v32; // [rsp+88h] [rbp+7h]

  v4 = P[1];
  result = 0LL;
  v6 = (SOCKADDR_IN6 *)a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 >= 0 )
  {
    v9 = (char *)P + 52;
    if ( a4 != v9 )
    {
      if ( a3 )
      {
        v19 = *(_OWORD *)a4;
        if ( *(_WORD *)a4 == 2 )
        {
          *(_OWORD *)v9 = v19;
        }
        else
        {
          *(_OWORD *)v9 = v19;
          *((_QWORD *)v9 + 2) = *((_QWORD *)a4 + 2);
          *((_DWORD *)v9 + 6) = *((_DWORD *)a4 + 6);
        }
        *((_BYTE *)P + 80) = 1;
      }
      else
      {
        v6 = (SOCKADDR_IN6 *)v9;
      }
    }
    v10 = *(_DWORD *)(v4 + 24) >> 3;
    LOBYTE(v10) = (*(_DWORD *)(v4 + 24) & 8) != 0;
    v11 = InetResolveSockAddrToLocalAddressAndAf(
            (int)&RawInetTransport,
            *(_QWORD *)(v4 + 56),
            *(int **)(v4 + 96),
            v10,
            v6,
            (__int64)(P + 6),
            (__int64)P + 50,
            P + 5,
            P + 4);
    if ( v11 < 0 )
    {
      if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        sin6_family = v6->sin6_family;
        v32 = 0LL;
        v31 = v4;
        v21 = SOCKADDR_SIZE(sin6_family);
        McTemplateK0pqqbr2qq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&RAW_BIND_ENDPOINT_FAILURE,
          (unsigned int)&v31,
          v4,
          *(_DWORD *)(v4 + 64),
          v21,
          (__int64)v6,
          1,
          v11);
      }
    }
    else if ( a3 )
    {
      *(_DWORD *)(v4 + 24) |= 0x400u;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    if ( v11 < 0 || (v12 = *(_DWORD *)(v4 + 24), (v12 & 1) != 0) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_QWORD *)&v30.OldIrql = 0LL;
      *(_WORD *)(v4 + 104) = *((_WORD *)P + 24);
      *(_QWORD *)(v4 + 120) = P[5];
      *(_QWORD *)(v4 + 112) = P[4];
      *(_DWORD *)(v4 + 24) = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(16 * *((_BYTE *)P + 50))) & 0x10 | 1;
      v30.LockQueue = 0LL;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v30);
      while ( dword_1C0216858 )
        ;
      v13 = (char *)(v4 + 32);
      v14 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
      v15 = (char **)*((_QWORD *)v14 + 1);
      if ( *v15 != v14 )
        __fastfail(3u);
      *(_QWORD *)v13 = v14;
      *(_QWORD *)(v4 + 40) = v15;
      *v15 = v13;
      *((_QWORD *)v14 + 1) = v13;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v17 = *(_QWORD *)(v4 + 88);
      if ( v17 )
      {
        result = InetInspectRaw(v4, v16, (_DWORD)P, v17, *(_QWORD *)(v4 + 112));
        v18 = result;
        if ( (int)result < 0 )
        {
          v22 = KfRaiseIrql(2u);
          if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
          {
            v23 = *(_QWORD *)(v4 + 56);
            v24 = *(_DWORD *)(v4 + 24) & 0x10;
            if ( v24 )
              v25 = 23;
            else
              v25 = *(_WORD *)(v23 + 24);
            v32 = 0LL;
            v26 = *(_QWORD *)(v4 + 112);
            v31 = v4;
            LOBYTE(v24) = v24 != 0;
            InetFormatLocalSockAddrAtDispatchLevel(v23, v24, v26, 0);
            v27 = SOCKADDR_SIZE(v25);
            McTemplateK0pqqbr2qq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&RAW_BIND_ENDPOINT_FAILURE,
              (unsigned int)&v31,
              v4,
              *(_DWORD *)(v4 + 64),
              v27,
              v28,
              2,
              v18);
          }
          KeLowerIrql(v22);
        }
        else if ( (_DWORD)result == 259 )
        {
          return result;
        }
      }
    }
    return RawBindEndpointInspectComplete(P);
  }
  return result;
}
