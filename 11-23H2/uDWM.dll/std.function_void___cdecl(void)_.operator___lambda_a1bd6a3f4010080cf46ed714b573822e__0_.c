/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_a1bd6a3f4010080cf46ed714b573822e__0_
 * Callers:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 * Callees:
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_a1bd6a3f4010080cf46ed714b573822e__0_(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  _QWORD v5[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v6[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v7; // [rsp+98h] [rbp-20h]

  v7 = 0LL;
  v5[0] = off_180116540;
  v5[7] = v5;
  std::_Func_class<void,>::_Reset_move((__int64)v6, (__int64)v5);
  std::_Func_class<void,>::_Reset_move((__int64)v5, a1);
  std::_Func_class<void,>::_Reset_move(a1, (__int64)v6);
  std::_Func_class<void,>::_Tidy((__int64)v6, v2);
  std::_Func_class<void,>::_Tidy((__int64)v5, v3);
  return a1;
}
