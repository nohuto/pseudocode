/*
 * XREFs of IppJoinPath
 * Callers:
 *     IpNlpJoinPath
 *     IppCreateMulticastSessionState
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SetEchoRequestCreate
 *     TcpCreateAndAcceptTcb
 *     TcpResolveConnectRequestToPathAndAf
 *     UdpSendMessages
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IN6_IS_ADDR_LOOPBACK
 *     IppCleanupPathPrimitive
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterface
 *     IppFindLocalAddress
 *     IppFindOrCreatePath
 *     IppGetInterface
 *     IppLogSourceConstraint
 *     IppParseAncillaryDataForSourceAndInterface
 *     RtlAcquireReadLock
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
  const void **v12; // r15
  void *v13; // rcx
  __int64 *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  int Path; // edi
  PIO_WORKITEM *v19; // rcx
  IN6_ADDR *v21; // rdx
  __int64 (__fastcall *v22)(IN6_ADDR *); // r8
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rdx
  bool v26; // cl
  unsigned __int64 v27; // rax
  const void **v28; // rax
  char *v29; // rdx
  int ThreadObjectCompartmentId; // r14d
  KIRQL v31; // r13
  _QWORD **v32; // rcx
  _QWORD *v33; // rax
  volatile signed __int32 *v34; // r12
  void *v35; // r12
  volatile signed __int32 *v36; // rax
  char *AddressOnInterface; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // edx
  int v41; // ecx
  int v42; // eax
  const void *v43; // r8
  __int64 v44; // rdx
  volatile signed __int32 *v45; // rax
  PVOID Entry; // [rsp+58h] [rbp-29h] BYREF
  char *v47; // [rsp+60h] [rbp-21h] BYREF
  PVOID Interface; // [rsp+68h] [rbp-19h]
  IN6_ADDR *a; // [rsp+70h] [rbp-11h]
  __int64 *v50; // [rsp+78h] [rbp-9h] BYREF
  __int64 v51; // [rsp+80h] [rbp-1h]
  PVOID Context; // [rsp+88h] [rbp+7h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+Fh] BYREF
  KIRQL v54; // [rsp+F0h] [rbp+6Fh] BYREF
  void *v55; // [rsp+F8h] [rbp+77h]
  int v56; // [rsp+100h] [rbp+7Fh]

  v50 = 0LL;
  v4 = 0LL;
  Entry = 0LL;
  v5 = *(_QWORD *)(a2 + 120);
  Context = 0LL;
  Interface = 0LL;
  v47 = 0LL;
  v54 = 0;
  v56 = 0;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 80));
    v39 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v5 + 84) = (v39 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v39) >> 1)) >> 8;
    return 0LL;
  }
  else
  {
    if ( (unk_1C0222705 & 0x20) != 0 )
    {
      v40 = (*(_QWORD *)(a2 + 72) != 0LL) | 4;
      if ( !*(_QWORD *)(a2 + 40) )
      {
        v40 = *(_QWORD *)(a2 + 72) != 0LL;
      }
      v41 = v40 | 2;
      if ( !*(_QWORD *)(a2 + 88) )
      {
        v41 = v40;
      }
      v56 = v41;
      if ( *(_DWORD *)(a2 + 48) )
      {
        v56 = v41 | 8;
      }
    }
    v6 = *(_QWORD *)(a2 + 72);
    if ( v6 )
    {
      v7 = *(__int64 **)(v6 + 8);
      v8 = *(_DWORD *)(a2 + 56);
      v55 = *(void **)(a2 + 64);
      v9 = *v7;
      a = *(IN6_ADDR **)(*v7 + 40);
      v10 = (*(__int64 (**)(void))&a[10].u.Word[4])();
      if ( v8 >> 28 )
      {
        if ( v8 >> 28 != v10 )
        {
          return (unsigned int)-1073741305;
        }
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
          v12 = (const void **)(a2 + 64);
          goto LABEL_11;
        }
      }
      else
      {
        if ( a[1].u.Word[6] == 23 )
        {
          if ( *(_WORD *)v55
            || *((_WORD *)v55 + 1)
            || *((_WORD *)v55 + 2)
            || *((_WORD *)v55 + 3)
            || *((_WORD *)v55 + 4)
            || *((_WORD *)v55 + 5)
            || *((_WORD *)v55 + 6)
            || *((_WORD *)v55 + 7) != 256 )
          {
            goto LABEL_10;
          }
        }
        else if ( *(_BYTE *)v55 != 127 )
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
      v51 = *(_QWORD *)(v9 + 40);
      LODWORD(v55) = v8 >> 28;
      a = v21;
      if ( v8 >> 28 )
      {
        v42 = v22(v21);
        if ( (_DWORD)v55 != v42 )
        {
          goto LABEL_135;
        }
      }
      else
      {
        v8 = v8 & 0xFFFFFFF | ((unsigned int)v22(v21) << 28);
      }
      if ( (v8 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v8 & 0xFFFFFFF) == 0 )
        {
          v23 = *(_DWORD *)v9 ^ v8;
LABEL_57:
          v8 ^= v23 & 0xFFFFFFF;
LABEL_58:
          v24 = *(_DWORD *)(a2 + 48) == 0;
          v25 = *(_QWORD *)(a2 + 88);
          v51 = v25;
          v26 = v24 && !v7;
          v27 = *(unsigned int *)(a2 + 24);
          LOBYTE(v55) = v26;
          if ( (_DWORD)v27 && (v26 || !v25) )
          {
            Path = IppParseAncillaryDataForSourceAndInterface(
                     v9,
                     v27,
                     *(_QWORD *)(a2 + 32),
                     *(const void **)(a2 + 64),
                     v8,
                     (_DWORD *)(a2 + 40),
                     a2 + 72,
                     &v47,
                     (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&Entry);
            if ( Path < 0 )
            {
              v4 = (__int64 *)Entry;
              goto LABEL_32;
            }
            v6 = (__int64)v47;
            if ( (unk_1C0222705 & 0x20) != 0
              && ((_BYTE)v55 && *(_DWORD *)(a2 + 48) || !v51 && *(_QWORD *)(a2 + 88) || v47) )
            {
              v56 |= 0x10u;
            }
            v4 = (__int64 *)Entry;
          }
          v55 = *(void **)(a2 + 16);
          if ( !v55 )
          {
            goto LABEL_63;
          }
          if ( v7 )
          {
            goto LABEL_65;
          }
          if ( *(_DWORD *)(a2 + 48) )
          {
LABEL_70:
            if ( v4 )
            {
              v7 = *(__int64 **)(*v4 + 8);
              goto LABEL_65;
            }
            Interface = (PVOID)IppGetInterface(v9, a2 + 40);
            v7 = (__int64 *)Interface;
            if ( Interface )
            {
              goto LABEL_65;
            }
            Path = -1073741811;
LABEL_32:
            if ( v47 )
            {
              IppDereferenceLocalAddress((__int64)v47);
            }
LABEL_34:
            v19 = (PIO_WORKITEM *)Context;
            if ( Context )
            {
              if ( *((int *)Context + 8) <= 0 )
              {
                goto LABEL_156;
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
              {
                IoQueueWorkItem(v19[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v19);
              }
              v4 = (__int64 *)Entry;
            }
            if ( !v4 )
            {
LABEL_36:
              if ( Path >= 0 )
              {
                *(_QWORD *)(a2 + 120) = v50;
                *(_QWORD *)(a2 + 112) = 0LL;
              }
              return (unsigned int)Path;
            }
            v44 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v45 = (volatile signed __int32 *)Entry;
            v24 = *((_DWORD *)Entry + 20) == 0;
            *((_DWORD *)Entry + 21) = (v44 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v44) >> 1)) >> 8;
            if ( !v24 )
            {
              if ( _InterlockedExchangeAdd(v45 + 20, 0xFFFFFFFF) == 1 )
              {
                IppCleanupPathPrimitive((unsigned int *)Entry);
              }
              goto LABEL_36;
            }
LABEL_156:
            KeBugCheck(0x1Cu);
          }
          if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(v9 + 40) + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
          {
            if ( *((_QWORD *)v55 + 1) )
            {
              v35 = v55;
              RtlAcquireReadLock((volatile signed __int32 *)v55 + 28, &v54);
              v38 = *((_QWORD *)v35 + 1);
              if ( !v38 )
              {
                goto LABEL_121;
              }
              if ( (*(_BYTE *)(v38 + 410) & 1) != 0 )
              {
                goto LABEL_121;
              }
              Interface = (PVOID)*((_QWORD *)v35 + 1);
              v7 = (__int64 *)v38;
              _InterlockedIncrement((volatile signed __int32 *)(v38 + 152));
              if ( (unk_1C0222705 & 0x20) == 0 )
              {
                goto LABEL_121;
              }
LABEL_111:
              v56 |= 0x20u;
LABEL_121:
              _InterlockedDecrement((volatile signed __int32 *)v35 + 30);
              KeLowerIrql(v54);
              v4 = (__int64 *)Entry;
LABEL_63:
              if ( v7 )
              {
LABEL_65:
                v28 = (const void **)(a2 + 64);
                if ( !v6 && (v29 = *(char **)(a2 + 88)) != 0LL )
                {
                  if ( v4 )
                  {
                    v6 = *v4;
                  }
                  else
                  {
                    if ( v7 )
                    {
                      AddressOnInterface = IppFindAddressOnInterface((__int64)v7, v29);
                    }
                    else
                    {
                      AddressOnInterface = IppFindLocalAddress(v9, (__int64 *)(a2 + 72));
                    }
                    v47 = AddressOnInterface;
                    v6 = (__int64)AddressOnInterface;
                    v28 = (const void **)(a2 + 64);
                  }
                  v12 = v28;
                  if ( !v6 )
                  {
                    goto LABEL_152;
                  }
                }
                else
                {
                  v12 = (const void **)(a2 + 64);
                }
LABEL_11:
                if ( (unk_1C0222705 & 0x20) == 0 )
                {
                  goto LABEL_12;
                }
                if ( v6 )
                {
                  v43 = **(const void ***)(v6 + 16);
                }
                else
                {
                  if ( !v7 )
                  {
                    goto LABEL_12;
                  }
                  v43 = 0LL;
                }
                IppLogSourceConstraint(v9, *v12, v43, (__int64)v7, v56);
LABEL_12:
                if ( v4 && (!v7 || v7 == *(__int64 **)(*v4 + 8)) && (!v6 || v6 == *v4) )
                {
                  v50 = v4;
                  v4 = 0LL;
                  Entry = 0LL;
                  Path = 0;
                  goto LABEL_30;
                }
                v13 = (void *)*v12;
                v14 = v7;
                v15 = *(_QWORD *)(v9 + 40);
                v55 = v13;
                if ( !(*(unsigned int (**)(void))(v15 + 176))() )
                {
                  goto LABEL_152;
                }
                if ( v6 )
                {
                  if ( *(_DWORD *)(v6 + 24) != 1 )
                  {
                    goto LABEL_152;
                  }
                  if ( v7 )
                  {
                    if ( v7 != *(__int64 **)(v6 + 8) )
                    {
                      goto LABEL_152;
                    }
                    goto LABEL_21;
                  }
                  v14 = *(__int64 **)(v6 + 8);
                }
                if ( !v14 )
                {
                  goto LABEL_26;
                }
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
                  {
                    v7 = *(__int64 **)(v6 + 8);
                  }
                  Path = IppFindOrCreatePath(v9, v55, v8, (__int64)v7, v6, (__int64 *)&v50);
                  if ( Path == -1073741275 )
                  {
                    Path = -1073741252;
                  }
                  goto LABEL_30;
                }
LABEL_152:
                Path = -1073741305;
LABEL_30:
                if ( Interface )
                {
                  IppDereferenceInterface(Interface);
                }
                goto LABEL_32;
              }
            }
          }
          else if ( *((_QWORD *)v55 + 2) )
          {
            v35 = v55;
            RtlAcquireReadLock((volatile signed __int32 *)v55 + 28, &v54);
            v36 = (volatile signed __int32 *)*((_QWORD *)v35 + 2);
            if ( !v36 )
            {
              goto LABEL_121;
            }
            Interface = (PVOID)*((_QWORD *)v35 + 2);
            v7 = (__int64 *)v36;
            _InterlockedIncrement(v36 + 38);
            if ( (unk_1C0222705 & 0x20) == 0 )
            {
              goto LABEL_121;
            }
            goto LABEL_111;
          }
          if ( !*(_DWORD *)(a2 + 48) )
          {
            goto LABEL_65;
          }
          goto LABEL_70;
        }
      }
      else
      {
        if ( *(_WORD *)(v51 + 28) == 23 )
        {
          if ( !IN6_IS_ADDR_LOOPBACK(a) )
          {
            goto LABEL_58;
          }
        }
        else if ( a->u.Byte[0] != 127 )
        {
          goto LABEL_58;
        }
        if ( (v8 & 0xFFFFFFF) == 0 )
        {
          v23 = *(_DWORD *)(v9 + 28) ^ v8;
          goto LABEL_57;
        }
      }
LABEL_135:
      Path = -1073741305;
      goto LABEL_34;
    }
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v31 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v32 = (_QWORD **)(*(_QWORD *)(a1 + 19840)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19836) - 1)));
    v33 = *v32;
    if ( *v32 == v32 )
    {
LABEL_132:
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeLowerIrql(v31);
    }
    else
    {
      while ( 1 )
      {
        v34 = (volatile signed __int32 *)(v33 - 6);
        Context = v33 - 6;
        if ( *((_DWORD *)v33 - 12) == ThreadObjectCompartmentId )
        {
          break;
        }
        v33 = (_QWORD *)*v33;
        if ( v33 == v32 )
        {
          goto LABEL_132;
        }
      }
      _InterlockedIncrement(v34 + 8);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      KeLowerIrql(v31);
      v9 = (__int64)v34;
      if ( v34 )
      {
        v4 = (__int64 *)Entry;
        goto LABEL_52;
      }
    }
    return 3221225485LL;
  }
}
