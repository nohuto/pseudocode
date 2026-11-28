/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x18001E0D8
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z @ 0x18001DF28 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@222AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18020F628 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJP.c)
 * Callees:
 *     CreateNewEventEntry @ 0x18001E228 (CreateNewEventEntry.c)
 *     ComputeEventEntryHash @ 0x18001E484 (ComputeEventEntryHash.c)
 *     EnableFlushTimer @ 0x18001E7DC (EnableFlushTimer.c)
 *     DestroyEventEntry @ 0x180178BDA (DestroyEventEntry.c)
 *     CompareEventEntry @ 0x1805A8EFC (CompareEventEntry.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v7; // rdi
  unsigned int v9; // ebp
  int v10; // r14d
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
  signed __int64 v27; // [rsp+70h] [rbp+8h] BYREF
  __int64 v28; // [rsp+78h] [rbp+10h]

  v28 = a2;
  v5 = *(_QWORD *)(a1 + 48);
  LOBYTE(a1) = a5;
  v7 = 0LL;
  LOBYTE(a2) = a3;
  v27 = 0LL;
  v9 = 0;
  v10 = ComputeEventEntryHash(a1, a2, a4);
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
      if ( !v7 )
      {
        LOBYTE(v13) = a5;
        LOBYTE(v11) = a3;
        NewEventEntry = CreateNewEventEntry(v28, v11, a4, v13, v10, (__int64)&v27);
        v7 = v27;
        v9 = NewEventEntry;
        if ( !v27 )
        {
          if ( NewEventEntry == 8 )
            ++*(_DWORD *)(v5 + 304);
          else
            ++*(_DWORD *)(v5 + 308);
          goto LABEL_11;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v7, 0LL) )
      {
        v27 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 344), *(unsigned int *)(v5 + 352));
        v16 = *(_DWORD *)(v5 + 256);
        v7 = v27;
        if ( *(_DWORD *)(v5 + 288) < v16 )
          *(_DWORD *)(v5 + 288) = v16;
        goto LABEL_11;
      }
      v7 = v27;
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
        else if ( (unsigned int)(v24 - 114) <= 1 )
        {
          do
          {
            if ( (_BYTE)v24 == 114 )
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
      v7 = v27;
    }
  }
LABEL_11:
  ReleaseSRWLockShared((PSRWLOCK)(v5 + 264));
  if ( v7 )
    DestroyEventEntry(v7);
  return v9;
}
