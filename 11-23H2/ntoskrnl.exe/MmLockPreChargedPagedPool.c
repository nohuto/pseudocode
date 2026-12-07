/*
 * XREFs of MmLockPreChargedPagedPool
 * Callers:
 *     HalpMcUpdateLock
 *     MiCreatePagingFileMap
 *     PopAllocateHiberContext
 * Callees:
 *     MiGetPteAddress
 *     MiLockCode
 */

__int64 __fastcall MmLockPreChargedPagedPool(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 PteAddress; // rax
  __int64 v3; // rdx
  __int16 v4; // r8

  PteAddress = MiGetPteAddress(a1, a2, a1);
  return MiLockCode(0LL, PteAddress, PteAddress + 8 * ((((unsigned __int64)(v4 & 0xFFF) + v3 + 4095) >> 12) - 1), 1);
}
