/*
 * XREFs of IppJoinPath @ 0x1C0072360
 * Callers:
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IpNlpJoinPath @ 0x1C005BEB0 (IpNlpJoinPath.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     IppCreateMulticastSessionState @ 0x1C007AE60 (IppCreateMulticastSessionState.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B7EF0 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B8A84 (Ipv6SetEchoRequestCreate.c)
 *     IppInspectBuildHeaders @ 0x1C0188330 (IppInspectBuildHeaders.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppFindLocalAddress @ 0x1C0049060 (IppFindLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006EFB8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetInterface @ 0x1C007B444 (IppGetInterface.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppFindAddressOnInterface @ 0x1C017E530 (IppFindAddressOnInterface.c)
 *     IppLogSourceConstraint @ 0x1C0184DC0 (IppLogSourceConstraint.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 *v4; // r12
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 *v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // r13
  int v10; // eax
  int v11; // eax
  __int64 *v12; // r15
  __int64 v13; // rcx
  __int64 *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  int Path; // edi
  PIO_WORKITEM *v19; // rcx
  IN6_ADDR *v21; // rdx
  __int64 (__fastcall *v22)(IN6_ADDR *); // r8
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  bool v26; // zf
  __int64 v27; // rdx
  bool v28; // cl
  unsigned __int64 v29; // rax
  __int64 *v30; // rax
  int ThreadObjectCompartmentId; // r14d
  KIRQL v32; // r13
  _QWORD **v33; // rcx
  _QWORD *v34; // rax
  volatile signed __int32 *v35; // r12
  __int64 v36; // r12
  volatile signed __int32 *v37; // rax
  __int64 AddressOnInterface; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // edx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // r8
  __int64 v45; // rdx
  volatile signed __int32 *v46; // rax
  PVOID Entry; // [rsp+58h] [rbp-29h] BYREF
  __int64 v48; // [rsp+60h] [rbp-21h] BYREF
  PVOID Interface; // [rsp+68h] [rbp-19h]
  IN6_ADDR *a; // [rsp+70h] [rbp-11h]
  __int64 *v51; // [rsp+78h] [rbp-9h] BYREF
  __int64 v52; // [rsp+80h] [rbp-1h]
  PVOID Context; // [rsp+88h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+Fh] BYREF
  KIRQL v55; // [rsp+F0h] [rbp+6Fh] BYREF
  __int64 v56; // [rsp+F8h] [rbp+77h]
  int v57; // [rsp+100h] [rbp+7Fh]

  v51 = 0LL;
  v4 = 0LL;
  Entry = 0LL;
  v5 = *(_QWORD *)(a2 + 120);
  Context = 0LL;
  Interface = 0LL;
  v48 = 0LL;
  v55 = 0;
  v57 = 0;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 80));
    v40 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v5 + 84) = (v40 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v40) >> 1)) >> 8;
    return 0LL;
  }
  else
  {
    if ( (byte_1C0221745 & 0x20) != 0 )
    {
      v41 = (*(_QWORD *)(a2 + 72) != 0LL) | 4;
      if ( !*(_QWORD *)(a2 + 40) )
        v41 = *(_QWORD *)(a2 + 72) != 0LL;
      v42 = v41 | 2;
      if ( !*(_QWORD *)(a2 + 88) )
        v42 = v41;
      v57 = v42;
      if ( *(_DWORD *)(a2 + 48) )
        v57 = v42 | 8;
    }
    v6 = *(_QWORD *)(a2 + 72);
    if ( v6 )
    {
      v7 = *(__int64 **)(v6 + 8);
      v8 = *(_DWORD *)(a2 + 56);
      v56 = *(_QWORD *)(a2 + 64);
      v9 = *v7;
      a = *(IN6_ADDR **)(*v7 + 40);
      v10 = (*(__int64 (**)(void))&a[10].u.Word[4])();
      if ( v8 >> 28 )
      {
        if ( v8 >> 28 != v10 )
          return (unsigned int)-1073741305;
      }
      else
      {
        v8 = v8 & 0xFFFFFFF | (v10 << 28);
      }
      if ( (v8 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v8 & 0xFFFFFFF) == 0 )
        {
          v11 = *(_DWORD *)v9 ^ v8;
LABEL_9:
          v8 ^= v11 & 0xFFFFFFF;
LABEL_10:
          v12 = (__int64 *)(a2 + 64);
          goto LABEL_11;
        }
      }
      else
      {
        if ( a[1].u.Word[6] == 23 )
        {
          if ( *(_WORD *)v56
            || *(_WORD *)(v56 + 2)
            || *(_WORD *)(v56 + 4)
            || *(_WORD *)(v56 + 6)
            || *(_WORD *)(v56 + 8)
            || *(_WORD *)(v56 + 10)
            || *(_WORD *)(v56 + 12)
            || *(_WORD *)(v56 + 14) != 256 )
          {
            goto LABEL_10;
          }
        }
        else if ( *(_BYTE *)v56 != 127 )
        {
          goto LABEL_10;
        }
        if ( (v8 & 0xFFFFFFF) == 0 )
        {
          v11 = *(_DWORD *)(v9 + 28) ^ v8;
          goto LABEL_9;
        }
      }
      return (unsigned int)-1073741305;
    }
    v9 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 )
    {
LABEL_52:
      v21 = *(IN6_ADDR **)(a2 + 64);
      v8 = *(_DWORD *)(a2 + 56);
      v7 = *(__int64 **)(a2 + 40);
      v22 = *(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v9 + 40) + 168LL);
      v52 = *(_QWORD *)(v9 + 40);
      LODWORD(v56) = v8 >> 28;
      a = v21;
      if ( v8 >> 28 )
      {
        v43 = v22(v21);
        if ( (_DWORD)v56 != v43 )
          goto LABEL_135;
      }
      else
      {
        v8 = v8 & 0xFFFFFFF | ((unsigned int)v22(v21) << 28);
      }
      if ( (v8 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v8 & 0xFFFFFFF) == 0 )
        {
          v25 = *(_DWORD *)v9 ^ v8;
LABEL_57:
          v8 ^= v25 & 0xFFFFFFF;
LABEL_58:
          v26 = *(_DWORD *)(a2 + 48) == 0;
          v27 = *(_QWORD *)(a2 + 88);
          v52 = v27;
          v28 = v26 && !v7;
          v29 = *(unsigned int *)(a2 + 24);
          LOBYTE(v56) = v28;
          if ( (_DWORD)v29 && (v28 || !v27) )
          {
            Path = IppParseAncillaryDataForSourceAndInterface(
                     v9,
                     v29,
                     *(_QWORD *)(a2 + 32),
                     *(const void **)(a2 + 64),
                     v8,
                     (_DWORD *)(a2 + 40),
                     a2 + 72,
                     &v48,
                     (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&Entry);
            if ( Path < 0 )
            {
              v4 = (__int64 *)Entry;
              goto LABEL_32;
            }
            v6 = v48;
            if ( (byte_1C0221745 & 0x20) != 0
              && ((_BYTE)v56 && *(_DWORD *)(a2 + 48) || !v52 && *(_QWORD *)(a2 + 88) || v48) )
            {
              v57 |= 0x10u;
            }
            v4 = (__int64 *)Entry;
          }
          v56 = *(_QWORD *)(a2 + 16);
          if ( !v56 )
            goto LABEL_63;
          if ( v7 )
            goto LABEL_65;
          if ( *(_DWORD *)(a2 + 48) )
          {
LABEL_70:
            if ( v4 )
            {
              v7 = *(__int64 **)(*v4 + 8);
              goto LABEL_65;
            }
            Interface = (PVOID)IppGetInterface(v9, a2 + 40, v23, v24);
            v7 = (__int64 *)Interface;
            if ( Interface )
              goto LABEL_65;
            Path = -1073741811;
LABEL_32:
            if ( v48 )
              IppDereferenceLocalAddress(v48);
LABEL_34:
            v19 = (PIO_WORKITEM *)Context;
            if ( Context )
            {
              if ( *((int *)Context + 8) <= 0 )
                goto LABEL_156;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(v19[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v19);
              v4 = (__int64 *)Entry;
            }
            if ( !v4 )
            {
LABEL_36:
              if ( Path >= 0 )
              {
                *(_QWORD *)(a2 + 120) = v51;
                *(_QWORD *)(a2 + 112) = 0LL;
              }
              return (unsigned int)Path;
            }
            v45 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v46 = (volatile signed __int32 *)Entry;
            v26 = *((_DWORD *)Entry + 20) == 0;
            *((_DWORD *)Entry + 21) = (v45 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v45) >> 1)) >> 8;
            if ( !v26 )
            {
              if ( _InterlockedExchangeAdd(v46 + 20, 0xFFFFFFFF) == 1 )
                IppCleanupPathPrimitive(Entry);
              goto LABEL_36;
            }
LABEL_156:
            KeBugCheck(0x1Cu);
          }
          if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(v9 + 40) + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
          {
            if ( *(_QWORD *)(v56 + 8) )
            {
              v36 = v56;
              RtlAcquireReadLock((volatile signed __int32 *)(v56 + 112), &v55);
              v39 = *(_QWORD *)(v36 + 8);
              if ( !v39 )
                goto LABEL_121;
              if ( (*(_BYTE *)(v39 + 410) & 1) != 0 )
                goto LABEL_121;
              Interface = *(PVOID *)(v36 + 8);
              v7 = (__int64 *)v39;
              _InterlockedIncrement((volatile signed __int32 *)(v39 + 152));
              if ( (byte_1C0221745 & 0x20) == 0 )
                goto LABEL_121;
LABEL_111:
              v57 |= 0x20u;
LABEL_121:
              _InterlockedDecrement((volatile signed __int32 *)(v36 + 120));
              KeLowerIrql(v55);
              v4 = (__int64 *)Entry;
LABEL_63:
              if ( v7 )
              {
LABEL_65:
                v30 = (__int64 *)(a2 + 64);
                if ( !v6 && *(_QWORD *)(a2 + 88) )
                {
                  if ( v4 )
                  {
                    v6 = *v4;
                  }
                  else
                  {
                    if ( v7 )
                      AddressOnInterface = IppFindAddressOnInterface(v7);
                    else
                      AddressOnInterface = IppFindLocalAddress(v9, (__int64 *)(a2 + 72));
                    v48 = AddressOnInterface;
                    v6 = AddressOnInterface;
                    v30 = (__int64 *)(a2 + 64);
                  }
                  v12 = v30;
                  if ( !v6 )
                    goto LABEL_152;
                }
                else
                {
                  v12 = (__int64 *)(a2 + 64);
                }
LABEL_11:
                if ( (byte_1C0221745 & 0x20) == 0 )
                  goto LABEL_12;
                if ( v6 )
                {
                  v44 = **(_QWORD **)(v6 + 16);
                }
                else
                {
                  if ( !v7 )
                    goto LABEL_12;
                  LODWORD(v44) = 0;
                }
                IppLogSourceConstraint(v9, *v12, v44, (_DWORD)v7, v57);
LABEL_12:
                if ( v4 && (!v7 || v7 == *(__int64 **)(*v4 + 8)) && (!v6 || v6 == *v4) )
                {
                  v51 = v4;
                  v4 = 0LL;
                  Entry = 0LL;
                  Path = 0;
                  goto LABEL_30;
                }
                v13 = *v12;
                v14 = v7;
                v15 = *(_QWORD *)(v9 + 40);
                v56 = v13;
                if ( !(*(unsigned int (**)(void))(v15 + 176))() )
                  goto LABEL_152;
                if ( v6 )
                {
                  if ( *(_DWORD *)(v6 + 24) != 1 )
                    goto LABEL_152;
                  if ( v7 )
                  {
                    if ( v7 != *(__int64 **)(v6 + 8) )
                      goto LABEL_152;
                    goto LABEL_21;
                  }
                  v14 = *(__int64 **)(v6 + 8);
                }
                if ( !v14 )
                  goto LABEL_26;
LABEL_21:
                v16 = v8 >> 28;
                if ( (unsigned int)v16 <= 1 )
                {
                  v17 = *((_DWORD *)v14 + 2);
                }
                else if ( (unsigned int)v16 < 0xE )
                {
                  v17 = *((_DWORD *)v14 + v16 + 196) & 0xFFFFFFF;
                }
                else
                {
                  v17 = *(_DWORD *)*v14;
                }
                if ( (v8 & 0xFFFFFFF) == 0 )
                {
                  v8 ^= (v8 ^ v17) & 0xFFFFFFF;
                  goto LABEL_26;
                }
                if ( (v8 & 0xFFFFFFF) == v17 )
                {
LABEL_26:
                  if ( v6 )
                    v7 = *(__int64 **)(v6 + 8);
                  Path = IppFindOrCreatePath(v9, v56, v8, (_DWORD)v7, v6, (__int64)&v51);
                  if ( Path == -1073741275 )
                    Path = -1073741252;
                  goto LABEL_30;
                }
LABEL_152:
                Path = -1073741305;
LABEL_30:
                if ( Interface )
                  IppDereferenceInterface(Interface);
                goto LABEL_32;
              }
            }
          }
          else if ( *(_QWORD *)(v56 + 16) )
          {
            v36 = v56;
            RtlAcquireReadLock((volatile signed __int32 *)(v56 + 112), &v55);
            v37 = *(volatile signed __int32 **)(v36 + 16);
            if ( !v37 )
              goto LABEL_121;
            Interface = *(PVOID *)(v36 + 16);
            v7 = (__int64 *)v37;
            _InterlockedIncrement(v37 + 38);
            if ( (byte_1C0221745 & 0x20) == 0 )
              goto LABEL_121;
            goto LABEL_111;
          }
          if ( !*(_DWORD *)(a2 + 48) )
            goto LABEL_65;
          goto LABEL_70;
        }
      }
      else
      {
        if ( *(_WORD *)(v52 + 28) == 23 )
        {
          if ( !IN6_IS_ADDR_LOOPBACK(a) )
            goto LABEL_58;
        }
        else if ( a->u.Byte[0] != 127 )
        {
          goto LABEL_58;
        }
        if ( (v8 & 0xFFFFFFF) == 0 )
        {
          v25 = *(_DWORD *)(v9 + 28) ^ v8;
          goto LABEL_57;
        }
      }
LABEL_135:
      Path = -1073741305;
      goto LABEL_34;
    }
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v32 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v33 = (_QWORD **)(*(_QWORD *)(a1 + 19840)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19836) - 1)));
    v34 = *v33;
    if ( *v33 == v33 )
    {
LABEL_132:
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeLowerIrql(v32);
    }
    else
    {
      while ( 1 )
      {
        v35 = (volatile signed __int32 *)(v34 - 6);
        Context = v34 - 6;
        if ( *((_DWORD *)v34 - 12) == ThreadObjectCompartmentId )
          break;
        v34 = (_QWORD *)*v34;
        if ( v34 == v33 )
          goto LABEL_132;
      }
      _InterlockedIncrement(v35 + 8);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeLowerIrql(v32);
      v9 = (__int64)v35;
      if ( v35 )
      {
        v4 = (__int64 *)Entry;
        goto LABEL_52;
      }
    }
    return 3221225485LL;
  }
}
