/*
 * XREFs of AreAnyAccessesGranted @ 0x18016DC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAnyAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAnyAccessesGranted(GrantedAccess, DesiredAccess);
}
