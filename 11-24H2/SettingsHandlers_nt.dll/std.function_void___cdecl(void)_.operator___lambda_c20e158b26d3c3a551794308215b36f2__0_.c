/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_c20e158b26d3c3a551794308215b36f2__0_
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z
 *     __security_check_cookie
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_c20e158b26d3c3a551794308215b36f2__0_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  _BYTE v7[56]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp-60h]
  _BYTE v9[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v10; // [rsp+98h] [rbp-20h]

  v4 = std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2___(a2);
  v8 = v4;
  if ( v4 == v7 || *(_QWORD *)(a1 + 56) == a1 )
  {
    v10 = 0LL;
    std::_Func_class<long,>::_Reset_move((__int64)v9, (__int64)v7);
    std::_Func_class<long,>::_Reset_move((__int64)v7, a1);
    std::_Func_class<long,>::_Reset_move(a1, (__int64)v9);
    std::_Func_class<void,>::~_Func_class<void,>((__int64)v9, v5);
  }
  else
  {
    v8 = *(_BYTE **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v4;
  }
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v7, v3);
  return a1;
}
