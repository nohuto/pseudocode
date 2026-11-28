/*
 * XREFs of ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x180058B10
 * Callers:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x18001B10C (-NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x180090EB8 (-NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058BF0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 */

void __fastcall CApplicationPreLaunchNotifications::NotifyDefaultApp(
        CApplicationPreLaunchNotifications *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 a4)
{
  int v5; // esi
  int v7; // [rsp+20h] [rbp-248h] BYREF
  _DWORD v8[2]; // [rsp+28h] [rbp-240h] BYREF
  __int128 v9; // [rsp+30h] [rbp-238h]
  unsigned __int16 v10[130]; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int16 v11[130]; // [rsp+144h] [rbp-124h] BYREF
  unsigned int v12; // [rsp+248h] [rbp-20h]

  v5 = a4;
  memset_0(v10, 0, 0x210uLL);
  v7 = 552;
  v8[0] = 1;
  v8[1] = 109051909;
  v9 = 0LL;
  StringCchCopyW(v10, 0x82uLL, a2);
  StringCchCopyW(v11, 0x80uLL, a3);
  v12 = v5 | v12 & 0xFFFFFFFE;
  PfRpcSendCommand(v8, &v7);
}
