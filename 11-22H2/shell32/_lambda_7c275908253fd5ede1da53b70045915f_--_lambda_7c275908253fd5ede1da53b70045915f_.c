/*
 * XREFs of _lambda_7c275908253fd5ede1da53b70045915f_::_lambda_7c275908253fd5ede1da53b70045915f_ @ 0x180354D88
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180356D14 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z @ 0x180354DFC (--0-$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_7c275908253fd5ede1da53b70045915f_::_lambda_7c275908253fd5ede1da53b70045915f_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v8; // rcx

  wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(a1, *a2);
  v8 = *a3;
  a1[1] = *a3;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  a1[2] = *a4;
  a1[3] = *a5;
  return a1;
}
