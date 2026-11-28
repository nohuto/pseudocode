/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C00259A0
 * Callers:
 *     _tlgWriteAgg @ 0x1C00258D8 (_tlgWriteAgg.c)
 *     NtfsTelemetryBypassIoEnable @ 0x1C006144C (NtfsTelemetryBypassIoEnable.c)
 * Callees:
 *     ComputeEventEntryHash @ 0x1C0025C20 (ComputeEventEntryHash.c)
 *     CompareEventEntry @ 0x1C0025D98 (CompareEventEntry.c)
 *     CreateNewEventEntry @ 0x1C0036844 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C0037228 (EnableFlushTimer.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v7; // rdi
  unsigned int v8; // r15d
  int v9; // r14d
  __int64 v10; // rcx
  volatile signed __int64 *v11; // r8
  __int64 v12; // r9
  volatile signed __int64 *i; // rsi
  volatile signed __int64 v14; // rsi
  int v15; // eax
  signed __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // r11d
  signed __int64 v19; // rax
  volatile signed __int64 v21; // rtt
  unsigned int NewEventEntry; // eax
  unsigned int v23; // eax
  KIRQL v24; // al
  KIRQL CurrentIrql; // al
  volatile LONG *v26; // rcx
  KIRQL OldIrql; // [rsp+40h] [rbp-58h]
  signed __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h]
  char v30; // [rsp+A0h] [rbp+8h]
  int v31; // [rsp+A8h] [rbp+10h]

  v31 = a2;
  v5 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  LOBYTE(a2) = a3;
  v28 = 0LL;
  LOBYTE(a1) = a5;
  v29 = v5;
  v8 = 0;
  v9 = ComputeEventEntryHash(a1, a2, a4);
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, CurrentIrql, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_42;
  }
  if ( (unsigned int)KeIsExecutingDpc() )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v24 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v24, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_42:
    v30 = 1;
    goto LABEL_4;
  }
  ExAcquirePushLockSharedEx(v5 + 272, 0LL);
  v30 = 0;
LABEL_4:
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v9 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v15 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v14 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v8 = -1073741789;
        goto LABEL_17;
      }
      if ( !v7 )
      {
        LOBYTE(v10) = *(_BYTE *)(v5 + 373);
        LOBYTE(v11) = a3;
        NewEventEntry = CreateNewEventEntry(v10, v31, (_DWORD)v11, a4, a5, v9, (__int64)&v28);
        v7 = v28;
        v8 = NewEventEntry;
        if ( !v28 )
        {
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_17;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v7, 0LL) )
      {
        v28 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(unsigned int *)(v5 + 368));
        v23 = *(_DWORD *)(v5 + 256);
        v7 = v28;
        if ( *(_DWORD *)(v5 + 304) < v23 )
          *(_DWORD *)(v5 + 304) = v23;
        goto LABEL_17;
      }
      v7 = v28;
    }
    v14 = *i;
    v10 = *(unsigned int *)(v14 + 40);
    if ( v9 == (_DWORD)v10 )
    {
      LOBYTE(v10) = a3;
      v15 = CompareEventEntry(v10, a4, v14);
    }
    else
    {
      v15 = v9 - v10;
    }
    if ( !v15 )
      break;
  }
  if ( v14 )
  {
    LOBYTE(v12) = 2;
    if ( a5 )
    {
      do
      {
        v16 = **(_QWORD **)(a4 + 16LL * (unsigned __int8)v12);
        v17 = *(_QWORD *)(v14 + 16);
        v18 = *(unsigned __int8 *)(v17 + 16LL * (unsigned __int8)v12 + 13);
        v11 = *(volatile signed __int64 **)(v17 + 16LL * (unsigned __int8)v12);
        if ( v18 == 113 )
        {
          _InterlockedExchangeAdd64(v11, v16);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v17 + 16LL * (unsigned __int8)v12 + 13) - 114 <= 1 )
        {
          do
          {
            v19 = *v11;
            if ( v18 == 114 )
            {
              if ( v16 >= v19 )
                break;
            }
            else if ( v16 <= v19 )
            {
              break;
            }
            v21 = *v11;
          }
          while ( v21 != _InterlockedCompareExchange64(v11, v16, v19) );
        }
        LOBYTE(v12) = v12 + 1;
      }
      while ( (unsigned __int8)v12 < (unsigned int)a5 + 2 );
      v7 = v28;
      v5 = v29;
    }
  }
LABEL_17:
  if ( v30 )
  {
    v26 = (volatile LONG *)(v5 + 280);
    if ( OldIrql >= 2u )
      ExReleaseSpinLockSharedFromDpcLevel(v26);
    else
      ExReleaseSpinLockShared(v26, OldIrql);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL, v11, v12);
  }
  if ( v7 )
    ExFreePoolWithTag(*(PVOID *)(v7 + 16), 0);
  return v8;
}
