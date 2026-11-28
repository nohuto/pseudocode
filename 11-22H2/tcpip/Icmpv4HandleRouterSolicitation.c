/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x1C01AEE7C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00173D0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0076BF0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetScopeId @ 0x1C0078F78 (IppGetScopeId.c)
 *     LogIcmpReceiveDrop @ 0x1C019F7FC (LogIcmpReceiveDrop.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01AF2DC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

void __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, __int64 *a2)
{
  __int64 v2; // r15
  char *v3; // rsi
  char v4; // r12
  __int64 v6; // r14
  _QWORD *v7; // rbx
  __int64 v8; // rax
  int v9; // r13d
  unsigned int ScopeId; // eax
  int v11; // edx
  int v12; // r9d
  int v13; // edx
  char v14; // r14
  bool v15; // zf
  __int64 *v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 BestSourceAddressOnInterfaceUnderLock; // rbx
  __int64 v20; // [rsp+60h] [rbp-9h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-1h] BYREF
  int v23; // [rsp+D8h] [rbp+6Fh] BYREF
  int v24; // [rsp+E0h] [rbp+77h] BYREF
  volatile signed __int32 *v25; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = a2[26];
  v3 = (char *)a2[3];
  v4 = 0;
  v6 = a1;
  v7 = *(_QWORD **)(v2 + 8);
  v24 = 0;
  v25 = 0LL;
  v23 = 0;
  v8 = a2[27];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_DWORD *)(v2 + 24);
  v20 = v8;
  if ( *(_DWORD *)v3 != in4addr_any )
  {
    ScopeId = IppGetScopeId((__int64)v7, (__int64)v3);
    if ( (int)IppFindNextHopAtDpc((_QWORD *)*v7, v3, 0LL, (__int64)v7, ScopeId, -1, 0, 0LL, &v25, (char *)&v24, 0LL) < 0 )
    {
      v11 = -536854111;
      v12 = 13;
LABEL_36:
      v16 = a2 + 1;
      *(_DWORD *)(a2[1] + 140) = -1073741285;
      goto LABEL_37;
    }
    v13 = *v25;
    if ( *v25 == 1701736521 && *(_DWORD *)v3 == *((_DWORD *)v25 + 34) )
    {
      v14 = 0;
    }
    else
    {
      if ( v13 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v25);
        goto LABEL_14;
      }
      v14 = 1;
      if ( v13 != 1701736521 )
      {
        v6 = a1;
        goto LABEL_14;
      }
    }
    IppDereferenceNeighbor((__int64)v25);
    v15 = v14 == 0;
    v6 = a1;
    if ( v15 )
      goto LABEL_10;
LABEL_14:
    v11 = -536854110;
    v12 = 30;
    goto LABEL_36;
  }
LABEL_10:
  if ( *(_BYTE *)(v6 + 1) )
  {
    v11 = -536854109;
    v12 = 18;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(v7[6] + 36LL) & 2) != 0 )
    goto LABEL_19;
  if ( !*(_DWORD *)v3 )
  {
    if ( v9 != 4 )
    {
      v11 = -536854108;
      v12 = 10;
      goto LABEL_36;
    }
LABEL_19:
    v4 = 1;
    goto LABEL_20;
  }
  v23 = *(_DWORD *)v3;
LABEL_20:
  KeAcquireInStackQueuedSpinLock(v7 + 49, &LockHandle);
  while ( *((_DWORD *)v7 + 100) )
    ;
  if ( (v7[51] & 2) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = a2 + 1;
    v11 = -536854107;
    v12 = 28;
    *(_DWORD *)(a2[1] + 140) = 0;
LABEL_37:
    LogIcmpReceiveDrop(*(_QWORD *)(*v7 + 40LL), 10, *(_BYTE *)(v6 + 1), v12, *(_DWORD *)(*v16 + 140), a2, 8, v11);
    return;
  }
  if ( v4 )
  {
    v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v18 = v17 + 1;
    *((_DWORD *)v7 + 123) = v17 + 1;
    if ( (_DWORD)v17 == -1 )
    {
      *((_DWORD *)v7 + 123) = 1;
      v18 = 1;
    }
    IppTimerUpdateNextExpirationTick(v17, v18);
    *((_BYTE *)v7 + 410) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    if ( v9 == 1 )
      BestSourceAddressOnInterfaceUnderLock = v2;
    else
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(
                                                v7,
                                                (unsigned __int8 *)&v23,
                                                0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( BestSourceAddressOnInterfaceUnderLock )
    {
      Icmpv4SendRouterAdvertisementOnSubInterface(v20, BestSourceAddressOnInterfaceUnderLock, &v23);
      if ( BestSourceAddressOnInterfaceUnderLock != v2 )
        IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
    }
  }
  *(_DWORD *)(a2[1] + 140) = 0;
}
