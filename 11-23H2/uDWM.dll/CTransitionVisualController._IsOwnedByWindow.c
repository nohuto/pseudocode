/*
 * XREFs of ?_IsOwnedByWindow@CTransitionVisualController@@IEAA_NPEBVCWindowData@@QEAUHWND__@@@Z
 * Callers:
 *     ?_CleanupHighZOrderClone@CTransitionVisualController@@IEAAXAEAUTlwPair@1@@Z
 *     ?_IsOwnedByWindow@CTransitionVisualController@@IEAA_NPEBVCWindowData@@QEAUHWND__@@@Z
 * Callees:
 *     ?_IsOwnedByWindow@CTransitionVisualController@@IEAA_NPEBVCWindowData@@QEAUHWND__@@@Z
 */

bool __fastcall CTransitionVisualController::_IsOwnedByWindow(
        CTransitionVisualController *this,
        const struct CWindowData *a2,
        HWND a3)
{
  HWND *v3; // rdx
  bool result; // al

  v3 = (HWND *)*((_QWORD *)a2 + 75);
  result = 0;
  if ( v3 )
  {
    return v3[5] == a3 || CTransitionVisualController::_IsOwnedByWindow(this, (const struct CWindowData *)v3, a3);
  }
  return result;
}
