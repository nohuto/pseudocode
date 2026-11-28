/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1803D2DA4
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1803D17B0 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x1800C4890 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800E9FFC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1803CF9FC (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x1803CFE30 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1803D04F0 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1803D06D0 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1803D1234 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1803D12D0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1803D1500 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1803D16C4 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1803D1770 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1803D1BB0 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1803D284C (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_UpdateButton(
        struct DirectUI::Element **this,
        IUnknown *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  int inserted; // r14d
  int v11; // eax
  int v12; // r11d
  struct DirectUI::Element *v13; // rcx
  int v14; // eax
  _QWORD *v15; // r15
  int v16; // eax
  __int64 v17; // rcx
  CSplitButton *v18; // rax
  DirectUI::Element *v19; // r15
  char v20; // r15
  int v21; // eax
  __int64 v22; // rdx
  struct DirectUI::Element *v23; // rcx
  int v24; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v26; // rax
  CSplitButton *v27; // r14
  struct _GUID *v29; // [rsp+28h] [rbp-89h]
  struct DirectUI::Element *v31; // [rsp+58h] [rbp-59h] BYREF
  void *v32; // [rsp+60h] [rbp-51h] BYREF
  struct IFrameWorkItem *v33; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v34; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID v35[3]; // [rsp+78h] [rbp-39h] BYREF

  v33 = (struct IFrameWorkItem *)a6;
  inserted = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))a2->lpVtbl[1].Release)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v34);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  memset(v35, 0, sizeof(v35));
  v11 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)v35,
          (IUnknown *)v34,
          (struct IUnknown *)(((unsigned __int64)this[36] + 16) & -(__int64)(this[36] != 0LL)),
          a4,
          0);
  inserted = v11;
  v12 = 0;
  if ( v11 < 0 )
  {
    if ( v11 != -2147483638
      || (int)IUnknown_QueryServiceObject(
                (struct IUnknown *)this[27],
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                &v32) < 0 )
    {
      goto LABEL_50;
    }
    v21 = CGetCommandStateTask_Create(
            (struct IShellFolder *)this[36] + 2,
            a3,
            v34,
            a4,
            (struct IUnknown *)(((unsigned __int64)this[36] + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this[36] >> 64)),
            v35,
            (HWND)this[33],
            *((_DWORD *)this + 68),
            &v33);
    v22 = 0LL;
    if ( v21 < 0 )
    {
LABEL_49:
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v32 + 16LL))(v32, v22);
      goto LABEL_50;
    }
    if ( !*a6 && !*a7 )
    {
      v23 = this[30];
      v24 = v23 ? *(_DWORD *)v23 : 0;
      if ( *a5 < v24 )
      {
        Ptr = DPA_GetPtr(v23, *a5);
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v26 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v27 = v26;
          if ( v26 )
          {
            DirectUI::Element::SetEnabled(v26, 0);
            CSplitButton::SetEvaluatingAsyncState(v27, 1);
LABEL_48:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(void *, struct IFrameWorkItem *, void *, _QWORD))(*(_QWORD *)v32 + 24LL))(
                         v32,
                         v33,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v33 + 16LL))(v33);
            goto LABEL_49;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, (const ITEMIDLIST *)a3, v35, 0LL, *a5);
    goto LABEL_48;
  }
  if ( (v35[1].Data2 & 2) != 0 )
    goto LABEL_50;
  LODWORD(v32) = 0;
  while ( 1 )
  {
    v13 = this[30];
    if ( v13 )
      v14 = *(_DWORD *)v13;
    else
      v14 = v12;
    if ( *a5 < v14 )
    {
      v15 = DPA_GetPtr(v13, *a5);
      v16 = ((__int64 (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
              a2,
              0x10000000LL,
              a3,
              *v15);
      if ( v16 < 0 || (__int16)v16 > 0 )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
        goto LABEL_26;
      }
      if ( (v16 & 0x8000u) == 0 )
      {
        v17 = v15[3];
        if ( !v17 )
          goto LABEL_26;
        LODWORD(v32) = 1;
        v18 = (CSplitButton *)element_cast<CSplitButton>(v17);
        if ( !v18
          || (*((_DWORD *)v18 + 58) != 0) == ((v35[1].Data1 >> 1) & 1)
          && (inserted = CSplitButton::SetItem(
                           v18,
                           a2,
                           (const ITEMIDLIST *)a3,
                           v35,
                           (IUnknown *)(((unsigned __int64)this[36] + 16) & -(__int64)(this[36] != 0LL))),
              inserted >= 0) )
        {
          if ( *(_DWORD *)v33 )
          {
            DirectUI::Element::Remove((DirectUI::Element *)this, (struct DirectUI::Element *)v15[3]);
            inserted = CCommandModuleInner::_InsertButtonToBand(
                         (CCommandModuleInner *)this,
                         v35,
                         (struct DirectUI::Element *)v15[3]);
          }
          goto LABEL_26;
        }
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
      }
    }
    if ( CCommandModuleInner::_CreateButton(
           (CCommandModuleInner *)this,
           (struct IShellFolder *)a2,
           a3,
           (const struct ExplorerCommandItem *)v35,
           this,
           &v29->Data1,
           &v31) >= 0 )
    {
      v19 = v31;
      if ( (int)CCommandModuleInner::_AddTrackedElement(this, (const ITEMIDLIST *)a3, v35, v31, *a5) < 0 )
      {
        DirectUI::Element::Destroy(v19, 1);
      }
      else if ( (int)CCommandModuleInner::_InsertButtonToBand((CCommandModuleInner *)this, v35, v19) < 0 )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
      }
    }
    LODWORD(v32) = 1;
    *(_DWORD *)v33 = 1;
LABEL_26:
    v20 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    if ( !v20 )
    {
      if ( (unsigned int)IsRightSideCommand(v35) )
      {
        CCommandModuleInner::ToggleHelpButton((CCommandModuleInner *)this, 0);
        v12 = 0;
      }
      goto LABEL_32;
    }
    if ( (unsigned int)IsRightSideCommand(v35) )
      break;
LABEL_32:
    if ( (_DWORD)v32 != v12 )
      goto LABEL_29;
  }
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton((CCommandModuleInner *)this, v20);
LABEL_29:
  ++*a5;
LABEL_50:
  ((void (__fastcall *)(struct IExplorerCommand *))v34->lpVtbl->Release)(v34);
  CoTaskMemFree(*(LPVOID *)v35[1].Data4);
  CoTaskMemFree(*(LPVOID *)&v35[2].Data1);
  return (unsigned int)inserted;
}
