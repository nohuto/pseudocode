/*
 * XREFs of ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x1803342F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x18032061C (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall CFilePickerController::GetDefaultAppHostingViewSize(CFilePickerController *this, struct tagSIZE *a2)
{
  CPickerController::GetDefaultAppSize((CFilePickerController *)((char *)this + 48), a2);
  return 0LL;
}
