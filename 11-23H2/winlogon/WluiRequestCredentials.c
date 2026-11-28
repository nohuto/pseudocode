/*
 * XREFs of WluiRequestCredentials @ 0x140020730
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400033B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000FD40 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007E14C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001FDF0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiRequestCredentials(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  unsigned int v9; // ebx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-88h]
  int v13; // [rsp+28h] [rbp-80h]

  if ( a6 )
    *a6 = 0;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_DWORD *)(a5 + 8) = 0;
  *a7 = 0LL;
  *a8 = 0LL;
  v9 = 21;
  EnterCriticalSection(&stru_1400E4088);
  v10 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E4088);
  if ( v10 )
  {
    v13 = a2;
    v12 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x11u,
                           0LL,
                           Binding,
                           v12,
                           v13,
                           0LL,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8).Pointer;
  }
  return v9;
}
