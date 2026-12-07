/*
 * XREFs of RtlUnsubscribeWnfNotificationWaitForCompletion
 * Callers:
 *     RtlpCtContextFree
 *     RtlWaitForWnfMetaNotification
 * Callees:
 *     RtlpRemoveUserSubFromNameSub
 *     RtlpWaitOnAddress
 */

__int64 __fastcall RtlUnsubscribeWnfNotificationWaitForCompletion(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(v2) = 0;
  LODWORD(v3) = 0;
  *(_QWORD *)(a1 + 88) = &v2;
  RtlpRemoveUserSubFromNameSub(*(char **)(a1 + 24), a1, &v4);
  do
  {
    if ( byte_180187488 )
    {
      break;
    }
    RtlpWaitOnAddress(&v2, &v3, 4LL, 0LL, RtlpWaitOnAddressSpinCycleCount);
    LODWORD(v3) = v2;
  }
  while ( !(_DWORD)v2 );
  return 0LL;
}
