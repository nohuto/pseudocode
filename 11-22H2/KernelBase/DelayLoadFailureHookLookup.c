/*
 * XREFs of DelayLoadFailureHookLookup @ 0x180150210
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007DC00 @ 0x18007DC00 (sub_18007DC00.c)
 *     sub_18007DD20 @ 0x18007DD20 (sub_18007DD20.c)
 *     sub_1800AF760 @ 0x1800AF760 (sub_1800AF760.c)
 */

__int64 __fastcall DelayLoadFailureHookLookup(char *a1, char *a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v8; // rdx

  v4 = 0LL;
  v5 = sub_18007DC00(a1, a3);
  if ( v5 )
  {
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      v6 = *(_QWORD *)(v5 + 8);
      if ( v6 )
        return sub_18007DD20(a2, v6);
    }
    v8 = *(_QWORD *)(v5 + 16);
    if ( v8 )
      return sub_1800AF760((unsigned int)a2, v8);
  }
  return v4;
}
