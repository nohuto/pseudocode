/*
 * XREFs of MmUnlockPreChargedPagedPool
 * Callers:
 *     HalpMcUpdateUnlock
 *     MiDeleteSubsectionLargePages
 *     PopFreeHiberContext
 * Callees:
 *     MiGetPteAddress
 *     MiUnlockCodePage
 */

__int64 __fastcall MmUnlockPreChargedPagedPool(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 PteAddress; // rax
  __int64 v3; // rdx
  __int16 v4; // r8

  PteAddress = MiGetPteAddress(a1, a2, a1);
  return MiUnlockCodePage(PteAddress, PteAddress + 8 * ((((unsigned __int64)(v4 & 0xFFF) + v3 + 4095) >> 12) - 1), 0);
}
