/*
 * XREFs of MmAllocateDumpHibernateResources
 * Callers:
 *     IopLiveDumpAllocateMappingResources
 *     PopEnableHiberFile
 *     PopHiberInitializeResources
 * Callees:
 *     MiReservePtes
 */

__int64 __fastcall MmAllocateDumpHibernateResources(unsigned __int64 a1)
{
  __int64 result; // rax

  result = MiReservePtes((__int64)&qword_140C69A00, (unsigned int)(a1 >> 12) + ((a1 & 0xFFF) != 0));
  if ( result )
  {
    return result << 25 >> 16;
  }
  return result;
}
