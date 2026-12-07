/*
 * XREFs of _lambda_d3d8473ab69012044bcca3ea676e23db_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d3d8473ab69012044bcca3ea676e23db__void_::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CleanupApoNotification@@YAXPEAUAPO_NOTIFICATION@@@Z
 *     ?CopyNotification@@YAJPEAUAPO_NOTIFICATION@@0@Z
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_d3d8473ab69012044bcca3ea676e23db_::operator()(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[88]; // [rsp+20h] [rbp-58h] BYREF
  void *v4; // [rsp+80h] [rbp+8h] BYREF

  memset_0(v3, 0, 0x48uLL);
  result = CopyNotification((struct APO_NOTIFICATION *)v3, *(struct APO_NOTIFICATION **)a1);
  if ( (int)result >= 0 )
  {
    v4 = 0LL;
    wil::details::weak_query_policy::query(
      *(struct IWeakReference **)(a1 + 16),
      &GUID_56b0c76f_02fd_4b21_a52e_9f8219fc86e4,
      &v4);
    if ( v4 )
    {
      (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v4 + 32LL))(v4, v3);
    }
    CleanupApoNotification((struct APO_NOTIFICATION *)v3);
    return wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v4);
  }
  return result;
}
