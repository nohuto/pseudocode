/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_ @ 0x180159990
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180166B50 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x1800417B4 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1800589D4 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD v6[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v7[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v8; // [rsp+98h] [rbp-20h]

  v8 = 0LL;
  v6[0] = off_1802F7440;
  v6[1] = *a2;
  v6[7] = v6;
  std::_Func_class<long,>::_Reset_move((__int64)v7, (__int64)v6);
  std::_Func_class<long,>::_Reset_move((__int64)v6, a1);
  std::_Func_class<long,>::_Reset_move(a1, (__int64)v7);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v7, v3);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v6, v4);
  return a1;
}
