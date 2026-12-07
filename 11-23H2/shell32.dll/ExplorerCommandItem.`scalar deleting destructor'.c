/*
 * XREFs of ??_GExplorerCommandItem@@QEAAPEAXI@Z
 * Callers:
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall ExplorerCommandItem::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  operator delete(this);
  return this;
}
