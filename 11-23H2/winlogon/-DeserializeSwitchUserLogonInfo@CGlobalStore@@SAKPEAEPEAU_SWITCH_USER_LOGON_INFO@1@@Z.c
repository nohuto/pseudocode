/*
 * XREFs of ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007EEB4
 * Callers:
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400A0E58 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x14007EC38 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?roundUpAddress@@YA_K_K@Z @ 0x14007FC38 (-roundUpAddress@@YA_K_K@Z.c)
 */

__int64 __fastcall CGlobalStore::DeserializeSwitchUserLogonInfo(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1,
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a2)
{
  const unsigned __int16 *v4; // rsi
  const unsigned __int16 *v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  void *v9; // rax
  struct _CRED_PROV_CREDENTIAL *v10; // r8
  unsigned __int64 v11; // r9
  const unsigned __int16 *v12; // r10
  struct _MSV1_0_INTERACTIVE_PROFILE *v13; // r11

  v4 = (const unsigned __int16 *)roundUpAddress((unsigned __int64)a1 + 168);
  v5 = (const unsigned __int16 *)roundUpAddress((unsigned __int64)v4 + *((unsigned int *)a1 + 21));
  v6 = roundUpAddress((unsigned __int64)v5 + *((unsigned int *)a1 + 24));
  v7 = roundUpAddress(v6 + *((unsigned int *)a1 + 28));
  v8 = roundUpAddress(v7 + *((unsigned int *)a1 + 34));
  v9 = (void *)roundUpAddress(v8 + 24);
  return CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(a1, v4, v5, v13, v11, v12, v10, v9, a2);
}
