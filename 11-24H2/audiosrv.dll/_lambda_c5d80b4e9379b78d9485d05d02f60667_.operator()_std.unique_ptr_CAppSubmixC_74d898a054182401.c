/*
 * XREFs of _lambda_c5d80b4e9379b78d9485d05d02f60667_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__
 * Callers:
 *     ?OnRenderStreamCountChanged@CProcessSubmixManager@@UEAAJPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ?EnsureProcessSubmixInSubmixContext@CProcessSubmixManager@@AEAAJAEBV?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@PEAUIProcessSubmixProxy@@@Z
 *     ?EnsureProcessSubmixNotInSubmixContext@CProcessSubmixManager@@AEAAJAEBV?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@PEAUIProcessSubmixProxy@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsSubmixEligibleForCapture
 */

__int64 __fastcall lambda_c5d80b4e9379b78d9485d05d02f60667_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__(
        __int64 **a1,
        __int64 *a2)
{
  bool v4; // cl
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // r8

  v4 = IsSubmixEligibleForCapture(**a1, *(_DWORD *)(*a2 + 112))
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)**a1 + 232LL))(**a1);
  v5 = !v4;
  v6 = (__int64)a1[1];
  v7 = **a1;
  if ( v5 )
  {
    return CProcessSubmixManager::EnsureProcessSubmixNotInSubmixContext(v6, a2, v7);
  }
  else
  {
    return CProcessSubmixManager::EnsureProcessSubmixInSubmixContext(v6, a2, v7);
  }
}
