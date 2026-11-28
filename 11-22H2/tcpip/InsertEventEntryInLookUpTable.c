/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C00257C0
 * Callers:
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0025450 (WfpAleReauthorizePerfCounterIncrement.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     RawCreateEndpoint @ 0x1C00A0A90 (RawCreateEndpoint.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
 *     TraceVailGuestPortFailure @ 0x1C013FE98 (TraceVailGuestPortFailure.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01C14A4 (FlpNdisDirectRequestUnderReference.c)
 * Callees:
 *     CreateNewEventEntry @ 0x1C0085990 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C00C0890 (EnableFlushTimer.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        unsigned __int8 *a4,
        unsigned __int8 a5)
{
  __int64 v5; // r13
  char v6; // r14
  unsigned __int8 v8; // di
  unsigned __int8 v9; // dl
  unsigned int v10; // r10d
  unsigned int v11; // eax
  unsigned int v12; // et2
  unsigned int v13; // eax
  unsigned __int8 *v14; // r9
  __int64 v15; // r11
  unsigned __int64 i; // rdx
  int v17; // ecx
  unsigned int v18; // eax
  int v19; // r15d
  __int64 v20; // rbx
  KIRQL CurrentIrql; // r12
  size_t v22; // r8
  signed __int64 v23; // r9
  volatile signed __int64 *j; // rsi
  volatile signed __int64 v25; // rsi
  int v26; // ecx
  __int64 v27; // r14
  int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // rcx
  unsigned __int8 v31; // dl
  __int64 v32; // rax
  int v33; // r11d
  volatile signed __int64 *v34; // r10
  signed __int64 v35; // rbx
  unsigned int v36; // edi
  volatile LONG *v37; // rcx
  unsigned int NewEventEntry; // eax
  unsigned int v40; // eax
  KIRQL v41; // al
  KIRQL v42; // al
  signed __int64 v43; // rax
  volatile signed __int64 v44; // rtt
  unsigned int v45; // [rsp+40h] [rbp-58h]
  signed __int64 v46; // [rsp+48h] [rbp-50h] BYREF
  signed __int64 v47; // [rsp+50h] [rbp-48h]
  char v48; // [rsp+A0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = a5;
  v47 = 0LL;
  v8 = a3;
  v46 = 0LL;
  v45 = 0;
  v9 = a5 + 2;
  v10 = a4[17] + ((1025 * a4[16]) ^ ((1025 * (unsigned int)a4[16]) >> 6));
  v11 = 1025
      * (a4[21]
       + ((1025
         * (a4[20]
          + ((1025
            * (a4[19]
             + ((1025 * (a4[18] + ((1025 * v10) ^ ((1025 * v10) >> 6)))) ^ ((1025
                                                                           * (a4[18]
                                                                            + ((1025 * v10) ^ ((1025 * v10) >> 6)))) >> 6)))) ^ ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v10) ^ ((1025 * v10) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v10) ^ ((1025 * v10) >> 6)))) >> 6)))) >> 6)))) ^ ((1025 * (a4[20] + ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v10) ^ ((1025 * v10) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v10) ^ ((1025 * v10) >> 6)))) >> 6)))) ^ ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v10) ^ ((1025 * v10) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v10) ^ ((1025 * v10) >> 6)))) >> 6)))) >> 6)))) >> 6)));
  v12 = 1025 * (a4[22] + (v11 ^ (v11 >> 6)));
  v13 = ((1025 * (a4[23] + (v12 ^ (v12 >> 6)))) >> 6) ^ (1025 * (a4[23] + (v12 ^ (v12 >> 6))));
  if ( (unsigned __int8)(a5 + 2) < a3 )
  {
    v14 = &a4[16 * v9];
    v15 = (unsigned __int8)(a3 - v9);
    do
    {
      for ( i = 0LL; i < *((unsigned int *)v14 + 2); v13 = ((1025 * (v13 + v17)) >> 6) ^ (1025 * (v13 + v17)) )
      {
        v17 = *(unsigned __int8 *)(i + *(_QWORD *)v14);
        ++i;
      }
      v14 += 16;
      --v15;
    }
    while ( v15 );
  }
  v18 = (9 * v13) ^ ((9 * v13) >> 11);
  v19 = 32769 * v18;
  v20 = v18 & 0x1F;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    if ( !(unsigned int)KeIsExecutingDpc() )
    {
      ExAcquirePushLockSharedEx(v5 + 272, 0LL);
      v48 = 0;
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v5 + 373) )
    {
      v41 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v41, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v42 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v42, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
  }
  v8 = a3;
  v48 = 1;
