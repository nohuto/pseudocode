/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$03@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@U3@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@44443@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@2@Z
 * Callees:
 *     CompareEventEntry
 *     ComputeEventEntryHash
 *     CreateNewEventEntry
 *     EnableFlushTimer
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v7; // rdi
  unsigned int v8; // r15d
  int v9; // r14d
  volatile signed __int64 *i; // rsi
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 v14; // rsi
  int v15; // ecx
  int v16; // eax
  unsigned __int8 v17; // r9
  signed __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // r11d
  volatile signed __int64 *v21; // r8
  KIRQL v22; // al
  KIRQL CurrentIrql; // al
  signed __int64 v24; // rax
  volatile signed __int64 v25; // rtt
  LONG *v26; // rcx
  KIRQL OldIrql; // [rsp+40h] [rbp-58h]
  __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h]
  char v30; // [rsp+A0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  v28 = 0LL;
  v29 = v5;
  v8 = 0;
  v9 = ComputeEventEntryHash(a5, a3, a4);
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, CurrentIrql, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_34;
  }
  if ( KeIsExecutingDpc() )
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v22 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v22, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_34:
    v30 = 1;
    goto LABEL_4;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
  v30 = 0;
LABEL_4:
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v9 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v16 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v14 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v8 = -1073741789;
        goto LABEL_14;
      }
      if ( !v7 )
      {
        v11 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), a2, a3, a4, a5, v9, &v28);
        v7 = v28;
        v8 = v11;
        if ( !v28 )
        {
          if ( v11 == -1073741801 )
          {
            ++*(_DWORD *)(v5 + 320);
          }
          else
          {
            ++*(_DWORD *)(v5 + 324);
          }
          goto LABEL_14;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v7, 0LL) )
      {
        v28 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_EX_TIMER **)(v5 + 360), *(_DWORD *)(v5 + 368));
        }
        v12 = *(_DWORD *)(v5 + 256);
        v7 = v28;
        if ( *(_DWORD *)(v5 + 304) < v12 )
        {
          *(_DWORD *)(v5 + 304) = v12;
        }
        goto LABEL_14;
      }
      v7 = v28;
    }
    v14 = *i;
    v15 = *(_DWORD *)(v14 + 40);
    v16 = v9 == v15 ? CompareEventEntry(a3, a4, v14) : v9 - v15;
    if ( !v16 )
    {
      break;
    }
  }
  if ( v14 )
  {
    v17 = 2;
    if ( a5 )
    {
      do
      {
        v18 = **(_QWORD **)(a4 + 16LL * v17);
        v19 = *(_QWORD *)(v14 + 16);
        v20 = *(unsigned __int8 *)(v19 + 16LL * v17 + 13);
        v21 = *(volatile signed __int64 **)(v19 + 16LL * v17);
        if ( v20 == 113 )
        {
          _InterlockedExchangeAdd64(v21, v18);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v19 + 16LL * v17 + 13) - 114 <= 1 )
        {
          do
          {
            v24 = *v21;
            if ( v20 == 114 )
            {
              if ( v18 >= v24 )
              {
                break;
              }
            }
            else if ( v18 <= v24 )
            {
              break;
            }
            v25 = *v21;
          }
          while ( v25 != _InterlockedCompareExchange64(v21, v18, v24) );
        }
        ++v17;
      }
      while ( v17 < (unsigned int)a5 + 2 );
      v7 = v28;
      v5 = v29;
    }
  }
LABEL_14:
  if ( v30 )
  {
    v26 = (LONG *)(v5 + 280);
    if ( OldIrql >= 2u )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v26);
    }
    else
    {
      ExReleaseSpinLockShared(v26, OldIrql);
    }
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(*(PVOID *)(v7 + 16), 0);
  }
  return v8;
}
