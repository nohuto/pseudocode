/*
 * XREFs of PciSaveRestoreExpressPort @ 0x1C006DBAC
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C006CDD4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006CF84 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C000D418 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0022204 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressRestorePortRegisters @ 0x1C002245C (ExpressRestorePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0022A74 (ExpressSavePortRegisters.c)
 */

__int64 __fastcall PciSaveRestoreExpressPort(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  result = a1;
  v3 = *(_QWORD *)(a1 + 200);
  if ( a2 )
  {
    if ( v3 )
    {
      return ExpressSavePortRegisters(v3);
    }
    else
    {
      v4 = *(_QWORD *)(result + 192);
      if ( v4 )
        return ExpressCompatibilitySavePortRegisters(v4);
    }
  }
  else if ( v3 )
  {
    return ExpressRestorePortRegisters(v3);
  }
  else
  {
    v5 = *(_QWORD *)(result + 192);
    if ( v5 )
      return ExpressCompatibilityRestorePortRegisters(v5);
  }
  return result;
}
