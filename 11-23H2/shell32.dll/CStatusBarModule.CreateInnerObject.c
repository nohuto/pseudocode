/*
 * XREFs of ?CreateInnerObject@CStatusBarModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CStatusBarModule::CreateInnerObject(CStatusBarModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CStatusBarModuleInner,&unsigned short const near * const g_szStatusBarModuleInner>((void **)a2);
}
