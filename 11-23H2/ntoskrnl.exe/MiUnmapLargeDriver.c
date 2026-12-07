/*
 * XREFs of MiUnmapLargeDriver
 * Callers:
 *     MiMapSystemImageWithLargePage
 *     MiUnloadSystemImage
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiFreeContiguousPages
 *     MiGetPdeAddress
 *     MiGetPteAddress
 *     MiReleasePrivilegedPtes
 *     MiUnmapLargePages
 */

__int64 __fastcall MiUnmapLargeDriver(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 PdeAddress; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 PteAddress; // rax

  PdeAddress = MiGetPdeAddress(a1);
  v5 = MI_READ_PTE_LOCK_FREE(PdeAddress);
  v6 = ((unsigned int)dword_140C65904 + 511LL + a2) & 0xFFFFFFFFFFFFFE00uLL;
  PteAddress = MiGetPteAddress(a1);
  MiReleasePrivilegedPtes(PteAddress, v6);
  MiUnmapLargePages(a1, v6 << 12, 12);
  return MiFreeContiguousPages((v5 >> 12) & 0xFFFFFFFFFFLL, v6);
}
