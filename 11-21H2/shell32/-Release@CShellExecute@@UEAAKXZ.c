/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ @ 0x1800AB7F0
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AB680 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_ @ 0x1800ABF00 (_lambda_519a2c088cd7d0cdfafe5aad47e70646_--_lambda_invoker_cdecl_.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800E31D8 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?Release@CShellExecute@@W7EAAKXZ @ 0x180135DA0 (-Release@CShellExecute@@W7EAAKXZ.c)
 *     ?Release@CShellExecute@@WBA@EAAKXZ @ 0x180135DC0 (-Release@CShellExecute@@WBA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WBI@EAAKXZ @ 0x180135DE0 (-Release@CShellExecute@@WBI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCA@EAAKXZ @ 0x180135E00 (-Release@CShellExecute@@WCA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCI@EAAKXZ @ 0x180135E20 (-Release@CShellExecute@@WCI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDA@EAAKXZ @ 0x180135E40 (-Release@CShellExecute@@WDA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDI@EAAKXZ @ 0x180135E60 (-Release@CShellExecute@@WDI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WEA@EAAKXZ @ 0x180135E80 (-Release@CShellExecute@@WEA@EAAKXZ.c)
 *     WOWShellExecute @ 0x180217830 (WOWShellExecute.c)
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ @ 0x180096A90 (--1CShellExecute@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CShellExecute::Release(CShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CShellExecute::~CShellExecute(this);
    operator delete(this, 0x110uLL);
  }
  return v2;
}
