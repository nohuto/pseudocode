/*
 * XREFs of WlSecureDesktoppUnsubscribeEvents @ 0x140093090
 * Callers:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140092A7C (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x140092C48 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppSubscribeEvents @ 0x140092E2C (WlSecureDesktoppSubscribeEvents.c)
 * Callees:
 *     <none>
 */

int __fastcall WlSecureDesktoppUnsubscribeEvents(__int64 a1)
{
  __int64 v1; // rax
  RPC_NOTIFICATIONS *v2; // rsi
  __int64 v3; // rdi
  HANDLE *v4; // rbx
  void *v5; // rbp
  _BYTE v7[8]; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 248);
  v2 = (RPC_NOTIFICATIONS *)&Notifications;
  v3 = 0LL;
  v4 = (HANDLE *)(a1 + 256);
  v5 = *(void **)(v1 + 32);
  do
  {
    if ( *v4 )
    {
      RpcServerUnsubscribeForNotification(v5, *v2, (unsigned int *)&v7[4 * v3]);
      LODWORD(v1) = NtClose(*v4);
      *v4 = 0LL;
    }
    v3 = (unsigned int)(v3 + 1);
    v4 += 4;
    ++v2;
  }
  while ( (unsigned int)v3 < 2 );
  return v1;
}
