/*
 * XREFs of ?Release@CWaitForWindow@@UEAAKXZ @ 0x18039A690
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x18039A9C0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CWaitForWindow@@AEAA@XZ @ 0x18039A51C (--1CWaitForWindow@@AEAA@XZ.c)
 */

__int64 __fastcall CWaitForWindow::Release(CWaitForWindow *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CWaitForWindow::~CWaitForWindow(this);
    operator delete(this);
  }
  return v2;
}
