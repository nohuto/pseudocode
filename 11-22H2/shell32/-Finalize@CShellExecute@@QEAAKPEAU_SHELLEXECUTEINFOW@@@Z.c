/*
 * XREFs of ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1802733D8
 * Callers:
 *     WOWShellExecute @ 0x180277A80 (WOWShellExecute.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x1800811C0 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CShellExecute::Finalize(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  __int64 result; // rax

  ATL::AtlComPtrAssign((struct IUnknown **)this + 27, 0LL);
  if ( !*((_DWORD *)this + 40) && (a2->fMask & 0x40) != 0 )
  {
    a2->hProcess = (HANDLE)*((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
  }
  result = CShellExecute::_FinalMapError(this, &a2->hInstApp);
  if ( *((_BYTE *)this + 205) )
    return 1223LL;
  return result;
}
