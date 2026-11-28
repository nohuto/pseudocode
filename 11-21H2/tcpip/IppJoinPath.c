/*
 * XREFs of IppJoinPath @ 0x1C0050200
 * Callers:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0048F1C (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     IppCreateMulticastSessionState @ 0x1C008CFBC (IppCreateMulticastSessionState.c)
 *     IpNlpJoinPath @ 0x1C00A7EF0 (IpNlpJoinPath.c)
 *     IppInspectBuildHeaders @ 0x1C017A9A0 (IppInspectBuildHeaders.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindLocalAddress @ 0x1C0067010 (IppFindLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C007112C (IppFindInterfaceByIndexUnderLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C008D988 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppFindAddressOnInterface @ 0x1C0170CA0 (IppFindAddressOnInterface.c)
 *     IppLogSourceConstraint @ 0x1C01772F8 (IppLogSourceConstraint.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v4; // ecx
  int v6; // esi
  _SLIST_ENTRY *v7; // rdi
  volatile signed __int32 *v8; // r15
  unsigned int v9; // ebx
  _QWORD *v10; // r13
  __int64 v11; // r12
  int v12; // eax
  volatile signed __int32 *v13; // rsi
  __int64 v14; // r12
  __int64 v15; // rax
  int v16; // ecx
  int Path; // esi
  PIO_WORKITEM *v18; // rcx
  PIO_WORKITEM *v19; // rcx
  IN6_ADDR *v21; // rdx
  unsigned int (__fastcall *v22)(IN6_ADDR *); // r8
  int v23; // eax
  bool v24; // cl
  int v25; // eax
  IN6_ADDR *v26; // rcx
  __int64 v27; // rdx
  int ThreadObjectCompartmentId; // r15d
  _QWORD **v29; // rcx
  _QWORD *v30; // rax
  volatile signed __int32 *v31; // rcx
  unsigned int v32; // r15d
  KIRQL v33; // si
  volatile signed __int32 *InterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v35; // rax
  __int64 v36; // rdx
  int v37; // edx
  __int64 v38; // rax
  _SLIST_ENTRY *Next; // r8
  __int64 v40; // rdx
  PSLIST_ENTRY v41; // rax
  bool v42; // zf
  int v43; // [rsp+58h] [rbp-29h]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-21h] BYREF
  PVOID Context; // [rsp+68h] [rbp-19h]
  _SLIST_ENTRY *v46; // [rsp+70h] [rbp-11h] BYREF
  PVOID v47; // [rsp+78h] [rbp-9h]
  PSLIST_ENTRY v48; // [rsp+80h] [rbp-1h] BYREF
  __int64 v49; // [rsp+88h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+Fh] BYREF
  KIRQL v51; // [rsp+F0h] [rbp+6Fh]
  IN6_ADDR *v52; // [rsp+F8h] [rbp+77h]
  bool v53; // [rsp+F8h] [rbp+77h]
  IN6_ADDR *v54; // [rsp+F8h] [rbp+77h]
  KIRQL v55; // [rsp+F8h] [rbp+77h]
  IN6_ADDR *a; // [rsp+100h] [rbp+7Fh]
  bool aa; // [rsp+100h] [rbp+7Fh]

  v2 = *(_QWORD *)(a2 + 120);
  v4 = 0;
  v48 = 0LL;
  v6 = 0;
  ListEntry = 0LL;
  v47 = 0LL;
  Context = 0LL;
  v46 = 0LL;
  v51 = 0;
  v43 = 0;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 80));
    v36 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 84) = (v36 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v36) >> 1)) >> 8;
    return 0LL;
  }
  else
  {
    if ( (byte_1C0219085 & 0x20) != 0 )
    {
      LOBYTE(v4) = *(_QWORD *)(a2 + 72) != 0LL;
      v37 = v4 | 4;
      if ( !*(_QWORD *)(a2 + 40) )
        v37 = v4;
      v6 = v37 | 2;
      if ( !*(_QWORD *)(a2 + 88) )
        v6 = v37;
      v43 = v6;
      if ( *(_DWORD *)(a2 + 48) )
      {
        v6 |= 8u;
        v43 = v6;
      }
    }
    v7 = *(_SLIST_ENTRY **)(a2 + 72);
    if ( v7 )
    {
      v8 = (volatile signed __int32 *)*((_QWORD *)&v7->Next + 1);
      v9 = *(_DWORD *)(a2 + 56);
      v52 = *(IN6_ADDR **)(a2 + 64);
      v10 = *(_QWORD **)v8;
      v11 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      v12 = (*(__int64 (**)(void))(v11 + 168))();
      if ( v9 >> 28 )
      {
        if ( v9 >> 28 != v12 )
          return (unsigned int)-1073741305;
      }
      else
      {
        v9 = v9 & 0xFFFFFFF | (v12 << 28);
      }
      if ( (v9 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v9 & 0xFFFFFFF) == 0 )
        {
          v9 ^= (*(_DWORD *)v10 ^ v9) & 0xFFFFFFF;
          goto LABEL_9;
        }
        return (unsigned int)-1073741305;
      }
      if ( *(_WORD *)(v11 + 28) == 23 )
      {
        if ( !IN6_IS_ADDR_LOOPBACK(v52) )
          goto LABEL_9;
      }
      else if ( v52->u.Byte[0] != 127 )
      {
        goto LABEL_9;
      }
      if ( (v9 & 0xFFFFFFF) != 0 )
        return (unsigned int)-1073741305;
      v9 ^= (v9 ^ *((_DWORD *)v10 + 7)) & 0xFFFFFFF;
LABEL_9:
      if ( (byte_1C0219085 & 0x20) == 0 )
        goto LABEL_10;
      if ( v7 )
      {
        Next = v7[1].Next->Next;
      }
      else
      {
        if ( !v8 )
          goto LABEL_10;
        LODWORD(Next) = 0;
      }
      IppLogSourceConstraint((_DWORD)v10, *(_QWORD *)(a2 + 64), (_DWORD)Next, (_DWORD)v8, v43);
LABEL_10:
      if ( ListEntry
        && (!v8 || v8 == *((volatile signed __int32 **)&ListEntry->Next->Next + 1))
        && (!v7 || v7 == ListEntry->Next) )
      {
        Path = 0;
        v48 = ListEntry;
        ListEntry = 0LL;
        goto LABEL_27;
      }
      v13 = v8;
      v14 = *(_QWORD *)(a2 + 64);
      if ( !(*(unsigned int (__fastcall **)(__int64))(v10[5] + 176LL))(v14) )
        goto LABEL_148;
      if ( v7 )
      {
        if ( *((_DWORD *)&v7[1].Next + 2) != 1 )
          goto LABEL_148;
        if ( v8 )
        {
          if ( v8 != *((volatile signed __int32 **)&v7->Next + 1) )
            goto LABEL_148;
          goto LABEL_18;
        }
        v13 = (volatile signed __int32 *)*((_QWORD *)&v7->Next + 1);
      }
      if ( !v13 )
        goto LABEL_23;
LABEL_18:
      v15 = v9 >> 28;
      if ( (unsigned int)v15 <= 1 )
      {
        v16 = *((_DWORD *)v13 + 2);
      }
      else if ( (unsigned int)v15 < 0xE )
      {
        v16 = v13[v15 + 194] & 0xFFFFFFF;
      }
      else
      {
        v16 = **(_DWORD **)v13;
      }
      if ( (v9 & 0xFFFFFFF) == 0 )
      {
        v9 ^= (v9 ^ v16) & 0xFFFFFFF;
        goto LABEL_23;
      }
      if ( (v9 & 0xFFFFFFF) == v16 )
      {
LABEL_23:
        if ( v7 )
          v8 = (volatile signed __int32 *)*((_QWORD *)&v7->Next + 1);
        Path = IppFindOrCreatePath((_DWORD)v10, v14, v9, (_DWORD)v8, (__int64)v7, (__int64)&v48);
        if ( Path == -1073741275 )
          Path = -1073741252;
LABEL_27:
        v18 = (PIO_WORKITEM *)Context;
        if ( Context )
        {
          if ( *((int *)Context + 38) <= 0 )
            goto LABEL_152;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(v18[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v18);
        }
        goto LABEL_28;
      }
LABEL_148:
      Path = -1073741305;
      goto LABEL_27;
    }
    v10 = *(_QWORD **)a2;
    if ( *(_QWORD *)a2 )
    {
LABEL_36:
      v21 = *(IN6_ADDR **)(a2 + 64);
      v9 = *(_DWORD *)(a2 + 56);
      v8 = *(volatile signed __int32 **)(a2 + 40);
      v22 = *(unsigned int (__fastcall **)(IN6_ADDR *))(v10[5] + 168LL);
      v49 = v10[5];
      a = v21;
      if ( v9 >> 28 )
      {
        if ( v9 >> 28 != v22(v21) )
          goto LABEL_125;
      }
      else
      {
        v9 = v9 & 0xFFFFFFF | (v22(v21) << 28);
      }
      if ( (v9 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v9 & 0xFFFFFFF) == 0 )
        {
          v23 = *(_DWORD *)v10 ^ v9;
LABEL_41:
          v9 ^= v23 & 0xFFFFFFF;
LABEL_42:
          aa = *(_QWORD *)(a2 + 88) == 0LL;
          v24 = !*(_DWORD *)(a2 + 48) && !v8;
          v25 = *(_DWORD *)(a2 + 24);
          v53 = v24;
          if ( v25 && (v24 || !*(_QWORD *)(a2 + 88)) )
          {
            Path = IppParseAncillaryDataForSourceAndInterface(
                     (_DWORD)v10,
                     v25,
                     *(_QWORD *)(a2 + 32),
                     *(_QWORD *)(a2 + 64),
                     v9,
                     a2 + 40,
                     a2 + 72,
                     (__int64)&v46,
                     (__int64)&ListEntry);
            if ( Path < 0 )
              goto LABEL_28;
            v7 = v46;
            if ( (byte_1C0219085 & 0x20) != 0 && (v53 && *(_DWORD *)(a2 + 48) || aa && *(_QWORD *)(a2 + 88) || v46) )
            {
              v6 = v43 | 0x10;
              v43 |= 0x10u;
            }
            else
            {
              v6 = v43;
            }
          }
          v54 = *(IN6_ADDR **)(a2 + 16);
          if ( !v54 )
          {
LABEL_72:
            if ( v8 )
              goto LABEL_55;
LABEL_73:
            if ( !*(_DWORD *)(a2 + 48) )
              goto LABEL_55;
            goto LABEL_53;
          }
          if ( v8 )
            goto LABEL_55;
          if ( *(_DWORD *)(a2 + 48) )
          {
LABEL_53:
            if ( ListEntry )
            {
              v8 = (volatile signed __int32 *)*((_QWORD *)&ListEntry->Next->Next + 1);
              goto LABEL_55;
            }
            v31 = *(volatile signed __int32 **)(a2 + 40);
            Context = (PVOID)v31;
            if ( !v31 )
            {
              v32 = *(_DWORD *)(a2 + 48);
              if ( v32 )
              {
                v33 = KfRaiseIrql(2u);
                RtlAcquireReadLockAtDpcLevel(v10 + 18);
                InterfaceByIndexUnderLock = (volatile signed __int32 *)IppFindInterfaceByIndexUnderLock(v10, v32);
                _InterlockedDecrement((volatile signed __int32 *)v10 + 38);
                v8 = InterfaceByIndexUnderLock;
                Context = (PVOID)InterfaceByIndexUnderLock;
                KeLowerIrql(v33);
                if ( v8 )
                  goto LABEL_55;
              }
              Path = -1073741811;
LABEL_28:
              if ( v46 )
                IppDereferenceLocalAddress(v46);
              goto LABEL_30;
            }
            _InterlockedIncrement(v31 + 38);
            v8 = v31;
LABEL_55:
            if ( !v7 && *(_QWORD *)(a2 + 88) )
            {
              if ( ListEntry )
              {
                v7 = ListEntry->Next;
              }
              else
              {
                v38 = v8 ? IppFindAddressOnInterface(v8) : IppFindLocalAddress(v10, a2 + 72);
                v46 = (_SLIST_ENTRY *)v38;
                v7 = (_SLIST_ENTRY *)v38;
              }
              if ( !v7 )
                goto LABEL_148;
            }
            goto LABEL_9;
          }
          if ( (*(unsigned int (__fastcall **)(_QWORD))(v10[5] + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
          {
            if ( !*(_QWORD *)&v54->u.Word[4] )
              goto LABEL_73;
            v51 = KfRaiseIrql(2u);
            RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v54[7].u.Byte);
            v26 = v54;
            v27 = *(_QWORD *)&v54->u.Word[4];
            if ( !v27 )
              goto LABEL_71;
            if ( (*(_BYTE *)(v27 + 410) & 1) != 0 )
              goto LABEL_71;
            Context = *(PVOID *)&v54->u.Word[4];
            v8 = (volatile signed __int32 *)v27;
            _InterlockedIncrement((volatile signed __int32 *)(v27 + 152));
            if ( (byte_1C0219085 & 0x20) == 0 )
              goto LABEL_71;
          }
          else
          {
            if ( !*(_QWORD *)v54[1].u.Byte )
              goto LABEL_73;
            RtlAcquireReadLock((PKSPIN_LOCK)v54[7].u.Byte);
            v26 = v54;
            v35 = *(volatile signed __int32 **)v54[1].u.Byte;
            if ( !v35 )
              goto LABEL_71;
            Context = *(PVOID *)v54[1].u.Byte;
            v8 = v35;
            _InterlockedIncrement(v35 + 38);
            if ( (byte_1C0219085 & 0x20) == 0 )
              goto LABEL_71;
          }
          v43 = v6 | 0x20;
LABEL_71:
          _InterlockedDecrement((volatile signed __int32 *)&v26[7].u.Word[4]);
          KeLowerIrql(v51);
          goto LABEL_72;
        }
      }
      else
      {
        if ( *(_WORD *)(v49 + 28) == 23 )
        {
          if ( !IN6_IS_ADDR_LOOPBACK(a) )
            goto LABEL_42;
        }
        else if ( a->u.Byte[0] != 127 )
        {
          goto LABEL_42;
        }
        if ( (v9 & 0xFFFFFFF) == 0 )
        {
          v23 = v9 ^ *((_DWORD *)v10 + 7);
          goto LABEL_41;
        }
      }
LABEL_125:
      Path = -1073741305;
LABEL_30:
      v19 = (PIO_WORKITEM *)v47;
      if ( v47 )
      {
        if ( *((int *)v47 + 8) <= 0 )
          goto LABEL_152;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v47 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(v19[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v19);
      }
      if ( !ListEntry )
      {
LABEL_32:
        if ( Path >= 0 )
        {
          *(_QWORD *)(a2 + 120) = v48;
          *(_QWORD *)(a2 + 112) = 0LL;
        }
        return (unsigned int)Path;
      }
      v40 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v41 = ListEntry;
      v42 = LODWORD(ListEntry[5].Next) == 0;
      HIDWORD(ListEntry[5].Next) = (v40 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v40) >> 1)) >> 8;
      if ( !v42 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v41[5], 0xFFFFFFFF) == 1 )
          IppCleanupPathPrimitive(ListEntry);
        goto LABEL_32;
      }
LABEL_152:
      KeBugCheck(0x1Cu);
    }
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v55 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v29 = (_QWORD **)(*(_QWORD *)(a1 + 19840)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19836) - 1)));
    v30 = *v29;
    if ( *v29 == v29 )
    {
LABEL_122:
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeLowerIrql(v55);
    }
    else
    {
      while ( 1 )
      {
        v10 = v30 - 6;
        v47 = v30 - 6;
        if ( *((_DWORD *)v30 - 12) == ThreadObjectCompartmentId )
          break;
        v30 = (_QWORD *)*v30;
        if ( v30 == v29 )
          goto LABEL_122;
      }
      _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeLowerIrql(v55);
      if ( v10 )
        goto LABEL_36;
    }
    return 3221225485LL;
  }
}
