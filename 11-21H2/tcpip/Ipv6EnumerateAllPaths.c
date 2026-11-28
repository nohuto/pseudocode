/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C0070A10
 * Callers:
 *     <none>
 * Callees:
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarReleaseCacheAwareReference @ 0x1C006F7E0 (CarReleaseCacheAwareReference.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetNextCompartment @ 0x1C0089D10 (IppGetNextCompartment.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C008B0CC (IppFindCompartmentByIdUnderLock.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  __int64 v1; // r12
  int v3; // ecx
  int v4; // r14d
  volatile signed __int32 v5; // r13d
  int v6; // ecx
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v8; // bl
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  char *v12; // rdi
  KIRQL v13; // r15
  unsigned int v14; // r11d
  _QWORD **v15; // rcx
  _QWORD *i; // r8
  volatile signed __int32 v17; // r9d
  int v18; // edx
  _DWORD *v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v20; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  __int64 v22; // r14
  volatile signed __int32 *NextCompartment; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r15
  __int64 v27; // rbx
  __int64 v28; // rdx
  _OWORD *v29; // rax
  int v30; // eax
  __int64 v32; // rdx
  int v33; // [rsp+20h] [rbp-E0h]
  int v34; // [rsp+24h] [rbp-DCh]
  int v35; // [rsp+28h] [rbp-D8h]
  int v36; // [rsp+2Ch] [rbp-D4h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  __int64 v38; // [rsp+40h] [rbp-C0h]
  __int64 v39; // [rsp+48h] [rbp-B8h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v42[18]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v43[3]; // [rsp+120h] [rbp+20h] BYREF

  v1 = 0LL;
  v33 = 0;
  v34 = 0;
  v3 = *(_DWORD *)(a1 + 32);
  v4 = 0;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !v3 )
    return 3221225474LL;
  v6 = v3 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v37 = *(_QWORD *)(a1 + 16);
  v38 = *(_QWORD *)(a1 + 56);
  v39 = *(_QWORD *)(a1 + 40);
  v36 = *(_DWORD *)(a1 + 88);
  memset(v43, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v43, (char *)v43 + 4);
  ThreadObjectCompartmentId = DWORD1(v43[0]);
  if ( !DWORD1(v43[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C0209DD8);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(&unk_1C0209DC8, ThreadObjectCompartmentId);
  _InterlockedDecrement(dword_1C0209DE0);
  v10 = CompartmentByIdUnderLock;
  KeLowerIrql(v8);
  if ( v10 )
  {
    *(_OWORD *)((char *)v43 + 8) = *(_OWORD *)(v10 + 4);
    IppDereferenceCompartment((PVOID)v10);
  }
  v11 = 0;
  do
  {
    v12 = 0LL;
    if ( DWORD1(v43[0]) == v5 && LODWORD(v43[0]) != -1 )
      goto LABEL_59;
    v13 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C0209DD8);
    v14 = 0;
    if ( dword_1C0209DCC )
    {
      do
      {
        v15 = (_QWORD **)(qword_1C0209DD0 + 16LL * v14);
        for ( i = *v15; i != v15; i = (_QWORD *)*i )
        {
          v17 = *((_DWORD *)i - 12);
          if ( v17 > v5 )
          {
            memset((char *)&v43[1] + 8, 0, 24);
            if ( DWORD1(v43[0]) == v17 )
              goto LABEL_71;
            if ( LODWORD(v43[0]) == -1 )
            {
              v32 = *((_QWORD *)&v43[0] + 1) - *(_QWORD *)((char *)i - 44);
              if ( *((_QWORD *)&v43[0] + 1) == *(_QWORD *)((char *)i - 44) )
                v32 = *(_QWORD *)&v43[1] - *(_QWORD *)((char *)i - 36);
              if ( !v32 || DWORD1(v43[0]) == 1 )
              {
LABEL_71:
                if ( !v12 || v17 < *(_DWORD *)v12 )
                {
                  v12 = (char *)(i - 6);
                  if ( v17 == v5 + 1 )
                    goto LABEL_16;
                }
              }
            }
          }
        }
        ++v14;
      }
      while ( v14 < dword_1C0209DCC );
LABEL_16:
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
    }
    _InterlockedDecrement(dword_1C0209DE0);
    KeLowerIrql(v13);
    if ( !v12 )
    {
LABEL_59:
      *(_DWORD *)(a1 + 88) = v1;
      return v11;
    }
    v5 = *(_DWORD *)v12;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v12 + 96, &LockHandle);
    v18 = 0;
    if ( *((int *)v12 + 194) >= 0 )
    {
      v19 = v12 + 832;
      do
      {
        while ( *v19 )
          ;
        ++v18;
        v19 += 16;
      }
      while ( v18 <= *((_DWORD *)v12 + 194) );
    }
    v4 += *((_DWORD *)v12 + 293);
    v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 1152);
    v35 = v4;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1152), &Enumerator);
    v21 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1152), &Enumerator);
    if ( !v21 )
    {
      v11 = v33;
      goto LABEL_28;
    }
    while ( 1 )
    {
      v22 = (__int64)&v21[-2];
      if ( *((_DWORD *)v12 + 5) == LODWORD(v21[-1].Linkage.Flink) )
        break;
LABEL_25:
      v21 = RtlEnumerateEntryHashTable(v20, &Enumerator);
      if ( !v21 )
      {
        v11 = v33;
        goto LABEL_27;
      }
    }
    if ( (_DWORD)v1 != v36 )
    {
      v24 = v37 + 48 * v1;
      v25 = *(_QWORD *)(*(_QWORD *)v22 + 8LL);
      *(_DWORD *)v24 = **(_DWORD **)v25;
      *(_QWORD *)(v24 + 8) = *(_QWORD *)(v25 + 16);
      *(_OWORD *)(v24 + 16) = *(_OWORD *)*(_QWORD *)(v22 + 16);
      *(_OWORD *)(v24 + 32) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)v22 + 16LL);
      if ( !v38 )
      {
LABEL_48:
        if ( v39 )
        {
          *(_DWORD *)(v39 + 8 * v1 + 4) = *(_QWORD *)(v22 + 144) != 0LL;
          *(_DWORD *)(v39 + 8 * v1) = *(_QWORD *)(v22 + 136) != 0LL;
        }
        v1 = (unsigned int)++v34;
        goto LABEL_25;
      }
      v26 = v38 + 112 * v1;
      memset(v42, 0, 0x88uLL);
      v27 = *(_QWORD *)(v22 + 168);
      if ( v27 )
      {
        if ( *(_DWORD *)v27 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v27 + 32), 1);
        }
        else if ( *(_DWORD *)v27 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 4));
        }
      }
      v42[14] = v27;
      IppFillPathInformation(v22, 0LL, (__int64)v42, 0LL);
      *(_DWORD *)v26 = *(_DWORD *)(v22 + 92);
      *(_DWORD *)(v26 + 4) = v42[2];
      *(_DWORD *)(v26 + 8) = HIDWORD(v42[3]);
      *(_DWORD *)(v26 + 12) = v42[4];
      v28 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v26 + 16) = 500
                            * (((v28 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v28) >> 1)) >> 8)
                             - *(_DWORD *)(v22 + 152));
      *(_BYTE *)(v26 + 20) = *(_BYTE *)(v22 + 72);
      *(_BYTE *)(v26 + 21) = *(_BYTE *)(v22 + 40) >> 7;
      *(_QWORD *)(v26 + 24) = v42[6];
      *(_QWORD *)(v26 + 32) = v42[7];
      *(_BYTE *)(v26 + 40) = BYTE1(v42[5]);
      *(_QWORD *)(v26 + 48) = v42[9];
      *(_QWORD *)(v26 + 56) = v42[10];
      *(_BYTE *)(v26 + 64) = BYTE1(v42[8]);
      *(_QWORD *)(v26 + 72) = v42[11];
      *(_QWORD *)(v26 + 80) = v42[12];
      *(_DWORD *)(v26 + 88) = *(_DWORD *)(v22 + 36);
      *(_DWORD *)(v26 + 92) = *(_DWORD *)(v22 + 40);
      if ( !v27 )
        goto LABEL_47;
      if ( *(_DWORD *)v27 == 1701736521 )
        v29 = (_OWORD *)(v27 + 136);
      else
        v29 = **(_OWORD ***)(v27 + 16);
      *(_OWORD *)(v26 + 96) = *v29;
      if ( *(_DWORD *)v27 == 1634496585 )
      {
        if ( *(_DWORD *)(v27 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress((_QWORD *)v27);
        }
        else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v27 + 32)) )
        {
          IppCleanupLocalAddress((PVOID)v27);
        }
        goto LABEL_47;
      }
      if ( *(_DWORD *)v27 != 1701736521 )
      {
LABEL_47:
        v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 1152);
        goto LABEL_48;
      }
      v30 = *(_DWORD *)(v27 + 4);
      if ( v30 == 2 )
      {
        if ( (*(_BYTE *)(v27 + 69) & 9) != 8 )
        {
LABEL_45:
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v27);
          goto LABEL_47;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 344LL) + 56LL));
        v30 = *(_DWORD *)(v27 + 4);
      }
      if ( v30 <= 0 )
        KeBugCheck(0x1Cu);
      goto LABEL_45;
    }
    v11 = 261;
    v33 = 261;
LABEL_27:
    v4 = v35;
LABEL_28:
    RtlEndEnumerationHashTable(v20, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceCompartment(v12);
  }
  while ( !v11 );
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(&Ipv6Global, (unsigned int)v5, v43);
    if ( !NextCompartment )
      break;
    v4 += *((_DWORD *)NextCompartment + 293);
    v5 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  *(_DWORD *)(a1 + 88) = v4;
  if ( !v36 )
    return 0;
  return v11;
}