LABEL_10:
  for ( j = (volatile signed __int64 *)(v5 + 8 * v20);
        ;
        j = (volatile signed __int64 *)((((__int64)v28 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v25 + 32) )
  {
    if ( !*j )
    {
      v35 = v47;
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v36 = -1073741789;
        goto LABEL_25;
      }
      if ( !v47 )
      {
        NewEventEntry = CreateNewEventEntry(*(unsigned __int8 *)(v5 + 373), a2, v8, (_DWORD)a4, v6, v19, (__int64)&v46);
        v35 = v46;
        v45 = NewEventEntry;
        if ( !v46 )
        {
          v36 = NewEventEntry;
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_25;
        }
      }
      if ( !_InterlockedCompareExchange64(j, v35, 0LL) )
      {
        v46 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(unsigned int *)(v5 + 368));
        v40 = *(_DWORD *)(v5 + 256);
        v35 = v46;
        v36 = v45;
        if ( *(_DWORD *)(v5 + 304) < v40 )
          *(_DWORD *)(v5 + 304) = v40;
        goto LABEL_25;
      }
      v47 = v46;
    }
    v25 = *j;
    v26 = *(_DWORD *)(v25 + 40);
    if ( v19 != v26 )
    {
      v28 = v19 - v26;
      continue;
    }
    v27 = *(_QWORD *)(v25 + 16);
    v28 = memcmp(a4 + 16, (const void *)(v27 + 16), 8uLL);
    if ( !v28 )
      break;
LABEL_52:
    v6 = a5;
  }
  v29 = *(unsigned __int8 *)(v25 + 45) + 2;
  if ( v29 < v8 )
  {
    while ( 1 )
    {
      v30 = 16LL * v29;
      v22 = *(unsigned int *)&a4[v30 + 8];
      v28 = *(_DWORD *)&a4[v30 + 8] - *(_DWORD *)(v27 + v30 + 8);
      if ( v28 )
        break;
      v28 = memcmp(*(const void **)&a4[16 * v29], *(const void **)(v27 + 16LL * v29), v22);
      if ( v28 )
        break;
      if ( ++v29 >= v8 )
        goto LABEL_18;
    }
    v8 = a3;
    goto LABEL_52;
  }
LABEL_18:
  if ( v25 && (v31 = 2, v22 = (unsigned int)a5 + 2, a5) )
  {
    do
    {
      v23 = **(_QWORD **)&a4[16 * v31];
      v32 = *(_QWORD *)(v25 + 16);
      v33 = *(unsigned __int8 *)(v32 + 16LL * v31 + 13);
      v34 = *(volatile signed __int64 **)(v32 + 16LL * v31);
      if ( v33 == 113 )
      {
        v23 = _InterlockedExchangeAdd64(v34, v23);
      }
      else if ( v33 == 114 || v33 == 115 )
      {
        do
        {
          v43 = *v34;
          if ( v33 == 114 )
          {
            if ( v23 >= v43 )
              break;
          }
          else if ( v23 <= v43 )
          {
            break;
          }
          v44 = *v34;
        }
        while ( v44 != _InterlockedCompareExchange64(v34, v23, v43) );
      }
      ++v31;
    }
    while ( v31 < (unsigned int)v22 );
    v35 = v46;
  }
  else
  {
    v35 = v47;
  }
  v36 = v45;
LABEL_25:
  if ( v48 )
  {
    v37 = (volatile LONG *)(v5 + 280);
    if ( CurrentIrql < 2u )
      ExReleaseSpinLockShared(v37, CurrentIrql);
    else
      ExReleaseSpinLockSharedFromDpcLevel(v37);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL, v22, v23);
  }
  if ( v35 )
    ExFreePoolWithTag(*(PVOID *)(v35 + 16), 0);
  return v36;
}
