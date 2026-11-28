/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C00AADA0
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00AA9DC (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049778 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0090CF0 (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0090FD4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091548 (IppFindOrCreateLocalAddress.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00933F8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppNotifyAddressChange @ 0x1C009354C (IppNotifyAddressChange.c)
 *     IppTraceAddressLifetimes @ 0x1C00AB0AC (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  int *v3; // rsi
  unsigned int v5; // edi
  __int64 v6; // r14
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // r12
  KSPIN_LOCK *v10; // rbx
  char *v11; // r15
  __int64 AddressOnInterface; // rax
  int v13; // ecx
  __int64 v14; // rbx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  char v19; // r15
  int v20; // eax
  int v21; // r10d
  int v22; // r8d
  int v23; // r9d
  int v24; // ecx
  int v25; // edx
  unsigned int v26; // edx
  __int64 v27; // r9
  __int64 v28; // r8
  char v29; // dl
  unsigned int v30; // edx
  int v31; // eax
  __int16 v33; // r15
  bool v34; // cc
  __int16 v35; // r15
  int v36; // eax
  __int16 v37; // ax
  __int16 v38; // ax
  char *v39; // [rsp+70h] [rbp-39h]
  __int16 v40; // [rsp+70h] [rbp-39h]
  __int64 v41; // [rsp+78h] [rbp-31h]
  __int64 v42; // [rsp+80h] [rbp-29h] BYREF
  int v43; // [rsp+88h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+90h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-1h] BYREF
  char v46; // [rsp+110h] [rbp+67h]
  char v48; // [rsp+120h] [rbp+77h]
  int v49; // [rsp+128h] [rbp+7Fh]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = (int *)&IpDefaultLocalUnicastAddressRw;
  v49 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v46 = 0;
  v48 = 0;
  memset(&v44, 0, sizeof(v44));
  v5 = 10;
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(KSPIN_LOCK **)(v6 + 8);
  v39 = (char *)v7;
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
  v41 = *(_QWORD *)(*v7 + 40);
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(int **)(a1 + 32);
  v10 = v7 + 49;
  KeAcquireInStackQueuedSpinLock(v7 + 49, &LockHandle);
  while ( *((_DWORD *)v10 + 2) )
    ;
  v11 = (char *)(v2 + 8);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v39, v11);
  v13 = *(_DWORD *)(a1 + 48);
  v14 = AddressOnInterface;
  v42 = AddressOnInterface;
  if ( !v13 )
    goto LABEL_13;
  v15 = v13 - 1;
  if ( !v15 || (v16 = v15 - 1) == 0 )
  {
    if ( AddressOnInterface )
      goto LABEL_14;
    CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1);
    v17 = *((unsigned __int8 *)v3 + 16);
    if ( (_BYTE)v17 == 0xFF )
      v17 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 6LL);
    v18 = IppFindOrCreateLocalAddress(
            v41,
            (__int64)v11,
            a2,
            (__int64)v39,
            *(_BYTE *)(v6 + 60),
            *v3,
            v3[1],
            v17,
            1,
            0LL,
            0,
            (PVOID)v6,
            &v42);
    v14 = v42;
    v49 = v18;
    if ( v18 < 0 )
      v6 = 0LL;
    else
      v46 = 1;
LABEL_13:
    if ( !v14 )
      goto LABEL_35;
LABEL_14:
    if ( *(_DWORD *)(v14 + 24) != 1 )
      goto LABEL_35;
    v19 = v46;
    if ( v46 )
      *(_DWORD *)(v14 + 200) = 0;
    v20 = *((unsigned __int8 *)v3 + 16);
    if ( (_BYTE)v20 != 0xFF )
    {
      v43 = *(_DWORD *)(v14 + 188);
      if ( v20 != v43 )
      {
        v33 = *(_WORD *)(v14 + 56);
        *(_DWORD *)(v14 + 188) = v20;
        v34 = *(_DWORD *)(v14 + 104) < 3;
        *(_WORD *)(v14 + 56) = v33 & 0xFFEF;
        if ( !v34 && (v33 & 8) != 0 )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v39 + 192LL, &v44);
          v49 = IppUpdateOnLinkRouteForAddress(v41, v14, 6);
          v40 = v33 & 0x10;
          v35 = *(_WORD *)(v14 + 56);
          *(_DWORD *)(v14 + 188) = v43;
          *(_WORD *)(v14 + 56) = v40 | v35 & 0xFFEF;
          if ( v49 < 0 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
            goto LABEL_35;
          }
          IppUpdateOnLinkRouteForAddress(v41, v14, 3);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
          v36 = *((unsigned __int8 *)v3 + 16);
          *(_WORD *)(v14 + 56) ^= (*(_WORD *)(v14 + 56) ^ v35) & 0x10;
          *(_DWORD *)(v14 + 188) = v36;
        }
        v19 = v46;
      }
    }
    v21 = *(_DWORD *)(v14 + 180);
    v22 = *(_DWORD *)(v14 + 176);
    v23 = *(_DWORD *)(v14 + 172);
    *(_DWORD *)(v14 + 180) = v9;
    v24 = v3[1];
    v25 = 2 * v24;
    if ( (unsigned int)(2 * v24) >> 1 != v24 )
      v25 = -1;
    *(_DWORD *)(v14 + 172) = v25;
    v26 = 2 * *v3;
    if ( v26 >> 1 != *v3 )
      v26 = -1;
    *(_DWORD *)(v14 + 176) = v26;
    IppTraceAddressLifetimes(v9, v14, v21, v23, v22);
    LOBYTE(v28) = *((_BYTE *)v3 + 17);
    if ( (_BYTE)v28 == 0xFF || (*(_WORD *)(v14 + 56) & 1) == ((_BYTE)v28 != 0) )
    {
      v29 = 0;
    }
    else
    {
      v37 = *(_WORD *)(v14 + 56) & 0xFFFE | ((_BYTE)v28 != 0);
      *(_WORD *)(v14 + 56) = v37;
      if ( !(_BYTE)v28 )
      {
        v37 &= ~0x80u;
        *(_WORD *)(v14 + 56) = v37;
      }
      v29 = 1;
      v48 = 1;
      v5 = ((v37 & 1) == 0) + 5;
    }
    LOBYTE(v28) = *((_BYTE *)v3 + 24);
    LOBYTE(v27) = v29;
    if ( (_BYTE)v28 != 0xFF )
    {
      v30 = *(unsigned __int16 *)(v14 + 56);
      if ( (v30 & 1) == 0 || ((v30 >> 7) & 1) == ((_BYTE)v28 != 0) )
      {
        v29 = v48;
      }
      else
      {
        LOBYTE(v28) = -(char)v28;
        v38 = v30 & 0xFF7F | ((_BYTE)v28 != 0 ? 0x80 : 0);
        v29 = 1;
        *(_WORD *)(v14 + 56) = v38;
        v5 = 8 - ((v38 & 0x80u) != 0);
      }
    }
    v31 = v3[5];
    if ( v31 == -1 )
    {
      if ( !(_BYTE)v27 )
      {
LABEL_34:
        if ( !v19 )
        {
          if ( v29 )
            IppNotifyAddressChange(v14, 0, v5);
          IppHandleAddressLifetimeTimeout(v14, v9, v28, v27);
        }
        goto LABEL_35;
      }
    }
    else
    {
      *(_DWORD *)(v14 + 200) = v31;
    }
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v14 + 8) + 20LL));
    v14 = v42;
    goto LABEL_34;
  }
  if ( v16 == 1 && AddressOnInterface )
    IppRemoveLocalAddressUnderLock(AddressOnInterface, 0);
LABEL_35:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  if ( v14 )
    IppDereferenceLocalAddress(v14);
  *(_QWORD *)(a1 + 56) = 0LL;
  return (unsigned int)v49;
}
