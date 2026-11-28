/*
 * XREFs of std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_ec7e85951dd62f120c0392093e496483__0_ @ 0x18025E8C0
 * Callers:
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180260F2C (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type @ 0x18025F520 (_std--_Global_new_std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lamb.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::function_void___cdecl_void__::function_void___cdecl_void____lambda_ec7e85951dd62f120c0392093e496483__0_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD v6[5]; // [rsp+20h] [rbp-48h] BYREF

  v6[2] = a1;
  v6[4] = a2;
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = operator new(0x38uLL);
  v6[0] = v4;
  *v4 = off_1803778E8;
  v4[1] = *(_QWORD *)a2;
  std::wstring::wstring(v4 + 2, a2 + 8);
  *((_BYTE *)v4 + 48) = *(_BYTE *)(a2 + 40);
  *((_BYTE *)v4 + 49) = *(_BYTE *)(a2 + 41);
  v6[0] = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type(v6);
  *(_QWORD *)(a1 + 56) = v4;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 8));
  return a1;
}
