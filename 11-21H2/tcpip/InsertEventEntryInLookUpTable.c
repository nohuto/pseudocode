/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C007FAC8
 * Callers:
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C000EB0C (WfpAleReauthorizePerfCounterIncrement.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0040540 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0040A70 (Ipv6pFragmentPacketHelper.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     RawCreateEndpoint @ 0x1C00A87C0 (RawCreateEndpoint.c)
 *     TraceVailGuestPortFailure @ 0x1C012C558 (TraceVailGuestPortFailure.c)
 *     WfpAleBfeWatchDogCallback @ 0x1C0163EC0 (WfpAleBfeWatchDogCallback.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B6A58 (FlpNdisDirectRequestUnderReference.c)
 * Callees:
 *     CreateNewEventEntry @ 0x1C007FE24 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C00B4FD8 (EnableFlushTimer.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  signed __int64 v5; // rdi
  unsigned int v6; // r13d
  unsigned int v7; // ecx
  unsigned __int64 v8; // r10
  int v9; // eax
  char v10; // r14
  __int64 v11; // rbx
  unsigned __int8 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r10
  unsigned __int64 i; // r8
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // r12d
  __int64 v19; // rbp
  __int64 v20; // rcx
  int v21; // r8d
  volatile signed __int64 *j; // rsi
  volatile signed __int64 v23; // rbp
  __int64 v24; // r15
  int v25; // eax
  unsigned int k; // esi
  unsigned int NewEventEntry; // eax
  unsigned int v28; // eax
  unsigned int v29; // esi
  unsigned __int8 v30; // r9
  signed __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // r10d
  volatile signed __int64 *v34; // r8
  volatile LONG *v35; // rcx
  KIRQL CurrentIrql; // al
  KIRQL v38; // al
  signed __int64 v39; // rax
  volatile signed __int64 v40; // rtt
  unsigned int v41; // [rsp+40h] [rbp-68h]
  signed __int64 v42; // [rsp+48h] [rbp-60h] BYREF
  __int64 v43; // [rsp+50h] [rbp-58h]
  void *Buf1; // [rsp+58h] [rbp-50h]
  KIRQL OldIrql; // [rsp+B0h] [rbp+8h]
  char v47; // [rsp+C0h] [rbp+18h]

  v5 = 0LL;
  v43 = *(_QWORD *)(a1 + 48);
  v6 = a3;
  v7 = 0;
  Buf1 = (void *)(a4 + 16);
  v42 = 0LL;
  v8 = 0LL;
  v41 = 0;
  do
  {
    v9 = *(unsigned __int8 *)(a4 + 16 + v8++);
    v7 = ((1025 * (v7 + v9)) >> 6) ^ (1025 * (v7 + v9));
  }
  while ( v8 < 8 );
  v10 = a5;
  v11 = v43;
  v12 = a5 + 2;
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)v6 )
  {
    v13 = a4 + 16LL * v12;
    v14 = (unsigned __int8)(v6 - v12);
    do
    {
      for ( i = 0LL; i < *(unsigned int *)(v13 + 8); v7 = ((1025 * (v7 + v16)) >> 6) ^ (1025 * (v7 + v16)) )
      {
        v16 = *(unsigned __int8 *)(i + *(_QWORD *)v13);
        ++i;
      }
      v13 += 16LL;
      --v14;
    }
    while ( v14 );
  }
  v17 = (9 * v7) ^ ((9 * v7) >> 11);
  v18 = 32769 * v17;
  v19 = v17 & 0x1F;
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql < 2u )
  {
    if ( !(unsigned int)KeIsExecutingDpc() )
    {
      ExAcquirePushLockSharedEx(v43 + 272, 0LL);
      v47 = 0;
      goto LABEL_12;
    }
    if ( *(_BYTE *)(v43 + 373) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v43 + 280, CurrentIrql, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v43 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v43 + 373) )
    {
      v38 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v43 + 280, v38, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v43 + 280));
  }
  v47 = 1;
