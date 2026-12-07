/*
 * XREFs of RawBindEndpointRequestInspectComplete
 * Callers:
 *     RawBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectRaw
 *     InetResolveSockAddrToLocalAddressAndAf
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer
 *     RawBindEndpointInspectComplete
 *     SOCKADDR_SIZE
 */

void __fastcall RawBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, SOCKADDR_IN6 *a4)
{
  unsigned __int64 v4; // rbx
  SOCKADDR_IN6 *v5; // rdi
  SOCKADDR_IN6 *v8; // rcx
  bool v9; // zf
  int v10; // esi
  int v11; // ecx
  char *v12; // rcx
  char *v13; // rax
  char **v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // eax
  __int128 v18; // xmm0
  ADDRESS_FAMILY sin6_family; // cx
  KIRQL v20; // r15
  int v21; // ecx
  ADDRESS_FAMILY v22; // di
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r10
  __int64 v26; // [rsp+20h] [rbp-61h]
  __int64 v27; // [rsp+20h] [rbp-61h]
  __int64 v28; // [rsp+28h] [rbp-59h]
  __int64 v29; // [rsp+38h] [rbp-49h]
  __int64 v30; // [rsp+40h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE v32; // [rsp+68h] [rbp-19h] BYREF
  GUID v33; // [rsp+80h] [rbp-1h] BYREF

  v4 = P[1];
  v5 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 < 0 )
  {
    return;
  }
  v8 = (SOCKADDR_IN6 *)((char *)P + 52);
  if ( !a3 )
  {
    v9 = a4 == v8;
    goto LABEL_4;
  }
  v9 = a4 == v8;
  if ( a4 == v8 )
  {
LABEL_4:
    if ( !v9 )
    {
      v5 = v8;
    }
    goto LABEL_6;
  }
  v18 = *(_OWORD *)&a4->sin6_family;
  if ( a4->sin6_family == 2 )
  {
    *(_OWORD *)&v8->sin6_family = v18;
  }
  else
  {
    *(_OWORD *)&v8->sin6_family = v18;
    *(_QWORD *)&v8->sin6_addr.u.Word[4] = *(_QWORD *)&a4->sin6_addr.u.Word[4];
    v8->sin6_scope_id = a4->sin6_scope_id;
  }
  *((_BYTE *)P + 80) = 1;
LABEL_6:
  v10 = InetResolveSockAddrToLocalAddressAndAf(
          (__int64)&RawInetTransport,
          *(_QWORD *)(v4 + 56),
          *(int **)(v4 + 96),
          (*(_DWORD *)(v4 + 24) & 8) != 0,
          v5,
          (_WORD *)P + 24,
          (_BYTE *)P + 50,
          P + 5,
          P + 4);
  if ( v10 < 0 )
  {
    if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      sin6_family = v5->sin6_family;
      *(_QWORD *)v33.Data4 = 0LL;
      *(_QWORD *)&v33.Data1 = v4;
      LODWORD(v30) = v10;
      LODWORD(v29) = 1;
      LODWORD(v28) = SOCKADDR_SIZE(sin6_family);
      LODWORD(v26) = *(_DWORD *)(v4 + 64);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RAW_BIND_ENDPOINT_FAILURE,
        &v33,
        v4,
        v26,
        v28,
        v5,
        v29,
        v30);
    }
  }
  else if ( a3 )
  {
    *(_DWORD *)(v4 + 24) |= 0x400u;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  if ( v10 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    v11 = *(_DWORD *)(v4 + 24);
    if ( (v11 & 1) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v10 = -1073741256;
    }
    else
    {
      *(_QWORD *)&v32.OldIrql = 0LL;
      *(_WORD *)(v4 + 104) = *((_WORD *)P + 24);
      *(_QWORD *)(v4 + 120) = P[5];
      *(_QWORD *)(v4 + 112) = P[4];
      *(_DWORD *)(v4 + 24) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(16 * *((_BYTE *)P + 50))) & 0x10 | 1;
      v32.LockQueue = 0LL;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v32);
      while ( dword_1C021FEC8 )
      {
        ;
      }
      v12 = (char *)(v4 + 32);
      v13 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
      v14 = (char **)*((_QWORD *)v13 + 1);
      if ( *v14 != v13 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v12 = v13;
      *(_QWORD *)(v4 + 40) = v14;
      *v14 = v12;
      *((_QWORD *)v13 + 1) = v12;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v16 = *(_QWORD *)(v4 + 88);
      if ( v16 )
      {
        v17 = InetInspectRaw(v4, v15, (__int64)P, v16, *(_QWORD *)(v4 + 112));
        v10 = v17;
        if ( v17 < 0 )
        {
          v20 = KfRaiseIrql(2u);
          if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
          {
            v21 = *(_DWORD *)(v4 + 24) & 0x10;
            if ( v21 )
            {
              v22 = 23;
            }
            else
            {
              v22 = *(_WORD *)(*(_QWORD *)(v4 + 56) + 24LL);
            }
            *(_QWORD *)v33.Data4 = 0LL;
            v23 = *(_QWORD *)(v4 + 112);
            v9 = v21 == 0;
            v24 = *(_QWORD *)(v4 + 56);
            *(_QWORD *)&v33.Data1 = v4;
            InetFormatLocalSockAddrAtDispatchLevel(v24, !v9, v23, 0);
            LODWORD(v30) = v10;
            LODWORD(v29) = 2;
            LODWORD(v28) = SOCKADDR_SIZE(v22);
            LODWORD(v27) = *(_DWORD *)(v4 + 64);
            McTemplateK0pqqbr2qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RAW_BIND_ENDPOINT_FAILURE,
              &v33,
              v4,
              v27,
              v28,
              v25,
              v29,
              v30);
          }
          KeLowerIrql(v20);
        }
        else if ( v17 == 259 )
        {
          return;
        }
      }
      else
      {
        v10 = 0;
      }
    }
  }
  RawBindEndpointInspectComplete(P, v10);
}
