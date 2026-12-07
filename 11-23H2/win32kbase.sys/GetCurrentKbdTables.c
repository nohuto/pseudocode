/*
 * XREFs of GetCurrentKbdTables
 * Callers:
 *     ?SendKeyUpDown@@YAXEE@Z
 * Callees:
 *     PtiKbdFromQ
 */

__int64 GetCurrentKbdTables()
{
  __int64 v1; // rax
  __int64 v2; // rcx

  if ( !gpqForeground )
  {
    return 0LL;
  }
  v1 = *(_QWORD *)(PtiKbdFromQ(gpqForeground) + 448);
  if ( v1 )
  {
    return *(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL);
  }
  else
  {
    return *(_QWORD *)(SGDGetUserSessionState(v2) + 13840);
  }
}
