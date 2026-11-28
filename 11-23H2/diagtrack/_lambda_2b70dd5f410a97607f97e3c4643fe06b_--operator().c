/*
 * XREFs of _lambda_2b70dd5f410a97607f97e3c4643fe06b_::operator() @ 0x18019A880
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2b70dd5f410a97607f97e3c4643fe06b__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801AB7A0 (std--_Func_impl_no_alloc__lambda_2b70dd5f410a97607f97e3c4643fe06b__long_Microsoft--_ea_1801AB7A0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2b70dd5f410a97607f97e3c4643fe06b_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-18h] BYREF

  v3 = *a2;
  v5 = *(_OWORD *)&off_18037D520;
  v6 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v3 + 24))(a2, v7);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v5) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 40))(a2) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2[14] + 48LL))(a2[14]);
    _Mtx_unlock((_Mtx_t)(a2 + 1));
  }
  return 0LL;
}
