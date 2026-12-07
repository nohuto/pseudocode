/*
 * XREFs of ??1CWaitForWindow@@AEAA@XZ
 * Callers:
 *     ?Release@CWaitForWindow@@UEAAKXZ
 * Callees:
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ
 */

void __fastcall CWaitForWindow::~CWaitForWindow(CWaitForWindow *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CWaitForWindow::`vftable';
  CWaitForWindow::CleanUp(this);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
  }
}
