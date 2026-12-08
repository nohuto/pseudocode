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

__int64 __fastcall MmReleaseDumpHibernateResources(unsigned __int64 a1)
{
  __int64 PteAddress; // rax
  __int64 v2; // r8

  PteAddress = MiGetPteAddress(a1);
  return MiReleasePtes(&qword_140C69A00, PteAddress, v2);
}
