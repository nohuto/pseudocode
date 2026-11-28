/*
 * XREFs of ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007E698
 * Callers:
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009FD18 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140039B6C (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXU_INTERNAL_SWITCH_USER_LOGON_INFO@1@PEAU21@@Z @ 0x14007E634 (-SetInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXU_INTERNAL_SWITCH_USER_LOGON_INFO@1@PEAU21@@Z.c)
 */

__int64 __fastcall CGlobalStore::SetPostSwitchUserLogonInfo(HANDLE *a1, _OWORD *a2)
{
  _QWORD *v2; // rdi
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  _OWORD v13[7]; // [rsp+20h] [rbp-78h] BYREF

  v2 = a1 + 18;
  CGlobalStore::FreeInternalSwitchUserLogonInfo(a1, a1 + 18);
  v5 = HeapAlloc(a1[1], 8u, 0x70uLL);
  *v2 = v5;
  if ( !v5 )
    return 14LL;
  v8 = a2[1];
  v13[0] = *a2;
  v13[2] = a2[2];
  v9 = a2[4];
  v13[1] = v8;
  v10 = a2[3];
  v13[4] = v9;
  v11 = a2[6];
  v13[3] = v10;
  v12 = a2[5];
  v13[6] = v11;
  v13[5] = v12;
  CGlobalStore::SetInternalSwitchUserLogonInfo(v6, v13, v5);
  return 0LL;
}
