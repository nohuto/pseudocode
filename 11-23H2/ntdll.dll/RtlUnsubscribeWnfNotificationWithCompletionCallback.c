/*
 * XREFs of RtlUnsubscribeWnfNotificationWithCompletionCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlpRemoveUserSubFromNameSub
 */

__int64 __fastcall RtlUnsubscribeWnfNotificationWithCompletionCallback(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    return 3221227288LL;
  }
  *(_QWORD *)(a1 + 104) = a2;
  *(_QWORD *)(a1 + 112) = a3;
  return RtlpRemoveUserSubFromNameSub(*(char **)(a1 + 24), a1, &v4);
}
