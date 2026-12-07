/*
 * XREFs of NtUserWindowFromPhysicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     xxxWindowFromPoint
 */

HWND NtUserWindowFromPhysicalPoint(POINT Point)
{
  HWND *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HWND v7; // rbx

  EnterCrit(0LL, 0LL);
  v2 = (HWND *)xxxWindowFromPoint(*(_QWORD *)&Point);
  v7 = 0LL;
  if ( v2 )
  {
    v7 = *v2;
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
