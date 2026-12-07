/*
 * XREFs of ?GetCommonSuperset@CRenderingEffect@@SA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAV1@0@Z
 * Callers:
 *     ?ConsolidateAdjacentHomogeneousLayers@CBatchOptimizer@@AEAAXH@Z
 * Callees:
 *     ??1?$com_ptr_t@VCExternalEffectGraph@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@VCBrushRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall CRenderingEffect::GetCommonSuperset(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  char v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  (*(void (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a2 + 80LL))(a2, &v7, a3, &v6);
  if ( !v6 )
  {
    wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset(&v7);
  }
  v4 = v7;
  v7 = 0LL;
  *a1 = v4;
  wil::com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>::~com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>(&v7);
  return a1;
}
