/*
 * XREFs of ?SetEventListener@CRegTreeOptions@@UEAAJPEAUIRegTreeOptionsEventListener@@@Z @ 0x18049A2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::SetEventListener(struct IUnknown **this, struct IUnknown *a2)
{
  ATL::AtlComPtrAssign(this + 8, a2);
  return 0LL;
}
