/*
 * XREFs of MiAddZeroingThreads
 * Callers:
 *     MiReassessZeroThreads
 *     MiWakeZeroingThreads
 * Callees:
 *     KeSetEvent
 */

__int64 __fastcall MiAddZeroingThreads(__int64 a1)
{
  int v2; // ecx
  _KEVENT *i; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  if ( v2 == *(_DWORD *)(a1 + 8) )
  {
    ++dword_140C13048;
    return 3LL;
  }
  else if ( *(_DWORD *)(a1 + 4) == v2 )
  {
    ++MiZeroThreadStats;
    return 4LL;
  }
  else
  {
    for ( i = *(_KEVENT **)(a1 + 184); ; i = *(_KEVENT **)&i->Header.Lock )
    {
      if ( i == (_KEVENT *)(a1 + 184) )
      {
        ++dword_140C13044;
        return 4LL;
      }
      if ( ((__int64)i[-2].Header.WaitListHead.Blink & 2) != 0 )
      {
        break;
      }
    }
    ++*(_DWORD *)(a1 + 272);
    LODWORD(i[-2].Header.WaitListHead.Blink) &= ~2u;
    ++*(_DWORD *)(a1 + 12);
    KeSetEvent(i - 1, 0, 0);
    return 0LL;
  }
}
