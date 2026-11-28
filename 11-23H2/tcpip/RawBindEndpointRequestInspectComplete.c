/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1C009B2C0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C009B180 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetInspectRaw @ 0x1C009B4C8 (InetInspectRaw.c)
 *     RawBindEndpointInspectComplete @ 0x1C009B6F0 (RawBindEndpointInspectComplete.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00ACFE0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x1C0159D68 (McTemplateK0pqqbr2qq_EtwWriteTransfer.c)
 */

__int64 __fastcall RawBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, char *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  ADDRESS_FAMILY *v6; // rdi
  char *v9; // rcx
  bool v10; // zf
  int v11; // r9d
  int v12; // esi
  int v13; // ecx
  char *v14; // rcx
  char *v15; // rax
  char **v16; // rdx
  int v17; // edx
  __int64 v18; // r9
  char v19; // si
  __int128 v20; // xmm0
  ADDRESS_FAMILY v21; // cx
  UCHAR v22; // al
  __int64 v23; // rdx
  KIRQL v24; // r15
  int v25; // ecx
  ADDRESS_FAMILY v26; // di
  __int64 v27; // r8
  __int64 v28; // rcx
  UCHAR v29; // al
  __int64 v30; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+68h] [rbp-19h] BYREF
  __int64 v33; // [rsp+80h] [rbp-1h] BYREF
  __int64 v34; // [rsp+88h] [rbp+7h]

  v4 = P[1];
  result = 0LL;
  v6 = (ADDRESS_FAMILY *)a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 < 0 )
    return result;
  v9 = (char *)P + 52;
  if ( !a3 )
  {
    v10 = a4 == v9;
    goto LABEL_4;
  }
  v10 = a4 == v9;
  if ( a4 == v9 )
  {
LABEL_4:
    if ( !v10 )
      v6 = (ADDRESS_FAMILY *)v9;
    goto LABEL_6;
  }
  v20 = *(_OWORD *)a4;
  if ( *(_WORD *)a4 == 2 )
  {
    *(_OWORD *)v9 = v20;
  }
  else
  {
    *(_OWORD *)v9 = v20;
    *((_QWORD *)v9 + 2) = *((_QWORD *)a4 + 2);
    *((_DWORD *)v9 + 6) = *((_DWORD *)a4 + 6);
  }
  *((_BYTE *)P + 80) = 1;
LABEL_6:
  v11 = *(_DWORD *)(v4 + 24) >> 3;
  LOBYTE(v11) = (*(_DWORD *)(v4 + 24) & 8) != 0;
  v12 = InetResolveSockAddrToLocalAddressAndAf(
          (unsigned int)&RawInetTransport,
          *(_QWORD *)(v4 + 56),
          *(_QWORD *)(v4 + 96),
          v11,
          (__int64)v6,
          (__int64)(P + 6),
          (__int64)P + 50,
          (__int64)(P + 5),
          (__int64)(P + 4));
  if ( v12 < 0 )
  {
    if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v21 = *v6;
      v34 = 0LL;
      v33 = v4;
      v22 = SOCKADDR_SIZE(v21);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_BIND_ENDPOINT_FAILURE,
        (unsigned int)&v33,
        v4,
        *(_DWORD *)(v4 + 64),
        v22,
        (__int64)v6,
        1,
        v12);
    }
  }
  else if ( a3 )
  {
    *(_DWORD *)(v4 + 24) |= 0x400u;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  if ( v12 < 0 || (v13 = *(_DWORD *)(v4 + 24), (v13 & 1) != 0) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *(_QWORD *)&v32.OldIrql = 0LL;
    *(_WORD *)(v4 + 104) = *((_WORD *)P + 24);
    *(_QWORD *)(v4 + 120) = P[5];
    *(_QWORD *)(v4 + 112) = P[4];
    *(_DWORD *)(v4 + 24) = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(16 * *((_BYTE *)P + 50))) & 0x10 | 1;
    v32.LockQueue = 0LL;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v32);
    while ( dword_1C021FEC8 )
      ;
    v14 = (char *)(v4 + 32);
    v15 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
    v16 = (char **)*((_QWORD *)v15 + 1);
    if ( *v16 != v15 )
      __fastfail(3u);
    *(_QWORD *)v14 = v15;
    *(_QWORD *)(v4 + 40) = v16;
    *v16 = v14;
    *((_QWORD *)v15 + 1) = v14;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v18 = *(_QWORD *)(v4 + 88);
    if ( v18 )
    {
      result = InetInspectRaw(v4, v17, (_DWORD)P, v18, *(_QWORD *)(v4 + 112));
      v19 = result;
      if ( (int)result < 0 )
      {
        v24 = KfRaiseIrql(2u);
        if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          v25 = *(_DWORD *)(v4 + 24) & 0x10;
          if ( v25 )
            v26 = 23;
          else
            v26 = *(_WORD *)(*(_QWORD *)(v4 + 56) + 24LL);
          v34 = 0LL;
          v27 = *(_QWORD *)(v4 + 112);
          v10 = v25 == 0;
          v28 = *(_QWORD *)(v4 + 56);
          LOBYTE(v23) = !v10;
          v33 = v4;
          InetFormatLocalSockAddrAtDispatchLevel(v28, v23, v27, 0LL);
          v29 = SOCKADDR_SIZE(v26);
          McTemplateK0pqqbr2qq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&RAW_BIND_ENDPOINT_FAILURE,
            (unsigned int)&v33,
            v4,
            *(_DWORD *)(v4 + 64),
            v29,
            v30,
            2,
            v19);
        }
        KeLowerIrql(v24);
      }
      else if ( (_DWORD)result == 259 )
      {
        return result;
      }
    }
  }
  return RawBindEndpointInspectComplete(P);
}
