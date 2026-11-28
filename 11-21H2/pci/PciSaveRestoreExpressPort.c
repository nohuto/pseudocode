/*
 * XREFs of PciSaveRestoreExpressPort @ 0x1C006C0A0
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C006BA58 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006BC08 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     ExpressRestorePortRegisters @ 0x1C000C9D8 (ExpressRestorePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00200C4 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00201C4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0020644 (ExpressSavePortRegisters.c)
 */

__int64 __fastcall PciSaveRestoreExpressPort(__int64 a1, char a2)
{
  __int64 result; // rax
  int *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  result = a1;
  v3 = *(int **)(a1 + 200);
  if ( a2 )
  {
    if ( v3 )
    {
      return ExpressSavePortRegisters((__int64)v3);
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
