/*
 * XREFs of ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18002BF0C
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x18002C040 (-GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18002C448 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_UpdateInitialStates(CDUIViewFrame *this)
{
  DirectUI::Element *ListviewHostElement; // rax
  BOOL v3; // r8d
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  BOOL value; // [rsp+28h] [rbp-230h] BYREF
  WCHAR v6[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( IUnknown_QueryService(
         (IUnknown *)(((unsigned __int64)this + 56) & -(__int64)(this != 0LL)),
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0 )
    {
      ListviewHostElement = CDUIViewFrame::_GetListviewHostElement(this);
      if ( ListviewHostElement )
        v3 = DirectUI::Element::GetLayoutPos(ListviewHostElement) == -3;
      else
        v3 = 1;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", v3);
    }
    if ( (int)CDUIViewFrame::GetSearchText((CDUIViewFrame *)((char *)this + 72), v6, 0x104u) >= 0 )
      PSPropertyBag_WriteStr((IPropertyBag *)ppvOut, L"SearchText", v6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
