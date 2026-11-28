/*
 * XREFs of ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180451CF8
 * Callers:
 *     ?DefaultAction@CSplitButton@@UEAAJXZ @ 0x18044FE20 (-DefaultAction@CSplitButton@@UEAAJXZ.c)
 *     ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180450AE0 (-OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800188BC (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC558 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x18044FB1C (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x18044FB48 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1804533FC (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x1804C199C (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180642494 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CSplitButton::_DoAction(CSplitButton *this, int a2)
{
  struct IBindCtx *v4; // r8
  const struct _ITEMIDLIST_RELATIVE *v5; // rdx
  IShellFolder *v6; // rcx
  BOOL v7; // r14d
  HWND v8; // rsi
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v10; // rdi
  __int64 v11; // rax
  HWND v12; // rax
  WPARAM v13; // rdi
  BOOL v14; // r14d
  struct IUnknown *v15; // rcx
  const struct _GUID *v16; // r9
  HWND v17; // rax
  WPARAM v18; // rdi
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v21; // rcx
  struct IUnknown *v22; // rdx
  HWND v23; // [rsp+48h] [rbp-19h] BYREF
  struct tagRECT v24; // [rsp+58h] [rbp-9h] BYREF
  struct IUnknown *v25[2]; // [rsp+68h] [rbp+7h] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+17h] BYREF

  IUnknown_SetSite(*((IUnknown **)this + 31), *((IUnknown **)this + 27));
  if ( !*((_DWORD *)this + 58) )
  {
    v5 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 32);
    v6 = (IShellFolder *)*((_QWORD *)this + 31);
    LODWORD(v25[0]) = 0;
    _GetAttributesFromFolderAndIDList(v6, v5, v4, 0x20000000, (unsigned int *)v25);
    a2 = (int)v25[0];
  }
  v7 = 1;
  v8 = 0LL;
  Parent = DirectUI::Element::GetParent(this);
  v10 = Parent;
  if ( Parent )
  {
    v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 80LL))(
           v11,
           CCommandModuleInner::Class) )
    {
      v8 = (HWND)*((_QWORD *)v10 + 33);
      v7 = *((_QWORD *)v10 + 37) != (_QWORD)this;
    }
  }
  if ( a2 )
  {
    if ( !v7
      || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)this + 31) + 40LL))(
           *((_QWORD *)this + 31),
           *((_QWORD *)this + 32),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v25) < 0 )
    {
      goto LABEL_30;
    }
    v17 = (HWND)operator new(0x30uLL);
    v23 = v17;
    v18 = (WPARAM)v17;
    if ( v17 )
    {
      *(_QWORD *)v17 = 0LL;
      *((_QWORD *)v17 + 1) = 0LL;
      v19 = StrToID(L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent(this, v19);
      v21 = this;
      if ( Descendent )
        v21 = Descendent;
      if ( (int)DUI_GetElementScreenBounds(v21, (LPPOINT)(v18 + 16)) < 0 )
        goto LABEL_28;
      ATL::AtlComPtrAssign((struct IUnknown **)v18, v25[0]);
      v22 = (struct IUnknown *)*((_QWORD *)this + 33);
      if ( !v22 )
        v22 = (struct IUnknown *)*((_QWORD *)this + 27);
      ATL::AtlComPtrAssign((struct IUnknown **)(v18 + 8), v22);
      *(_QWORD *)(v18 + 32) = 0LL;
      *(_QWORD *)(v18 + 40) = this;
      if ( !v8 )
      {
        ShowFolderMenu(*(struct IShellFolder **)v18, *(IUnknown **)(v18 + 8), (LPCRECT)(v18 + 16), 0, 0);
LABEL_28:
        DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)v18);
        goto LABEL_29;
      }
      if ( !PostMessageW(v8, 0x401u, v18, 0LL) )
        goto LABEL_28;
    }
LABEL_29:
    ((void (__fastcall *)(struct IUnknown *))v25[0]->lpVtbl->Release)(v25[0]);
    goto LABEL_30;
  }
  v12 = (HWND)operator new(0x18uLL);
  v23 = v12;
  v13 = (WPARAM)v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    v14 = 0;
    if ( (int)DUI_GetElementScreenBounds(this, Points) < 0 )
      goto LABEL_15;
    DUI_GetElementRootHWND(this, &v23);
    v15 = (struct IUnknown *)*((_QWORD *)this + 27);
    v24 = *(struct tagRECT *)&Points[0].x;
    if ( (int)CCommandButtonSite::s_CreateInstance(v15, v23, &v24, v16, (void **)v25) < 0 )
      goto LABEL_15;
    ATL::AtlComPtrAssign((struct IUnknown **)v13, *((struct IUnknown **)this + 31));
    ATL::AtlComPtrAssign((struct IUnknown **)(v13 + 16), v25[0]);
    if ( (int)SHILCloneFirst(*((const ITEMIDLIST **)this + 32), (struct _ITEMID_CHILD **)(v13 + 8)) >= 0 )
    {
      if ( v8 )
        v14 = PostMessageW(v8, 0x402u, v13, 0LL);
      else
        SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(v13 + 16), *(_QWORD *)v13);
    }
    ((void (__fastcall *)(struct IUnknown *))v25[0]->lpVtbl->Release)(v25[0]);
    if ( !v14 )
LABEL_15:
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)v13);
  }
LABEL_30:
  IUnknown_SetSite(*((IUnknown **)this + 31), 0LL);
}
