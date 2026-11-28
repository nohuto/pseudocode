/*
 * XREFs of PciApplyIdeHacks @ 0x1C0070E90
 * Callers:
 *     PciApplyInitialHacks @ 0x1C004EDE8 (PciApplyInitialHacks.c)
 * Callees:
 *     PciConfigureIdeController @ 0x1C00248F8 (PciConfigureIdeController.c)
 *     PciSlotPresentInParentMethod @ 0x1C006A434 (PciSlotPresentInParentMethod.c)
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
    if ( HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext)
      && !InitSafeBootMode
      && PciSlotPresentInParentMethod(a1)
      && !_bittest64((const signed __int64 *)(a1 + 1432), 0x23u) )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20uLL);
    }
    result = PciConfigureIdeController(a1, 1);
    if ( result )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x40uLL);
  }
  return result;
}
