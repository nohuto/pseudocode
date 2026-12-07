/*
 * XREFs of MmReleaseDumpHibernateResources
 * Callers:
 *     IopLiveDumpFreeMappingResources
 *     PopEnableHiberFile
 *     PopFreeHiberContext
 * Callees:
 *     MiGetPteAddress
 *     MiReleasePtes
 */

__int64 __fastcall MmReleaseDumpHibernateResources(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 PteAddress; // rax
  __int64 v3; // r8

  PteAddress = MiGetPteAddress(a1, a2 >> 12, (unsigned int)(a2 >> 12) + ((a2 & 0xFFF) != 0));
  return MiReleasePtes(&qword_140C69A00, PteAddress, v3);
}
