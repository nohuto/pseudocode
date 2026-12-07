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
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 48) != 5 )
  {
    *(_DWORD *)(a1 + 48) = 6;
    RaUnitWaitForRemoveLock(a1);
    if ( RaidIsUnitControlSupported(a1, 9) )
    {
      v2 = *(_QWORD *)(a1 + 24);
      v4 = 0LL;
      LOWORD(v4) = 1;
      WORD1(v4) = *(_WORD *)(v2 + 56);
      WORD4(v4) = *(_WORD *)(a1 + 96);
      BYTE10(v4) = *(_BYTE *)(a1 + 98);
      DWORD1(v4) = 4;
      RaCallMiniportUnitControl(v2 + 336, 9LL, (__int64)&v4);
    }
    RaidDeleteUnit(a1);
  }
  return 0LL;
}
