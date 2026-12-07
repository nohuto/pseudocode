/*
 * XREFs of _CWindowList::UnregisterIndirectSwapchainRenderTargetFromWindow_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 */

void __fastcall CWindowList::UnregisterIndirectSwapchainRenderTargetFromWindow_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)(a2 + 88));
}
