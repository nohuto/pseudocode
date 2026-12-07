/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     FlpNdisDirectRequestUnderReference
 *     FlpNdisRequestUnderReference
 *     IpNlpSetSessionInfo
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 *     RawCreateEndpoint
 *     TraceVailGuestPortFailure
 *     WfpAleReauthorizePerfCounterIncrement
 * Callees:
 *     CreateNewEventEntry
 *     EnableFlushTimer
 *     memcmp
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        unsigned __int8 *a4,
        unsigned __int8 a5)
{
  __int64 v5; // r13
  unsigned __int8 v6; // r14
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
  volatile signed __int64 *j; // rsi
  volatile signed __int64 v23; // rsi
  int v24; // ecx
  __int64 v25; // r14
  int v26; // eax
  unsigned int v27; // ebx
  unsigned __int8 v28; // dl
  signed __int64 v29; // r9
  __int64 v30; // rax
  int v31; // r11d
  volatile signed __int64 *v32; // r10
  signed __int64 v33; // rbx
  unsigned int v34; // edi
  LONG *v35; // rcx
  unsigned int v37; // eax
  unsigned int v38; // eax
  KIRQL v39; // al
  KIRQL v40; // al
  signed __int64 v41; // rax
  volatile signed __int64 v42; // rtt
  unsigned int v43; // [rsp+40h] [rbp-58h]
  __int64 v44; // [rsp+48h] [rbp-50h] BYREF
  __int64 v45; // [rsp+50h] [rbp-48h]
  char v46; // [rsp+A0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = a5;
  v45 = 0LL;
  v8 = a3;
  v44 = 0LL;
  v43 = 0;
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
    if ( !KeIsExecutingDpc() )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
      v46 = 0;
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v5 + 373) )
    {
      v39 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v39, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v40 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v40, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
  }
  v8 = a3;
  v46 = 1;
LABEL_10:
  for ( j = (volatile signed __int64 *)(v5 + 8 * v20);
        ;
        j = (volatile signed __int64 *)((((__int64)v26 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v23 + 32) )
  {
    if ( !*j )
    {
      v33 = v45;
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v34 = -1073741789;
        goto LABEL_25;
      }
      if ( !v45 )
      {
        v37 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), a2, v8, (__int64)a4, v6, v19, &v44);
        v33 = v44;
        v43 = v37;
        if ( !v44 )
        {
          v34 = v37;
          if ( v37 == -1073741801 )
          {
            ++*(_DWORD *)(v5 + 320);
          }
          else
          {
            ++*(_DWORD *)(v5 + 324);
          }
          goto LABEL_25;
        }
      }
      if ( !_InterlockedCompareExchange64(j, v33, 0LL) )
      {
        v44 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_EX_TIMER **)(v5 + 360), *(_DWORD *)(v5 + 368));
        }
        v38 = *(_DWORD *)(v5 + 256);
        v33 = v44;
        v34 = v43;
        if ( *(_DWORD *)(v5 + 304) < v38 )
        {
          *(_DWORD *)(v5 + 304) = v38;
        }
        goto LABEL_25;
      }
      v45 = v44;
    }
    v23 = *j;
    v24 = *(_DWORD *)(v23 + 40);
    if ( v19 != v24 )
    {
      v26 = v19 - v24;
      continue;
    }
    v25 = *(_QWORD *)(v23 + 16);
    v26 = memcmp(a4 + 16, (const void *)(v25 + 16), 8uLL);
    if ( !v26 )
    {
      break;
    }
LABEL_52:
    v6 = a5;
  }
  v27 = *(unsigned __int8 *)(v23 + 45) + 2;
  if ( v27 < v8 )
  {
    while ( 1 )
    {
      v26 = *(_DWORD *)&a4[16 * v27 + 8] - *(_DWORD *)(v25 + 16LL * v27 + 8);
      if ( v26 )
      {
        break;
      }
      v26 = memcmp(
              *(const void **)&a4[16 * v27],
              *(const void **)(v25 + 16LL * v27),
              *(unsigned int *)&a4[16 * v27 + 8]);
      if ( v26 )
      {
        break;
      }
      if ( ++v27 >= v8 )
      {
        goto LABEL_18;
      }
    }
    v8 = a3;
    goto LABEL_52;
  }
LABEL_18:
  if ( v23 && (v28 = 2, a5) )
  {
    do
    {
      v29 = **(_QWORD **)&a4[16 * v28];
      v30 = *(_QWORD *)(v23 + 16);
      v31 = *(unsigned __int8 *)(v30 + 16LL * v28 + 13);
      v32 = *(volatile signed __int64 **)(v30 + 16LL * v28);
      if ( v31 == 113 )
      {
        _InterlockedExchangeAdd64(v32, v29);
      }
      else if ( v31 == 114 || v31 == 115 )
      {
        do
        {
          v41 = *v32;
          if ( v31 == 114 )
          {
            if ( v29 >= v41 )
            {
              break;
            }
          }
          else if ( v29 <= v41 )
          {
            break;
          }
          v42 = *v32;
        }
        while ( v42 != _InterlockedCompareExchange64(v32, v29, v41) );
      }
      ++v28;
    }
    while ( v28 < (unsigned int)a5 + 2 );
    v33 = v44;
  }
  else
  {
    v33 = v45;
  }
  v34 = v43;
LABEL_25:
  if ( v46 )
  {
    v35 = (LONG *)(v5 + 280);
    if ( CurrentIrql < 2u )
    {
      ExReleaseSpinLockShared(v35, CurrentIrql);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v35);
    }
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
  }
  if ( v33 )
  {
    ExFreePoolWithTag(*(PVOID *)(v33 + 16), 0);
  }
  return v34;
}
