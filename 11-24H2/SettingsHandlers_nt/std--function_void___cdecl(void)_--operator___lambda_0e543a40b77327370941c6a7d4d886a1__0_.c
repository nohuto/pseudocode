/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_ @ 0x180159894
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180166B50 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x1800417B4 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1800589D4 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type @ 0x18015DA78 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lamb.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v9[56]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD *v10; // [rsp+68h] [rbp-11h]
  _BYTE v11[56]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+2Fh]

  v10 = 0LL;
  v4 = operator new(0x30uLL);
  *v4 = &off_1802F7470;
  v4[1] = *(_QWORD *)a2;
  v4[2] = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *((_BYTE *)v4 + 24) = 0;
  *(_BYTE *)(a2 + 16) = 1;
  *((_OWORD *)v4 + 2) = *(_OWORD *)(a2 + 24);
  v8 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_c20e158b26d3c3a551794308215b36f2__void___lambda_c20e158b26d3c3a551794308215b36f2____::_2_::_Guard_type::__Guard_type(&v8);
  v10 = v4;
  if ( v4 == (_QWORD *)v9 || *(_QWORD *)(a1 + 56) == a1 )
  {
    v12 = 0LL;
    std::_Func_class<long,>::_Reset_move((__int64)v11, (__int64)v9);
    std::_Func_class<long,>::_Reset_move((__int64)v9, a1);
    std::_Func_class<long,>::_Reset_move(a1, (__int64)v11);
    std::_Func_class<void,>::~_Func_class<void,>((__int64)v11, v6);
  }
  else
  {
    v10 = *(_QWORD **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v4;
  }
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v9, v5);
  return a1;
}