LABEL_12:
  for ( j = (volatile signed __int64 *)(v43 + 8 * v19);
        ;
        j = (volatile signed __int64 *)((((__int64)v25 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v23 + 32) )
  {
    if ( !*j )
    {
      if ( *(_DWORD *)(v11 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v11 + 316);
        v29 = -1073741789;
        goto LABEL_38;
      }
      if ( !v5 )
      {
        LOBYTE(v21) = v6;
        LOBYTE(v20) = *(_BYTE *)(v11 + 373);
        NewEventEntry = CreateNewEventEntry(v20, a2, v21, a4, v10, v18, (__int64)&v42);
        v5 = v42;
        v41 = NewEventEntry;
        if ( !v42 )
        {
          v29 = NewEventEntry;
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v11 + 320);
          else
            ++*(_DWORD *)(v11 + 324);
          goto LABEL_38;
        }
      }
      if ( !_InterlockedCompareExchange64(j, v5, 0LL) )
      {
        v42 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v11 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v11 + 360), *(unsigned int *)(v11 + 368));
        v28 = *(_DWORD *)(v11 + 256);
        v5 = v42;
        v29 = v41;
        if ( *(_DWORD *)(v11 + 304) < v28 )
          *(_DWORD *)(v11 + 304) = v28;
        goto LABEL_38;
      }
      v5 = v42;
    }
    v23 = *j;
    LODWORD(v20) = *(_DWORD *)(*j + 40);
    if ( v18 == (_DWORD)v20 )
      break;
    v25 = v18 - v20;
LABEL_44:
    ;
  }
  v24 = *(_QWORD *)(v23 + 16);
  v25 = memcmp(Buf1, (const void *)(v24 + 16), 8uLL);
  if ( v25 )
    goto LABEL_44;
  for ( k = *(unsigned __int8 *)(v23 + 45) + 2; k < v6; ++k )
  {
    v20 = 16LL * k;
    v25 = *(_DWORD *)(v20 + a4 + 8) - *(_DWORD *)(v20 + v24 + 8);
    if ( !v25 )
    {
      v25 = memcmp(*(const void **)(v20 + a4), *(const void **)(v20 + v24), *(unsigned int *)(v20 + a4 + 8));
      if ( !v25 )
        continue;
    }
    v10 = a5;
    goto LABEL_44;
  }
  if ( v23 )
  {
    v30 = 2;
    if ( a5 )
    {
      do
      {
        v31 = **(_QWORD **)(a4 + 16LL * v30);
        v32 = *(_QWORD *)(v23 + 16);
        v33 = *(unsigned __int8 *)(v32 + 16LL * v30 + 13);
        v34 = *(volatile signed __int64 **)(v32 + 16LL * v30);
        if ( v33 == 113 )
        {
          _InterlockedExchangeAdd64(v34, v31);
        }
        else if ( (unsigned int)(v33 - 114) <= 1 )
        {
          do
          {
            v39 = *v34;
            if ( (_BYTE)v33 == 114 )
            {
              if ( v31 >= v39 )
                break;
            }
            else if ( v31 <= v39 )
            {
              break;
            }
            v40 = *v34;
          }
          while ( v40 != _InterlockedCompareExchange64(v34, v31, v39) );
        }
        ++v30;
      }
      while ( v30 < (unsigned int)a5 + 2 );
      v5 = v42;
      v11 = v43;
    }
  }
  v29 = v41;
LABEL_38:
  if ( v47 )
  {
    v35 = (volatile LONG *)(v11 + 280);
    if ( OldIrql < 2u )
      ExReleaseSpinLockShared(v35, OldIrql);
    else
      ExReleaseSpinLockSharedFromDpcLevel(v35);
  }
  else
  {
    ExReleasePushLockSharedEx(v11 + 272, 0LL);
  }
  if ( v5 )
    ExFreePoolWithTag(*(PVOID *)(v5 + 16), 0);
  return v29;
}
