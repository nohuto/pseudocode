/*
 * XREFs of ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z
 * Callers:
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CApplicationPreLaunchNotifications::NotifyDefaultApp(
        CApplicationPreLaunchNotifications *this,
        char *a2,
        char *a3,
        unsigned __int8 a4)
{
  int v5; // esi
  int v7; // [rsp+20h] [rbp-248h] BYREF
  _DWORD v8[2]; // [rsp+28h] [rbp-240h] BYREF
  __int128 v9; // [rsp+30h] [rbp-238h]
  char v10[260]; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int16 v11[130]; // [rsp+144h] [rbp-124h] BYREF
  unsigned int v12; // [rsp+248h] [rbp-20h]

  v5 = a4;
  memset_0(v10, 0, 0x210uLL);
  v7 = 552;
  v8[0] = 1;
  v8[1] = 109051909;
  v9 = 0LL;
  StringCchCopyW(v10, 130LL, a2);
  StringCchCopyW((char *)v11, 128LL, a3);
  v12 = v5 | v12 & 0xFFFFFFFE;
  PfRpcSendCommand((__int64)v8, (__int64)&v7);
}
