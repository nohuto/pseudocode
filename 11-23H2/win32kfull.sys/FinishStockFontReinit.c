/*
 * XREFs of FinishStockFontReinit
 * Callers:
 *     <none>
 * Callees:
 *     ?bSetStockFont@@YAHPEAXHH@Z
 *     FinishStockFontInit
 *     GreSetLFONTOwner
 *     hfontInitDefaultGuiFont
 */

__int64 __fastcall FinishStockFontReinit(Gre::Base *c)
{
  unsigned int v1; // edi
  struct Gre::Base::SESSION_GLOBALS *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r8
  Gre::Base *inited; // rax
  __int64 v6; // rcx
  __int64 result; // rax

  v1 = (unsigned int)c;
  v2 = Gre::Base::Globals(c);
  GreSetLFONTOwner(*(_QWORD *)(*((_QWORD *)v2 + 396) + 136LL), 0x80000002, v3);
  GreDeleteObject(*(_QWORD *)(*((_QWORD *)v2 + 396) + 136LL));
  v4 = *((_QWORD *)v2 + 396);
  *(_QWORD *)(v4 + 136) = 0LL;
  GreSetLFONTOwner(*(_QWORD *)(*((_QWORD *)v2 + 397) + 136LL), 0x80000002, v4);
  GreDeleteObject(*(_QWORD *)(*((_QWORD *)v2 + 397) + 136LL));
  *(_QWORD *)(*((_QWORD *)v2 + 397) + 136LL) = 0LL;
  inited = hfontInitDefaultGuiFont(-1);
  bSetStockFont(inited, 17, 0);
  FinishStockFontInit(v1);
  result = SGDGetSessionState(v6);
  *(_DWORD *)(*(_QWORD *)(result + 32) + 23412LL) = 0;
  return result;
}
