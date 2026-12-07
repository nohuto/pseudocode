/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  _QWORD v7[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v8[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v9; // [rsp+98h] [rbp-20h]

  v2 = *a2;
  v9 = 0LL;
  v7[1] = v2;
  v7[0] = off_1802922E0;
  v7[7] = v7;
  std::_Func_class<void,>::_Reset_move((__int64)v8, (__int64)v7);
  std::_Func_class<void,>::_Reset_move((__int64)v7, a1);
  std::_Func_class<void,>::_Reset_move(a1, (__int64)v8);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v8,
    v4);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v7,
    v5);
  return a1;
}
