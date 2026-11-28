/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802F7EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1802E3040 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rax
  int v4; // eax
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(_QWORD **)(a1 + 8);
  LOBYTE(v6) = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD **))(*(_QWORD *)*v2 + 64LL))(*v2, &v6);
  winrt::check_hresult(v4);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, (char)v6);
  return a2;
}
