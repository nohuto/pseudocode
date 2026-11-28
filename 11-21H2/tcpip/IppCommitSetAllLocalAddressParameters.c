/*
 * XREFs of IppCommitSetAllLocalAddressParameters @ 0x1C00AE090
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00AE02C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0007878 (IppHandleAddressLifetimeTimeout.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00715A0 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0099F50 (IppUpdateOnLinkRouteForAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C009B758 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppNotifyAddressChange @ 0x1C009B85C (IppNotifyAddressChange.c)
 *     IppTraceAddressLifetimes @ 0x1C00AE3A4 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppCommitSetAllLocalAddressParameters(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int *v3; // r14
  unsigned int v4; // esi
  __int64 v5; // r15
  __int64 *v6; // r13
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  PVOID *AddressOnInterface; // rbx
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  int v13; // ecx
  int v14; // r10d
  int v15; // r8d
  int v16; // r9d
  int v17; // ecx
  int v18; // edx
  unsigned int v19; // edx
  __int64 v20; // r9
  __int64 v21; // r8
  char v22; // dl
  unsigned int v23; // edx
  int v24; // eax
  int v26; // ecx
  int v27; // eax
  __int16 v28; // ax
  __int16 v29; // ax
  bool v30; // cc
  __int64 v31; // r13
  int v32; // eax
  __int16 v33; // dx
  __int16 v34; // ax
  __int16 v35; // ax
  char v36; // [rsp+70h] [rbp-39h]
  unsigned __int8 v37; // [rsp+72h] [rbp-37h]
  unsigned int v38; // [rsp+74h] [rbp-35h]
  PVOID *v39; // [rsp+78h] [rbp-31h] BYREF
  int v40; // [rsp+80h] [rbp-29h]
  __int64 v41; // [rsp+88h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+90h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-1h] BYREF
  char v46; // [rsp+120h] [rbp+77h]
  char v47; // [rsp+128h] [rbp+7Fh]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = (int *)&IpDefaultLocalUnicastAddressRw;
  v38 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v47 = 0;
  v46 = 0;
  memset(&v42, 0, sizeof(v42));
  v4 = 10;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(__int64 **)(v5 + 8);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  v41 = *(_QWORD *)(*v6 + 40);
  if ( *(_DWORD *)(a1 + 40) )
    v3 = *(int **)(a1 + 32);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 49, &LockHandle);
  while ( *((_DWORD *)v6 + 100) )
    ;
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v6, (char *)(v2 + 8));
  v39 = AddressOnInterface;
  v10 = *(_DWORD *)(a1 + 48);
  if ( !v10 )
    goto LABEL_42;
  if ( v10 <= 0 )
    goto LABEL_31;
  if ( v10 <= 2 )
  {
    if ( AddressOnInterface )
      goto LABEL_9;
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    v26 = *((unsigned __int8 *)v3 + 16);
    if ( (_BYTE)v26 == 0xFF )
      v26 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 6LL);
    v27 = IppFindOrCreateLocalAddress(
            v41,
            (char *)(v2 + 8),
            a2,
            (volatile signed __int32 *)v6,
            *(_BYTE *)(v5 + 60),
            *v3,
            v3[1],
            v26,
            1,
            0LL,
            0,
            (PVOID *)v5,
            &v39);
    AddressOnInterface = v39;
    v38 = v27;
    if ( v27 < 0 )
      v5 = 0LL;
    else
      v47 = 1;
LABEL_42:
    if ( !AddressOnInterface )
      goto LABEL_31;
LABEL_9:
    if ( *((_DWORD *)AddressOnInterface + 6) != 1 )
      goto LABEL_31;
    v11 = (__int64)AddressOnInterface;
    if ( v47 )
      *((_DWORD *)AddressOnInterface + 44) = 0;
    v12 = *((unsigned __int8 *)v3 + 16);
    if ( (_BYTE)v12 != 0xFF )
    {
      v13 = *((unsigned __int8 *)v3 + 16);
      v40 = *((_DWORD *)AddressOnInterface + 40);
      if ( v12 != v40 )
      {
        v28 = *((_WORD *)AddressOnInterface + 28);
        *((_DWORD *)AddressOnInterface + 40) = v13;
        v36 = v28;
        v29 = v28 & 0xFFEF;
        v30 = *((_DWORD *)AddressOnInterface + 26) < 3;
        *((_WORD *)AddressOnInterface + 28) = v29;
        if ( !v30 && (v29 & 8) != 0 )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(*v6 + 192, &v42);
          v31 = v41;
          v32 = IppUpdateOnLinkRouteForAddress(v41, (__int64)AddressOnInterface, 6);
          v33 = *((_WORD *)AddressOnInterface + 28);
          v38 = v32;
          *((_DWORD *)AddressOnInterface + 40) = v40;
          v37 = v33;
          *((_WORD *)AddressOnInterface + 28) = v36 & 0x10 | v33 & 0xFFEF;
          if ( v32 < 0 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
            goto LABEL_31;
          }
          IppUpdateOnLinkRouteForAddress(v31, (__int64)AddressOnInterface, 3);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
          *((_DWORD *)AddressOnInterface + 40) = *((unsigned __int8 *)v3 + 16);
          *((_WORD *)AddressOnInterface + 28) ^= (v37 ^ (unsigned __int8)*((_WORD *)AddressOnInterface + 28)) & 0x10;
        }
      }
    }
    v14 = *((_DWORD *)AddressOnInterface + 38);
    v15 = *((_DWORD *)AddressOnInterface + 37);
    v16 = *((_DWORD *)AddressOnInterface + 36);
    *((_DWORD *)AddressOnInterface + 38) = v8;
    v17 = v3[1];
    v18 = 2 * v17;
    if ( (unsigned int)(2 * v17) >> 1 != v17 )
      v18 = -1;
    *((_DWORD *)AddressOnInterface + 36) = v18;
    v19 = 2 * *v3;
    if ( v19 >> 1 != *v3 )
      v19 = -1;
    *((_DWORD *)AddressOnInterface + 37) = v19;
    IppTraceAddressLifetimes(v8, (_DWORD)AddressOnInterface, v14, v16, v15);
    LOBYTE(v21) = *((_BYTE *)v3 + 17);
    if ( (_BYTE)v21 == 0xFF || ((_WORD)AddressOnInterface[7] & 1) == ((_BYTE)v21 != 0) )
    {
      v22 = 0;
    }
    else
    {
      v34 = (_WORD)AddressOnInterface[7] & 0xFFFE | ((_BYTE)v21 != 0);
      *((_WORD *)AddressOnInterface + 28) = v34;
      if ( !(_BYTE)v21 )
      {
        v34 &= ~0x80u;
        *((_WORD *)AddressOnInterface + 28) = v34;
      }
      v22 = 1;
      v46 = 1;
      v4 = ((v34 & 1) == 0) + 5;
    }
    LOBYTE(v21) = *((_BYTE *)v3 + 24);
    LOBYTE(v20) = v22;
    if ( (_BYTE)v21 != 0xFF )
    {
      v23 = *((unsigned __int16 *)AddressOnInterface + 28);
      if ( (v23 & 1) == 0 || ((v23 >> 7) & 1) == ((_BYTE)v21 != 0) )
      {
        v22 = v46;
      }
      else
      {
        LOBYTE(v21) = -(char)v21;
        v35 = v23 & 0xFF7F | ((_BYTE)v21 != 0 ? 0x80 : 0);
        v22 = 1;
        *((_WORD *)AddressOnInterface + 28) = v35;
        v4 = 8 - ((v35 & 0x80u) != 0);
      }
    }
    v24 = v3[5];
    if ( v24 == -1 )
    {
      if ( !(_BYTE)v20 )
      {
LABEL_27:
        if ( !v47 )
        {
          if ( v22 )
            IppNotifyAddressChange(v11, 0, v4);
          IppHandleAddressLifetimeTimeout(v11, v8, v21, v20);
        }
        goto LABEL_31;
      }
    }
    else
    {
      *((_DWORD *)AddressOnInterface + 44) = v24;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)AddressOnInterface[1] + 20LL));
    AddressOnInterface = v39;
    goto LABEL_27;
  }
  if ( v10 == 3 && AddressOnInterface )
    IppRemoveLocalAddressUnderLock((__int64)AddressOnInterface, 0);
LABEL_31:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  if ( AddressOnInterface )
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v38;
}
