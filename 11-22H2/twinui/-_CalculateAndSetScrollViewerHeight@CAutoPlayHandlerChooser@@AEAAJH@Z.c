/*
 * XREFs of ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x18019AC54
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1801978A0 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801979B0 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180199360 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z @ 0x180199B70 (-RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x18019A130 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1801974E8 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x18019B018 (-_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z.c)
 */

int __fastcall CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(
        CAutoPlayHandlerChooser *this,
        unsigned int a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  int v6; // edx
  DirectUI::Element *v7; // rbx
  int result; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v2 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v12 = 0;
  v4 = StrToID(L"TouchScrollViewer");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v7 = (DirectUI::Element *)element_cast<DirectUI::TouchScrollViewer>((__int64)Descendent);
  if ( !v7 )
    return -2147467259;
  v9 = *((_QWORD *)this + 26);
  if ( !v9
    || (result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 360LL))(v9, &v12), result >= 0) )
  {
    v10 = CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(this, v6);
    result = DirectUI::Element::SetHeight(v7, v10);
  }
  v11 = *((_QWORD *)this + 26);
  if ( result >= 0 )
  {
    if ( v11 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 368LL))(v11, v12);
    return DirectUI::BaseScrollViewer::SetYOffset(v7, 0);
  }
  return result;
}
