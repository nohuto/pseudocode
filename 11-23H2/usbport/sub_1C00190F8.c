/*
 * XREFs of sub_1C00190F8 @ 0x1C00190F8
 * Callers:
 *     sub_1C00190BC @ 0x1C00190BC (sub_1C00190BC.c)
 * Callees:
 *     sub_1C00191BC @ 0x1C00191BC (sub_1C00191BC.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1C00190F8(int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  memset(&Event, 0, sizeof(Event));
  if ( !byte_1C00497AC )
    return 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v2 = sub_1C00191BC(&sub_1C001F200, &Event);
  if ( !v2 )
    return 0;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1C0049610)(v2, -10000 * v1, 0LL, 0LL);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  LOBYTE(v3) = 1;
  LOBYTE(v4) = 1;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))qword_1C0049608)(v2, v4, v3, 0LL);
  return 1;
}
