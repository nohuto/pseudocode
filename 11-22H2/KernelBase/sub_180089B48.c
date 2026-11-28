/*
 * XREFs of sub_180089B48 @ 0x180089B48
 * Callers:
 *     sub_180089778 @ 0x180089778 (sub_180089778.c)
 *     UnsubscribeStateChangeNotification @ 0x180089B10 (UnsubscribeStateChangeNotification.c)
 * Callees:
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_180089B48(__int64 a1)
{
  int v2; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 24) )
    return 0LL;
  v2 = RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( v2 >= 0 )
  {
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    return 0LL;
  }
  return sub_180152BD4(
           retaddr,
           281LL,
           "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (unsigned int)v2,
           "RtlUnsubscribeWnfNotificationWaitForCompletion %lu:%lu",
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 20));
}
