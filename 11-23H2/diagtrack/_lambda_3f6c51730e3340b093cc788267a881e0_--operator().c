/*
 * XREFs of _lambda_3f6c51730e3340b093cc788267a881e0_::operator() @ 0x18013EED8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180332BA0 (std--_Func_impl_no_alloc__lambda_3f6c51730e3340b093cc788267a881e0__std--basic_strin_ea_180332BA0.c)
 * Callees:
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18013EF30 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3f6c51730e3340b093cc788267a881e0_::operator()(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rax
  int v4; // eax
  __int64 v5; // rdx
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v7 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v2 + 64LL))(*v2, &v7);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  LOBYTE(v5) = v7;
  Microsoft::Diagnostics::Utils::String::FromBool(a2, v5);
  return a2;
}
