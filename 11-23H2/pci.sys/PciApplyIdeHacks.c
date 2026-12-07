/*
 * XREFs of PciApplyIdeHacks
 * Callers:
 *     PciApplyInitialHacks
 * Callees:
 *     PciConfigureIdeController
 *     PciSlotPresentInParentMethod
 */

char __fastcall PciApplyIdeHacks(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 36) == 4165 && (result = 33, *(_WORD *)(a1 + 38) == 0xC621) )
  {
    *(_BYTE *)(a1 + 43) &= 0xFAu;
  }
  else
  {
    if ( PciEnableNativeModeATA
      && !InitSafeBootMode
      && PciSlotPresentInParentMethod(a1)
      && !_bittest64((const signed __int64 *)(a1 + 1432), 0x23u) )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20uLL);
    }
    result = PciConfigureIdeController(a1, 1);
    if ( result )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x40uLL);
    }
  }
  return result;
}
