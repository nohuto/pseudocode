/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x180043294
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z @ 0x1800430E4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@222AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180270B5C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJP.c)
 * Callees:
 *     ComputeEventEntryHash @ 0x180043420 (ComputeEventEntryHash.c)
 *     CreateNewEventEntry @ 0x1800434C8 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x180044BB0 (EnableFlushTimer.c)
 *     DestroyEventEntry @ 0x1801DD746 (DestroyEventEntry.c)
 *     CompareEventEntry @ 0x180657120 (CompareEventEntry.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  int v7; // r13d
  signed __int64 v8; // rdi
  unsigned int v9; // r14d
  int v10; // ebp
  int v11; // edx
  __int64 v12; // rcx
  int v13; // r9d
  volatile signed __int64 *i; // rsi
  unsigned int NewEventEntry; // eax
  unsigned int v16; // eax
  volatile signed __int64 v18; // rsi
  int v19; // eax
  unsigned __int8 v20; // dl
  unsigned int v21; // r10d
  signed __int64 v22; // r8
  __int64 v23; // rax
  int v24; // r11d
  volatile signed __int64 *v25; // r9
  volatile signed __int64 v26; // rtt
  signed __int64 v27; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-30h]
  unsigned int v29; // [rsp+70h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  LOBYTE(a1) = a5;
  v7 = a2;
  v8 = 0LL;
  v9 = 0;
  LOBYTE(a2) = a3;
  v27 = 0LL;
  v29 = 0;
  v10 = ComputeEventEntryHash(a1, a2, a4);
  SRWLock = (PSRWLOCK)(v5 + 264);
  AcquireSRWLockShared((PSRWLOCK)(v5 + 264));
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v10 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v19 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v18 + 32) )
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
        LOBYTE(v13) = a5;
        LOBYTE(v11) = a3;
        NewEventEntry = CreateNewEventEntry(v7, v11, a4, v13, v10, (__int64)&v27);
        v8 = v27;
        v9 = NewEventEntry;
        v29 = NewEventEntry;
        if ( !v27 )
        {
          if ( NewEventEntry == 8 )
            ++*(_DWORD *)(v5 + 304);
          else
            ++*(_DWORD *)(v5 + 308);
          goto LABEL_11;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v8, 0LL) )
      {
        v27 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 344), *(unsigned int *)(v5 + 352));
        v16 = *(_DWORD *)(v5 + 256);
        v8 = v27;
        if ( *(_DWORD *)(v5 + 288) < v16 )
          *(_DWORD *)(v5 + 288) = v16;
        goto LABEL_11;
      }
      v8 = v27;
    }
    v18 = *i;
    if ( v10 == *(_DWORD *)(v18 + 40) )
    {
      LOBYTE(v12) = a3;
      v19 = CompareEventEntry(v12, a4, v18);
    }
    else
    {
      v19 = v10 - *(_DWORD *)(v18 + 40);
    }
    if ( !v19 )
      break;
  }
  if ( v18 )
  {
    v20 = 2;
    v21 = a5 + 2;
    if ( v21 > 2 )
    {
      do
      {
        v22 = **(_QWORD **)(a4 + 16LL * v20);
        v23 = *(_QWORD *)(v18 + 16);
        v24 = *(unsigned __int8 *)(v23 + 16LL * v20 + 13);
        v25 = *(volatile signed __int64 **)(v23 + 16LL * v20);
        if ( v24 == 113 )
        {
          _InterlockedExchangeAdd64(v25, v22);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v23 + 16LL * v20 + 13) - 114 <= 1 )
        {
          do
          {
            if ( v24 == 114 )
            {
              if ( v22 >= *v25 )
                break;
            }
            else if ( v22 <= *v25 )
            {
              break;
            }
            v26 = *v25;
          }
          while ( v26 != _InterlockedCompareExchange64(v25, v22, *v25) );
        }
        ++v20;
      }
      while ( v20 < v21 );
      v8 = v27;
      v9 = v29;
    }
  }
LABEL_11:
  ReleaseSRWLockShared(SRWLock);
  if ( v8 )
    DestroyEventEntry(v8);
  return v9;
}
