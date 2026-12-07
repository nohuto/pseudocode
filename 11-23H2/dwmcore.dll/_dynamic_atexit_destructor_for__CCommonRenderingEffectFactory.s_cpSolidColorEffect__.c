/*
 * XREFs of _dynamic_atexit_destructor_for__CCommonRenderingEffectFactory::s_cpSolidColorEffect__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCExternalEffectGraph@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 dynamic_atexit_destructor_for__CCommonRenderingEffectFactory::s_cpSolidColorEffect__()
{
  return wil::com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>::~com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>(&CCommonRenderingEffectFactory::s_cpSolidColorEffect);
}
