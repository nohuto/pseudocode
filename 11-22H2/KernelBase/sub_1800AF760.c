/*
 * XREFs of sub_1800AF760 @ 0x1800AF760
 * Callers:
 *     DelayLoadFailureHook @ 0x18007DB90 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x180150210 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AF760(unsigned int a1, __int64 a2)
{
  __int64 v2; // r9
  int v3; // r8d
  int v4; // r10d
  __int64 v5; // r11
  int v6; // eax

  v2 = 0LL;
  v3 = *(_DWORD *)a2 - 1;
  v4 = 0;
  if ( v3 >= 0 )
  {
    v5 = *(_QWORD *)(a2 + 8);
    do
    {
      v6 = (v3 + v4) / 2;
      if ( a1 < *(_DWORD *)(v5 + 16LL * v6) )
      {
        v3 = v6 - 1;
      }
      else
      {
        if ( a1 <= *(_DWORD *)(v5 + 16LL * v6) )
          return *(_QWORD *)(v5 + 16LL * v6 + 8);
        v4 = v6 + 1;
      }
    }
    while ( v3 >= v4 );
  }
  return v2;
}
