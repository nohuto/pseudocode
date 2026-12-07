/*
 * XREFs of IPSecShutDownSaStoreModule
 * Callers:
 *     IPSecUnInitAllModules
 * Callees:
 *     IPSecDestroyHashTable
 *     IPsecVisitHashTableEntries
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C0224D20 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C0224D20);
    result = IPSecDestroyHashTable((void **)&qword_1C0224D20);
    qword_1C0224D20 = 0LL;
  }
  if ( qword_1C0224D28 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0224D28);
    qword_1C0224D28 = 0LL;
  }
  if ( qword_1C0224D30[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C0224D30);
    qword_1C0224D30[0] = 0LL;
  }
  if ( qword_1C0224D40 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0224D40);
    qword_1C0224D40 = 0LL;
  }
  if ( qword_1C0224D38 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C0224D38);
    result = IPSecDestroyHashTable((void **)&qword_1C0224D38);
    qword_1C0224D38 = 0LL;
  }
  return result;
}
