/*
 * XREFs of AllocConsoleWithOptions @ 0x180116700
 * Callers:
 *     AllocConsole @ 0x18015BD70 (AllocConsole.c)
 * Callees:
 *     ConsoleCommitState @ 0x1800C0280 (ConsoleCommitState.c)
 *     ConsoleAllocate @ 0x1800C08EC (ConsoleAllocate.c)
 */

__int64 __fastcall AllocConsoleWithOptions(__int64 a1, int *a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  int v6; // eax
  _OWORD v8[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  memset(v8, 0, sizeof(v8));
  v4 = 0;
  v5 = 0;
  v9 = 0LL;
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_1803B4370 )
  {
    v5 = 2;
  }
  else
  {
    if ( a1 )
    {
      if ( *(_DWORD *)a1 )
        dword_1803AFA58 = *(_DWORD *)a1;
      if ( *(_DWORD *)(a1 + 4) )
      {
        dword_1803AFA5C = 1;
        word_1803AFA60 = *(_WORD *)(a1 + 8);
      }
    }
    if ( dword_1803AFA58 != -1 )
    {
      v6 = ConsoleAllocate((__int64)v8);
      if ( v6 >= 0 )
      {
        ConsoleCommitState((__int64)v8);
        v5 = 1;
      }
      else
      {
        v4 = v6 | 0x10000000;
      }
    }
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( a2 )
    *a2 = v5;
  return v4;
}
