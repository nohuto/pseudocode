/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C025CAB8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C025B6FC (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C025B888 (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C021ABF0 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C021ABF0);
    result = IPSecDestroyHashTable((void **)&qword_1C021ABF0);
    qword_1C021ABF0 = 0LL;
  }
  if ( qword_1C021ABF8 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C021ABF8);
    qword_1C021ABF8 = 0LL;
  }
  if ( qword_1C021AC00[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C021AC00);
    qword_1C021AC00[0] = 0LL;
  }
  if ( qword_1C021AC10 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C021AC10);
    qword_1C021AC10 = 0LL;
  }
  if ( qword_1C021AC08 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C021AC08);
    result = IPSecDestroyHashTable((void **)&qword_1C021AC08);
    qword_1C021AC08 = 0LL;
  }
  return result;
}
