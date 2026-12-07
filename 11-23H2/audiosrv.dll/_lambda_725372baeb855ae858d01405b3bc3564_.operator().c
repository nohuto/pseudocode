/*
 * XREFs of _lambda_725372baeb855ae858d01405b3bc3564_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_725372baeb855ae858d01405b3bc3564___::_lambda_call__lambda_725372baeb855ae858d01405b3bc3564___
 * Callees:
 *     ?CleanupRouting@PhoneCallAudio@@AEAAJXZ
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

PhoneCallAudio *__fastcall lambda_725372baeb855ae858d01405b3bc3564_::operator()(PhoneCallAudio **a1)
{
  PhoneCallAudio *result; // rax

  PhoneCallAudio::CleanupRouting(*a1);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 17) + 488LL))(*((_QWORD *)*a1 + 17), 0LL);
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)*a1 + 17);
  result = *a1;
  *((_DWORD *)*a1 + 17) = 0;
  return result;
}
