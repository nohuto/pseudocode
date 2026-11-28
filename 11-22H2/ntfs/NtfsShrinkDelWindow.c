/*
 * XREFs of NtfsShrinkDelWindow @ 0x1C0152FE0
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01529C0 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     NtfsDeleteDelWindow @ 0x1C01533FC (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsShrinkDelWindow(__int64 a1, char a2, char a3, unsigned __int16 a4, unsigned __int16 a5)
{
  __int64 v7; // r10
  __int64 v8; // rdx
  int v9; // r8d
  __int64 result; // rax

  if ( a3 )
    v7 = *(_QWORD *)(a1 + 32);
  else
    v7 = *(_QWORD *)(a1 + 40);
  v8 = *(unsigned __int16 *)(v7 + 4LL * a4 + 2);
  v9 = *(unsigned __int16 *)(v7 + 4LL * a4);
  if ( *(unsigned __int16 *)(v7 + 4LL * a4 + 2) - v9 + 1 == a5 )
  {
    LOBYTE(v8) = a3;
    return NtfsDeleteDelWindow(a1, v8, a4);
  }
  else if ( a2 )
  {
    *(_WORD *)(v7 + 4LL * a4) = a5 + v9;
  }
  else
  {
    *(_WORD *)(v7 + 4LL * a4 + 2) = v8 - a5;
  }
  return result;
}
