/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@222AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z
 * Callees:
 *     CompareEventEntry
 *     ComputeEventEntryHash
 *     CreateNewEventEntry
 *     DestroyEventEntry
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
  signed __int64 v8; // rdi
  unsigned int v9; // r14d
  int v10; // ebp
  volatile signed __int64 *i; // rsi
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v15; // rsi
  int v16; // eax
  unsigned __int8 v17; // dl
  unsigned int v18; // r10d
  signed __int64 v19; // r8
  __int64 v20; // rax
  int v21; // r11d
  volatile signed __int64 *v22; // r9
  volatile signed __int64 v23; // rtt
  __int64 v24; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-30h]
  unsigned int v26; // [rsp+70h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  LOBYTE(a1) = a5;
  v8 = 0LL;
  v9 = 0;
  v24 = 0LL;
  v26 = 0;
  v10 = ComputeEventEntryHash(a1, a3, a4);
  SRWLock = (PSRWLOCK)(v5 + 264);
  AcquireSRWLockShared((PSRWLOCK)(v5 + 264));
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v10 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v16 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v15 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 300);
        v9 = 234;
        goto LABEL_11;
      }
      if ( !v8 )
      {
        v12 = CreateNewEventEntry(a2, a3, a4, a5, v10, &v24);
        v8 = v24;
        v9 = v12;
        v26 = v12;
        if ( !v24 )
        {
          if ( v12 == 8 )
          {
            ++*(_DWORD *)(v5 + 304);
          }
          else
          {
            ++*(_DWORD *)(v5 + 308);
          }
          goto LABEL_11;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v8, 0LL) )
      {
        v24 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_TP_TIMER **)(v5 + 344), *(_DWORD *)(v5 + 352));
        }
        v13 = *(_DWORD *)(v5 + 256);
        v8 = v24;
        if ( *(_DWORD *)(v5 + 288) < v13 )
        {
          *(_DWORD *)(v5 + 288) = v13;
        }
        goto LABEL_11;
      }
      v8 = v24;
    }
    v15 = *i;
    v16 = v10 == *(_DWORD *)(v15 + 40) ? CompareEventEntry(a3, a4, v15) : v10 - *(_DWORD *)(v15 + 40);
    if ( !v16 )
    {
      break;
    }
  }
  if ( v15 )
  {
    v17 = 2;
    v18 = a5 + 2;
    if ( v18 > 2 )
    {
      do
      {
        v19 = **(_QWORD **)(a4 + 16LL * v17);
        v20 = *(_QWORD *)(v15 + 16);
        v21 = *(unsigned __int8 *)(v20 + 16LL * v17 + 13);
        v22 = *(volatile signed __int64 **)(v20 + 16LL * v17);
        if ( v21 == 113 )
        {
          _InterlockedExchangeAdd64(v22, v19);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v20 + 16LL * v17 + 13) - 114 <= 1 )
        {
          do
          {
            if ( v21 == 114 )
            {
              if ( v19 >= *v22 )
              {
                break;
              }
            }
            else if ( v19 <= *v22 )
            {
              break;
            }
            v23 = *v22;
          }
          while ( v23 != _InterlockedCompareExchange64(v22, v19, *v22) );
        }
        ++v17;
      }
      while ( v17 < v18 );
      v8 = v24;
      v9 = v26;
    }
  }
LABEL_11:
  ReleaseSRWLockShared(SRWLock);
  if ( v8 )
  {
    DestroyEventEntry(v8);
  }
  return v9;
}
