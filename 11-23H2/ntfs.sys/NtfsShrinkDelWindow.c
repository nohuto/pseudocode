/*
 * XREFs of NtfsShrinkDelWindow
 * Callers:
 *     NtfsInsertCachedLcnAtIndex
 * Callees:
 *     NtfsDeleteDelWindow
 */

__int64 __fastcall NtfsShrinkDelWindow(__int64 a1, char a2, char a3, unsigned __int16 a4, unsigned __int16 a5)
{
  __int64 v6; // r10
  int v7; // r8d
  __int64 result; // rax

  if ( a3 )
  {
    v6 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 40);
  }
  v7 = *(unsigned __int16 *)(v6 + 4LL * a4);
  if ( *(unsigned __int16 *)(v6 + 4LL * a4 + 2) - v7 + 1 == a5 )
  {
    return NtfsDeleteDelWindow(a1, a3, a4);
  }
  if ( a2 )
  {
    *(_WORD *)(v6 + 4LL * a4) = a5 + v7;
  }
  else
  {
    *(_WORD *)(v6 + 4LL * a4 + 2) -= a5;
  }
  return result;
}
