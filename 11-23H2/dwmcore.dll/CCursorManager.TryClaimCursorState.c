/*
 * XREFs of ?TryClaimCursorState@CCursorManager@@QEAA_N_KPEAVCCursorVisual@@0PEAPEAVCCursorState@@@Z
 * Callers:
 *     ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureCursorState@CCursorManager@@AEAAJ_KPEAPEAVCCursorState@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TrySetVisual@CCursorState@@QEAA_NPEAVCCursorVisual@@_K@Z
 */

bool __fastcall CCursorManager::TryClaimCursorState(
        CCursorManager *this,
        unsigned __int64 a2,
        struct CCursorVisual *a3,
        __int64 a4,
        struct CCursorState **a5)
{
  CCursorManager *v8; // rcx
  struct CCursorState *v9; // rcx
  bool v10; // bl
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-18h] BYREF
  struct CCursorState *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  v12 = &g_CursorManager;
  EnterCriticalSection(&g_CursorManager);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v13);
  if ( (int)CCursorManager::EnsureCursorState(v8, a2, &v13) >= 0 && !CCursorState::TrySetVisual(v13, a3, a4) )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v13);
  }
  v9 = v13;
  v13 = 0LL;
  *a5 = v9;
  v10 = v9 != 0LL;
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v12);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
  return v10;
}
