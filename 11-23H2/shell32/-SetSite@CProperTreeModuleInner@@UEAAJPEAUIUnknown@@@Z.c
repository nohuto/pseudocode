/*
 * XREFs of ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800178A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x18001EC3C (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x180020464 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x180020F9C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x1800216B8 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x180021880 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x180037D54 (-_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A74F0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x180510D30 (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 */

__int64 __fastcall CProperTreeModuleInner::SetSite(CProperTreeModuleInner *this, struct IUnknown *a2)
{
  struct IUnknown **v4; // r14
  HWND HWND; // rbx
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  CProperTreeHost *FolderTreeHost; // rax
  struct DirectUI::Element *v9; // r14
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v12; // rsi
  __int64 v14; // rax
  DirectUI::HWNDHost *v15; // rcx
  int v16; // [rsp+20h] [rbp-48h] BYREF
  struct IStream *v17; // [rsp+28h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)this + 1, a2);
  CProperTreeModuleInner::_SaveSettings((CProperTreeModuleInner *)((char *)this - 208));
  SafeRelease<IPropertyBag>((__int64 *)this + 5);
  v4 = (struct IUnknown **)((char *)this + 48);
  SafeRelease<IPropertyBag>((__int64 *)this + 6);
  HWND = 0LL;
  if ( a2 )
  {
    IUnknown_QueryService(
      a2,
      &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
      (void **)this + 5);
    if ( PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 6) >= 0
      && (int)CElementWithSite::GetPersistStream((CProperTreeModuleInner *)((char *)this - 208), 2, 0, &v17) >= 0 )
    {
      IUnknown_LoadFromStream(v17, *v4);
      ((void (__fastcall *)(struct IStream *))v17->lpVtbl->Release)(v17);
    }
  }
  v6 = StrToID(L"ProperTreeHeaderExpand");
  *((_QWORD *)this + 9) = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v6);
  v7 = StrToID(L"ProperTreeHeaderCollapse");
  *((_QWORD *)this + 10) = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v7);
  FolderTreeHost = CProperTreeModuleInner::_FindFolderTreeHost((CProperTreeModuleInner *)((char *)this - 208));
  *((_QWORD *)this + 12) = FolderTreeHost;
  if ( FolderTreeHost )
  {
    CProperTreeHost::SetPropBag(FolderTreeHost, (struct IPropertyBag *)*v4);
    CProperTreeHost::SetSite((CProperTreeHost *)(*((_QWORD *)this + 12) + 320LL), a2);
  }
  v9 = 0LL;
  v10 = StrToID(L"ProperTreeExpandoSizer");
  Descendent = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v10);
  v12 = Descendent;
  if ( Descendent )
  {
    v14 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v14 + 80LL))(
           v14,
           CDUISizerElement::Class) )
    {
      v9 = v12;
    }
  }
  *((_QWORD *)this + 11) = v9;
  if ( v9
    && IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct IStream **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v17);
    if ( ((unsigned __int8)v17 & 2) != 0 )
    {
      v15 = (DirectUI::HWNDHost *)*((_QWORD *)this + 12);
      if ( v15 )
        HWND = DirectUI::HWNDHost::GetHWND(v15);
      v16 = 76;
      SHLogicalToPhysicalDPI(HWND, &v16, 0LL);
      CDUISizerElement::SetInitialSize(*((CDUISizerElement **)this + 11), v16);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
