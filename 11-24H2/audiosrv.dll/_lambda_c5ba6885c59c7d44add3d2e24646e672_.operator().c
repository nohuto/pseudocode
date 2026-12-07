/*
 * XREFs of _lambda_c5ba6885c59c7d44add3d2e24646e672_::operator()
 * Callers:
 *     ?DisconnectOffloadStreams@CAudioResourceManager@@QEAAJ$$QEAV?$function@$$A6A_NPEAUIAudioStreamInfo@@@Z@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0?$function@$$A6A_NPEAUIAudioStreamInfo@@@Z@std@@QEAA@$$QEAV01@@Z
 *     ??0?$function@$$A6A_NPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_95aa79fe68308ee8971a6083ea2ebe7c_::__lambda_95aa79fe68308ee8971a6083ea2ebe7c_
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_783f8bafea3f8c2f6eb6dded7328b263__void_IAudioStreamInfo_____lambda_783f8bafea3f8c2f6eb6dded7328b263____::_2_::_Guard_type::__Guard_type
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c5ba6885c59c7d44add3d2e24646e672_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  void (__fastcall *v3)(__int64, _BYTE *); // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  void *v7; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v8[56]; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD *v9; // [rsp+60h] [rbp-68h]
  _BYTE v10[64]; // [rsp+70h] [rbp-58h] BYREF

  v2 = *a2;
  v3 = *(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 368LL);
  std::function<bool (IAudioStreamInfo *)>::function<bool (IAudioStreamInfo *)>((__int64)v10, a1);
  v9 = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v4 = &off_180173998;
  std::function<bool (IAudioStreamInfo *)>::function<bool (IAudioStreamInfo *)>((__int64)(v4 + 1), (__int64)v10);
  v7 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_783f8bafea3f8c2f6eb6dded7328b263__void_IAudioStreamInfo_____lambda_783f8bafea3f8c2f6eb6dded7328b263____::_2_::_Guard_type::__Guard_type(&v7);
  v9 = v4;
  v3(v2, v8);
  return lambda_95aa79fe68308ee8971a6083ea2ebe7c_::__lambda_95aa79fe68308ee8971a6083ea2ebe7c_((__int64)v10, v5);
}
