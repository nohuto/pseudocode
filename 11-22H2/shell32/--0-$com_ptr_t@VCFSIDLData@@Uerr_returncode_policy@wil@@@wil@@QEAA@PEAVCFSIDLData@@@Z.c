/*
 * XREFs of ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z @ 0x180354DFC
 * Callers:
 *     _lambda_7c275908253fd5ede1da53b70045915f_::_lambda_7c275908253fd5ede1da53b70045915f_ @ 0x180354D88 (_lambda_7c275908253fd5ede1da53b70045915f_--_lambda_7c275908253fd5ede1da53b70045915f_.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180356D14 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
