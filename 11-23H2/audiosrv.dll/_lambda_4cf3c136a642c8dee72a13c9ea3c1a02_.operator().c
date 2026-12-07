/*
 * XREFs of _lambda_4cf3c136a642c8dee72a13c9ea3c1a02_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_4cf3c136a642c8dee72a13c9ea3c1a02___::_lambda_call__lambda_4cf3c136a642c8dee72a13c9ea3c1a02___
 * Callees:
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$shared_ptr@VCPowerReference@@@std@@QEAAXXZ
 */

void __fastcall lambda_4cf3c136a642c8dee72a13c9ea3c1a02_::operator()(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  std::_Ref_count_base *v3[2]; // [rsp+20h] [rbp-18h] BYREF

  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)(*(_QWORD *)a1 + 528LL));
  v2 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)a1 + 448LL);
  *(_OWORD *)v3 = 0LL;
  EnterCriticalSection(v2);
  std::shared_ptr<std::function<void (void)>>::operator=(v3, (__int64 *)(*(_QWORD *)a1 + 488LL));
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  std::shared_ptr<CPowerReference>::reset(v3);
  if ( v3[1] )
  {
    std::_Ref_count_base::_Decref(v3[1]);
  }
}
