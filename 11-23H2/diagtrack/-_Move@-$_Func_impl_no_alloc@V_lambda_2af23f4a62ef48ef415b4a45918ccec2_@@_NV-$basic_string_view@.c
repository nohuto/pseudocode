/*
 * XREFs of ?_Move@?$_Func_impl_no_alloc@V_lambda_2af23f4a62ef48ef415b4a45918ccec2_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@EEAAPEAV?$_Func_base@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@PEAX@Z @ 0x1802E7C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_2af23f4a62ef48ef415b4a45918ccec2_,bool,std::wstring_view>::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_2af23f4a62ef48ef415b4a45918ccec2_,bool,std::wstring_view>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 40);
  return result;
}
