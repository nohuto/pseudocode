/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 *     ?Release@CShellExecute@@W7EAAKXZ
 *     ?Release@CShellExecute@@WBA@EAAKXZ
 *     ?Release@CShellExecute@@WBI@EAAKXZ
 *     ?Release@CShellExecute@@WCA@EAAKXZ
 *     ?Release@CShellExecute@@WCI@EAAKXZ
 *     ?Release@CShellExecute@@WDA@EAAKXZ
 *     ?Release@CShellExecute@@WDI@EAAKXZ
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()
 *     WOWShellExecute
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CShellExecute::Release(CShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CShellExecute::~CShellExecute(this);
    operator delete(this);
  }
  return v2;
}
