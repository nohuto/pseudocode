/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C0016020
 * Callers:
 *     <none>
 * Callees:
 *     IppFillPathRodUnderLock @ 0x1C0015E70 (IppFillPathRodUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     IppGetNextCompartment @ 0x1C0016868 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x1C004DDE0 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rsi
  int v4; // r12d
  unsigned int v5; // ebx
  unsigned int v6; // r13d
  int v7; // ecx
  _DWORD *NextCompartment; // rax
  _DWORD *v9; // r15
  _RTL_DYNAMIC_HASH_TABLE *i; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v12; // r14
  __int64 v13; // r8
  __int64 v14; // r9
  _LIST_ENTRY *Blink; // rdx
  unsigned int *v17; // rax
  int v18; // [rsp+28h] [rbp-49h]
  __int64 v19; // [rsp+30h] [rbp-41h]
  __int64 v20; // [rsp+38h] [rbp-39h]
  __int64 v21; // [rsp+40h] [rbp-31h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+48h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-1h] BYREF
  __int128 v24; // [rsp+88h] [rbp+17h] BYREF
  __int64 v25; // [rsp+98h] [rbp+27h]

  v25 = 0LL;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v24 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !v2 )
    return 3221225474LL;
  v7 = v2 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v19 = *(_QWORD *)(a1 + 16);
  v20 = *(_QWORD *)(a1 + 56);
  v21 = *(_QWORD *)(a1 + 40);
  v18 = *(_DWORD *)(a1 + 88);
  IppGetThreadCompartmentInfo(&Ipv6Global, &v24);
  do
  {
    NextCompartment = (_DWORD *)IppGetNextCompartment(&Ipv6Global, v6, &v24);
    v9 = NextCompartment;
    if ( !NextCompartment )
    {
      *(_DWORD *)(a1 + 88) = v3;
      return v5;
    }
    v6 = *NextCompartment;
    RtlAcquireScalableWriteLock(NextCompartment + 192, &LockHandle);
    v4 += v9[293];
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 288), &Enumerator);
    for ( i = (_RTL_DYNAMIC_HASH_TABLE *)(v9 + 288); ; i = (_RTL_DYNAMIC_HASH_TABLE *)(v9 + 288) )
    {
      v11 = RtlEnumerateEntryHashTable(i, &Enumerator);
      if ( !v11 )
        break;
      v12 = v11 - 2;
      if ( v9[5] == LODWORD(v11[-1].Linkage.Flink) )
      {
        if ( (_DWORD)v3 == v18 )
        {
          v5 = 261;
          break;
        }
        v13 = v19 + 48 * v3;
        v14 = (unsigned int)v3;
        Blink = v12->Linkage.Flink->Blink;
        *(_DWORD *)v13 = Blink->Flink->Flink;
        *(_QWORD *)(v13 + 8) = Blink[1].Flink;
        *(_OWORD *)(v13 + 16) = *(_OWORD *)v12->Signature;
        *(_OWORD *)(v13 + 32) = *(_OWORD *)*(_QWORD *)v12->Linkage.Flink[1].Flink;
        if ( v20 )
        {
          IppFillPathRodUnderLock(0x10uLL, (__int64)v12, v20 + 112LL * (unsigned int)v3);
          v14 = (unsigned int)v3;
        }
        if ( v21 )
        {
          *(_DWORD *)(v21 + 8 * v14 + 4) = v12[6].Linkage.Flink != 0LL;
          *(_DWORD *)(v21 + 8 * v14) = v12[5].Signature != 0;
        }
        v3 = (unsigned int)(v3 + 1);
      }
    }
    RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 288), &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceCompartment(v9);
  }
  while ( !v5 );
  while ( 1 )
  {
    v17 = (unsigned int *)IppGetNextCompartment(&Ipv6Global, v6, &v24);
    if ( !v17 )
      break;
    v4 += v17[293];
    v6 = *v17;
    IppDereferenceCompartment(v17);
  }
  *(_DWORD *)(a1 + 88) = v4;
  v5 &= -(v18 != 0);
  return v5;
}
