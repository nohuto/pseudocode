/*
 * XREFs of WmsgGetSwitchUserLogonInfo @ 0x14009BE3C
 * Callers:
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400895DC (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     WmsgpConnect @ 0x14009BFB8 (WmsgpConnect.c)
 *     WmsgpDisconnect @ 0x14009C10C (WmsgpDisconnect.c)
 *     WmsgpGetSwitchUserLogonInfo @ 0x14009C14C (WmsgpGetSwitchUserLogonInfo.c)
 */

__int64 __fastcall WmsgGetSwitchUserLogonInfo(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  unsigned int SwitchUserLogonInfo; // ebx
  RPC_BINDING_HANDLE Binding[3]; // [rsp+30h] [rbp-18h] BYREF

  Binding[0] = 0LL;
  SwitchUserLogonInfo = WmsgpConnect(a1, Binding);
  if ( !SwitchUserLogonInfo )
  {
    SwitchUserLogonInfo = WmsgpGetSwitchUserLogonInfo(Binding[0], a2, a3, a4, a5);
    WmsgpDisconnect(Binding);
  }
  return SwitchUserLogonInfo;
}
