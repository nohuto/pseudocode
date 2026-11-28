/*
 * XREFs of RegisterWMsgServer @ 0x140039A64
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140025EBC (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall RegisterWMsgServer(
        __int64 a1))(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 (__fastcall *v1)(__int64, __int64, __int64, _DWORD *); // r8
  __int64 (__fastcall *v2)(__int64, __int64, __int64, _DWORD *); // rax
  __int64 (__fastcall *v4)(__int64, __int64, __int64, _DWORD *); // rax
  bool v5; // zf
  __int64 (__fastcall *v6)(__int64, __int64, _DWORD *); // rax
  __int64 (__fastcall *v7)(__int64, __int64, __int64, __int64, int, _DWORD *); // rax
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64, _DWORD *); // rcx
  __int64 (__fastcall *result)(__int64, __int64, __int64, __int64, _DWORD *); // rax

  v1 = DefaultWMsgMessageHandler;
  v2 = DefaultWMsgMessageHandler;
  if ( *(_QWORD *)a1 )
    v2 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))a1;
  qword_1400CB6D0 = (__int64)v2;
  if ( *(_QWORD *)(a1 + 8) )
    qword_1400CB6D8 = *(_QWORD *)(a1 + 8);
  else
    qword_1400CB6D0 = (__int64)DefaultWMsgMessageHandler;
  v4 = DefaultWMsgPSPHandler;
  if ( *(_QWORD *)(a1 + 16) )
    v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(a1 + 16);
  v5 = *(_QWORD *)(a1 + 24) == 0LL;
  qword_1400CB6E0 = (__int64)v4;
  v6 = DefaultWMsgReconnectionUpdateHandler;
  if ( !v5 )
    v6 = *(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(a1 + 24);
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  qword_1400CB6E8 = (__int64)v6;
  v7 = DefaultWMsgGetSwitchUserLogonInfoHandler;
  if ( !v5 )
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, _DWORD *))(a1 + 32);
  v8 = DefaultWMsgNotifyHandler;
  v5 = *(_QWORD *)(a1 + 40) == 0LL;
  qword_1400CB6F0 = (__int64)v7;
  result = DefaultWMsgNotifyHandler;
  if ( !v5 )
    result = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *))(a1 + 40);
  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  qword_1400CB6F8 = (__int64)result;
  if ( !v5 )
    v1 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(a1 + 48);
  v5 = *(_QWORD *)(a1 + 56) == 0LL;
  qword_1400CB700 = (__int64)v1;
  if ( !v5 )
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *))(a1 + 56);
  qword_1400CB708 = (__int64)v8;
  return result;
}
