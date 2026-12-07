/*
 * XREFs of EditionCloseWindowStationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionCloseWindowStationEntryPoint(HWINSTA hWinSta)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  EnterCrit(1LL, 0LL);
  LODWORD(hWinSta) = _CloseWindowStation(hWinSta);
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return (unsigned int)hWinSta;
}
