/*
 * XREFs of InitTooltipDelay
 * Callers:
 *     _SetDoubleClickTime
 *     xxxTooltipWndProc
 * Callees:
 *     <none>
 */

void __fastcall InitTooltipDelay(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( a1 )
  {
    v4 = *(unsigned int *)(SGDGetUserSessionState(a1, a2, a3) + 14368);
    *(_DWORD *)(a1 + 8) = 3 * v4;
    *(_DWORD *)(a1 + 12) = 8 * *(_DWORD *)(SGDGetUserSessionState(v5, v4, v6) + 14368);
  }
}
