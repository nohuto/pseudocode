/*
 * XREFs of WlSecureDesktoppSubscribeEvents @ 0x140092E2C
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x1400928D0 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x140093090 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppSubscribeEvents(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // r12
  __int64 v4; // rbp
  NTSTATUS Event; // edi
  __int64 v6; // rbx
  RPC_NOTIFICATIONS *v7; // r14
  __int64 *v8; // rdi
  _QWORD *v9; // r15
  __int64 v10; // rax
  RPC_NOTIFICATIONS v11; // edx
  RPC_STATUS v12; // r12d
  __int64 v13; // rbx
  HANDLE *v14; // rbx
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+70h] [rbp+8h]

  v1 = 0LL;
  v3 = *(void **)(*(_QWORD *)(a1 + 248) + 32LL);
  v4 = 2LL;
  v17 = v3;
  v16 = 0LL;
  do
  {
    Event = NtCreateEvent((PHANDLE)&v16 + v1, 0x1F0003u, 0LL, NotificationEvent, 0);
    if ( Event < 0 )
    {
      *((_QWORD *)&v16 + v1) = 0LL;
LABEL_11:
      v14 = (HANDLE *)&v16;
      do
      {
        if ( *v14 )
        {
          NtClose(*v14);
          *v14 = 0LL;
        }
        ++v14;
        --v4;
      }
      while ( v4 );
      WlSecureDesktoppUnsubscribeEvents(a1);
      return (unsigned int)Event;
    }
    v1 = (unsigned int)(v1 + 1);
  }
  while ( (unsigned int)v1 < 2 );
  v6 = 0LL;
  v7 = (RPC_NOTIFICATIONS *)&Notifications;
  v8 = (__int64 *)&v16;
  v9 = (_QWORD *)(a1 + 256);
  while ( 1 )
  {
    v10 = *v8;
    v11 = *v7;
    *v8 = 0LL;
    *v9 = v10;
    v12 = RpcServerSubscribeForNotification(
            v3,
            v11,
            RpcNotificationTypeEvent,
            (RPC_ASYNC_NOTIFICATION_INFO *)(a1 + 32 * (v6 + 8)));
    if ( v12 )
      break;
    v3 = v17;
    v6 = (unsigned int)(v6 + 1);
    v9 += 4;
    ++v8;
    ++v7;
    if ( (unsigned int)v6 >= 2 )
      return 0;
  }
  v13 = 32 * (v6 + 8);
  NtClose(*(HANDLE *)(v13 + a1));
  *(_QWORD *)(v13 + a1) = 0LL;
  Event = I_RpcMapWin32Status(v12);
  if ( Event < 0 )
    goto LABEL_11;
  return (unsigned int)Event;
}
