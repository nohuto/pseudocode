/*
 * XREFs of ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18037D7AC
 * Callers:
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180372340 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18037DF54 (-_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1803708B4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 */

struct DirectUI::Element *__fastcall OperationTileArea::_NavigateToTile(
        OperationTileArea *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        struct DirectUI::Element *a4)
{
  unsigned __int16 v7; // ax
  struct DirectUI::Element *VisibleDescendent; // rbx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h]
  char v15; // [rsp+50h] [rbp-28h]

  v7 = StrToID(L"animationTileContentsSrc");
  VisibleDescendent = GetVisibleDescendent(a2, v7);
  if ( !VisibleDescendent )
  {
    v9 = StrToID(L"animationTileContentsDst");
    VisibleDescendent = GetVisibleDescendent(a2, v9);
    if ( !VisibleDescendent )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v13, a4, 0LL);
      VisibleDescendent = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, _BYTE *, int))(*(_QWORD *)a2 + 152LL))(
                                                        a2,
                                                        0LL,
                                                        a3,
                                                        v13,
                                                        1);
      v10 = StrToID(L"eltInterruptPane");
      Descendent = DirectUI::Element::FindDescendent(a2, v10);
      if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 && !VisibleDescendent )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v13, a2, 0LL);
        VisibleDescendent = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)a2 + 152LL))(
                                                          a2,
                                                          0LL,
                                                          11LL,
                                                          v13,
                                                          1);
      }
    }
  }
  if ( !DirectUI::Element::IsDescendent(a2, VisibleDescendent) )
  {
    v14 = OperationTileElement::SetDefaultFocus;
    v15 = 0;
    DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v13, 1, 0);
    return 0LL;
  }
  return VisibleDescendent;
}
