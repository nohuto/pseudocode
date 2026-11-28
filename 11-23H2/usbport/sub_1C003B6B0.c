/*
 * XREFs of sub_1C003B6B0 @ 0x1C003B6B0
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C00114F0 @ 0x1C00114F0 (sub_1C00114F0.c)
 *     DeferredRoutine @ 0x1C0012B50 (DeferredRoutine.c)
 *     sub_1C001B980 @ 0x1C001B980 (sub_1C001B980.c)
 *     sub_1C001BBF0 @ 0x1C001BBF0 (sub_1C001BBF0.c)
 *     sub_1C001BE60 @ 0x1C001BE60 (sub_1C001BE60.c)
 *     sub_1C001C0D0 @ 0x1C001C0D0 (sub_1C001C0D0.c)
 *     sub_1C001C340 @ 0x1C001C340 (sub_1C001C340.c)
 *     sub_1C001D620 @ 0x1C001D620 (sub_1C001D620.c)
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 *     sub_1C002A550 @ 0x1C002A550 (sub_1C002A550.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003B6B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  _QWORD UserData[5]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(RegHandle, &EventDescriptor) )
    return 0;
  v9 = *(_QWORD *)(a1 + 64) + 5984LL;
  v12 = 0;
  UserData[0] = v9;
  v11 = a5;
  UserData[1] = 20LL;
  UserData[2] = a2;
  UserData[3] = 24LL;
  UserData[4] = a4;
  return EtwWrite(RegHandle, &EventDescriptor, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
