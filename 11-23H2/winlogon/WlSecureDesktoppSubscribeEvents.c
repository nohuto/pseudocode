/*
 * XREFs of WlSecureDesktoppSubscribeEvents @ 0x1400AA5D4
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x1400AA010 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400AA848 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppSubscribeEvents(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // r13
  __int64 v4; // rsi
  NTSTATUS Event; // ebx
  unsigned int v6; // ebx
  RPC_NOTIFICATIONS *v7; // r14
  __int64 *v8; // rdi
  _QWORD *v9; // r15
  __int64 v10; // rax
  RPC_NOTIFICATIONS v11; // edx
  __int64 v12; // r12
  RPC_STATUS v13; // r13d
  HANDLE *v14; // rdi
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+70h] [rbp+8h]

  v1 = 0LL;
  v3 = *(void **)(*(_QWORD *)(a1 + 264) + 32LL);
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
  v6 = 0;
  v7 = (RPC_NOTIFICATIONS *)&Notifications;
  v8 = (__int64 *)&v16;
  v9 = (_QWORD *)(a1 + 272);
  while ( 1 )
  {
    v10 = *v8;
    v11 = *v7;
    *v8 = 0LL;
    v12 = a1 + 32LL * v6;
    *v9 = v10;
    v13 = RpcServerSubscribeForNotification(
            v3,
            v11,
            RpcNotificationTypeEvent,
            (RPC_ASYNC_NOTIFICATION_INFO *)(v12 + 272));
    if ( v13 )
      break;
    v3 = v17;
    ++v6;
    v9 += 4;
    ++v8;
    ++v7;
    if ( v6 >= 2 )
      return 0;
  }
  NtClose(*(HANDLE *)(v12 + 272));
  *(_QWORD *)(v12 + 272) = 0LL;
  Event = I_RpcMapWin32Status(v13);
  if ( Event < 0 )
    goto LABEL_11;
  return (unsigned int)Event;
}
