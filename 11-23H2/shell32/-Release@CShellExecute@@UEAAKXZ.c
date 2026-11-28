/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ @ 0x1800CD430
 * Callers:
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator() @ 0x1800FE1B4 (_lambda_4ebb6de4933127d2c19d7a195fba0fb0_--operator().c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x180100150 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 *     ?Release@CShellExecute@@W7EAAKXZ @ 0x18016A700 (-Release@CShellExecute@@W7EAAKXZ.c)
 *     ?Release@CShellExecute@@WBA@EAAKXZ @ 0x18016A720 (-Release@CShellExecute@@WBA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WBI@EAAKXZ @ 0x18016A740 (-Release@CShellExecute@@WBI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCA@EAAKXZ @ 0x18016A760 (-Release@CShellExecute@@WCA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCI@EAAKXZ @ 0x18016A780 (-Release@CShellExecute@@WCI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDA@EAAKXZ @ 0x18016A7A0 (-Release@CShellExecute@@WDA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDI@EAAKXZ @ 0x18016A7C0 (-Release@CShellExecute@@WDI@EAAKXZ.c)
 *     WOWShellExecute @ 0x180277A30 (WOWShellExecute.c)
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ @ 0x18007F700 (--1CShellExecute@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CShellExecute::Release(CShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CShellExecute::~CShellExecute(this);
    operator delete(this, 0x240uLL);
  }
  return v2;
}
