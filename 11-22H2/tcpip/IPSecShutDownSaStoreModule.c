/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C0267068
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C025B040 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C0265D18 (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C0265EA8 (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C0223D20 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C0223D20);
    result = IPSecDestroyHashTable((void **)&qword_1C0223D20);
    qword_1C0223D20 = 0LL;
  }
  if ( qword_1C0223D28 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0223D28);
    qword_1C0223D28 = 0LL;
  }
  if ( qword_1C0223D30[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C0223D30);
    qword_1C0223D30[0] = 0LL;
  }
  if ( qword_1C0223D40 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0223D40);
    qword_1C0223D40 = 0LL;
  }
  if ( qword_1C0223D38 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C0223D38);
    result = IPSecDestroyHashTable((void **)&qword_1C0223D38);
    qword_1C0223D38 = 0LL;
  }
  return result;
}
