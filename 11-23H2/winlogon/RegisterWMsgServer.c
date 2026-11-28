/*
 * XREFs of RegisterWMsgServer @ 0x1400394DC
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000FC98 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall RegisterWMsgServer(__int64 a1))(int, int, int, int, __int64)
{
  __int64 (__fastcall *v1)(); // r8
  __int64 (__fastcall *v2)(); // rax
  __int64 (__fastcall *v4)(); // rax
  bool v5; // zf
  __int64 (__fastcall *v6)(); // rax
  __int64 (__fastcall *v7)(int, int, int, int, int, __int64); // rax
  __int64 (__fastcall *v8)(int, int, int, int, __int64); // rcx
  __int64 (__fastcall *result)(int, int, int, int, __int64); // rax

  v1 = DefaultWMsgMessageHandler;
  v2 = DefaultWMsgMessageHandler;
  if ( *(_QWORD *)a1 )
    v2 = *(__int64 (__fastcall **)())a1;
  qword_1400E3620 = (__int64)v2;
  if ( *(_QWORD *)(a1 + 8) )
    qword_1400E3628 = *(_QWORD *)(a1 + 8);
  else
    qword_1400E3620 = (__int64)DefaultWMsgMessageHandler;
  v4 = DefaultWMsgPSPHandler;
  if ( *(_QWORD *)(a1 + 16) )
    v4 = *(__int64 (__fastcall **)())(a1 + 16);
  v5 = *(_QWORD *)(a1 + 24) == 0LL;
  qword_1400E3630 = (__int64)v4;
  v6 = DefaultWMsgReconnectionUpdateHandler;
  if ( !v5 )
    v6 = *(__int64 (__fastcall **)())(a1 + 24);
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  qword_1400E3638 = (__int64)v6;
  v7 = DefaultWMsgGetSwitchUserLogonInfoHandler;
  if ( !v5 )
    v7 = *(__int64 (__fastcall **)(int, int, int, int, int, __int64))(a1 + 32);
  v8 = DefaultWMsgNotifyHandler;
  v5 = *(_QWORD *)(a1 + 40) == 0LL;
  qword_1400E3640 = (__int64)v7;
  result = DefaultWMsgNotifyHandler;
  if ( !v5 )
    result = *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 40);
  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  qword_1400E3648 = (__int64)result;
  if ( !v5 )
    v1 = *(__int64 (__fastcall **)())(a1 + 48);
  v5 = *(_QWORD *)(a1 + 56) == 0LL;
  qword_1400E3650 = (__int64)v1;
  if ( !v5 )
    v8 = *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 56);
  qword_1400E3658 = (__int64)v8;
  return result;
}
