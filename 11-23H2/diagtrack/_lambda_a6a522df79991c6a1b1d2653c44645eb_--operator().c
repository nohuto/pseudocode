/*
 * XREFs of _lambda_a6a522df79991c6a1b1d2653c44645eb_::operator() @ 0x1803301C8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180332DC0 (std--_Func_impl_no_alloc__lambda_a6a522df79991c6a1b1d2653c44645eb__std--basic_strin_ea_180332DC0.c)
 * Callees:
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18013EF30 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_a6a522df79991c6a1b1d2653c44645eb_::operator()(_QWORD **a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  signed int v4; // eax
  char v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v2 + 88LL))(*v2, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, v6);
  return a2;
}
