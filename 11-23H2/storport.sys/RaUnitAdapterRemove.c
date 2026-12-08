/*
 * XREFs of RaUnitAdapterRemove
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidDeleteUnit
 *     RaidIsUnitControlSupported
 *     RaUnitWaitForRemoveLock
 */

__int64 __fastcall RaUnitAdapterRemove(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 48) != 5 )
  {
    *(_DWORD *)(a1 + 48) = 6;
    RaUnitWaitForRemoveLock(a1);
    if ( RaidIsUnitControlSupported(a1, 9) )
    {
      RaCallMiniportUnitControl(*(_QWORD *)(a1 + 24) + 336LL);
    }
    RaidDeleteUnit(a1);
  }
  return 0LL;
}
