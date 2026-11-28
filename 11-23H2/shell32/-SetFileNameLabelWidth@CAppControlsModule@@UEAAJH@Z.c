/*
 * XREFs of ?SetFileNameLabelWidth@CAppControlsModule@@UEAAJH@Z @ 0x18052EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFileNameLabelWidth@CAppControlsModuleInner@@QEAAJH@Z @ 0x18052EB10 (-SetFileNameLabelWidth@CAppControlsModuleInner@@QEAAJH@Z.c)
 */

__int64 __fastcall CAppControlsModule::SetFileNameLabelWidth(CAppControlsModule *this, int a2)
{
  unsigned __int16 v4; // ax
  CAppControlsModuleInner *Descendent; // rcx
  __int64 result; // rax

  v4 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((CAppControlsModule *)((char *)this - 240), v4);
  result = 2147500037LL;
  if ( Descendent )
    return CAppControlsModuleInner::SetFileNameLabelWidth(Descendent, a2);
  return result;
}
