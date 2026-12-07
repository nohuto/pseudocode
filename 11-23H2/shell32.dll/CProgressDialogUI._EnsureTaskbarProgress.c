/*
 * XREFs of ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ
 * Callers:
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialogUI::_EnsureTaskbarProgress(CProgressDialogUI *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 272);
  result = 0;
  if ( !*ppv )
  {
    return CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, ppv);
  }
  return result;
}
