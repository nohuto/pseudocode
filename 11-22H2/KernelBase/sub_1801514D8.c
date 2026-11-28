/*
 * XREFs of sub_1801514D8 @ 0x1801514D8
 * Callers:
 *     PublishStateChangeNotification @ 0x1801521F0 (PublishStateChangeNotification.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_1801514D8(WNF_STATE_NAME ***a1)
{
  WNF_STATE_NAME *v1; // rbx
  int v2; // ebx
  int v3; // edx
  NTSTATUS v5; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1067;
LABEL_3:
    sub_180013598((int)retaddr, v3, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
    return (unsigned int)v2;
  }
  v5 = RtlPublishWnfStateData(v1[2], 0LL, 0LL, 0, 0LL);
  if ( v5 < 0 )
  {
    v2 = sub_180152BD4(
           retaddr,
           241LL,
           "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (unsigned int)v5,
           "RtlPublishWnfStateData %lu:%lu",
           v1[2].Data[0],
           v1[2].Data[1]);
    if ( v2 < 0 )
    {
      v3 = 1068;
      goto LABEL_3;
    }
  }
  return 0LL;
}
