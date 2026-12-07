/*
 * XREFs of ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDUIViewFrame::_DetachElementTree(CDUIViewFrame *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, struct IFolderView2 **); // rcx
  CDUIView *v3; // rcx
  __int64 v4; // rcx
  struct IFolderView2 *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 16) )
  {
    DisableAnimations();
    v6 = *((_QWORD *)this + 16);
    v7 = 0;
    DirectUI::Element::StartDefer(v6, (__int64)&v7);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 16),
      (void (__fastcall *)(char *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 16),
      (void (__fastcall *)(char *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 16),
      (void (__fastcall *)(char *, __int64))CDUIViewFrame::_RemoveInnerObject,
      0LL);
    v2 = (int (__fastcall ***)(_QWORD, GUID *, struct IFolderView2 **))*((_QWORD *)this + 17);
    if ( v2 && (**v2)(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v5) >= 0 )
    {
      DUI_ApplyLayoutStateToView(v5, 0LL);
      ((void (__fastcall *)(struct IFolderView2 *))v5->lpVtbl->Release)(v5);
    }
    v3 = (CDUIView *)*((_QWORD *)this + 19);
    if ( v3 )
    {
      CDUIView::DetachListview(v3);
    }
    v4 = *((_QWORD *)this + 14);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v6);
    EnableAnimations();
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v6);
  }
}
