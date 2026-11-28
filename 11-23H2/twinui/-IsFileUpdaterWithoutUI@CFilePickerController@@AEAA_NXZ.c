/*
 * XREFs of ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x180337878
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180343DB0 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180344250 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180344910 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::IsFileUpdaterWithoutUI(CFilePickerController *this)
{
  _DWORD *v1; // rdx
  bool result; // al

  v1 = (_DWORD *)*((_QWORD *)this + 38);
  result = 0;
  if ( *v1 == 3 )
    return v1[28] == 0;
  return result;
}
