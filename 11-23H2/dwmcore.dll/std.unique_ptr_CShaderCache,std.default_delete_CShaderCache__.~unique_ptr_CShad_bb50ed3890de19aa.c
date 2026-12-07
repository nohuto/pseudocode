/*
 * XREFs of ??1?$unique_ptr@VCShaderCache@@U?$default_delete@VCShaderCache@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__CPassthroughEffect::s_spShaderCache___0
 *     _dynamic_atexit_destructor_for__CProjectedShadowApproxBlurEffect::s_spShaderCache___0
 *     _dynamic_atexit_destructor_for__CRadialGradientEffect::s_spCenteredShaderCache___0
 *     _dynamic_atexit_destructor_for__CRadialGradientEffect::s_spNonCenteredShaderCache___0
 *     _dynamic_atexit_destructor_for__g_spCompositingShaderCache___0
 *     _dynamic_atexit_destructor_for__g_spProjectedShadowShaderCache___0
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

void __fastcall std::unique_ptr<CShaderCache>::~unique_ptr<CShaderCache>(CShaderCache **a1)
{
  CShaderCache *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    CShaderCache::`scalar deleting destructor'(v1);
  }
}
