/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180452D00
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x180451840 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180017E40 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x180029B84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1801C33A6 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1801C369C (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x18044F860 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x18044FC00 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x180450690 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180450870 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x180451314 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1804513B0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x18045173C (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1804517E8 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180451C40 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        IUnknown *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  int inserted; // r14d
  int v12; // eax
  int v13; // r15d
  struct _DPA *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  CSplitButton *v17; // r10
  struct DirectUI::Element **v18; // r14
  DirectUI::Element *v19; // r15
  char v20; // r15
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  struct _DPA *v24; // rcx
  int v25; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v27; // rax
  CSplitButton *v28; // r14
  struct _GUID *v30; // [rsp+28h] [rbp-99h]
  int v31; // [rsp+50h] [rbp-71h]
  struct DirectUI::Element *v32; // [rsp+60h] [rbp-61h] BYREF
  void *v33; // [rsp+68h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-51h] BYREF
  struct IExplorerCommand *v35; // [rsp+78h] [rbp-49h] BYREF
  struct _GUID rguid2[3]; // [rsp+80h] [rbp-41h] BYREF

  punk = a2;
  inserted = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))a2->lpVtbl[1].Release)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v35);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  memset(rguid2, 0, sizeof(rguid2));
  inserted = ExplorerCommandItem::Init(
               (ExplorerCommandItem *)rguid2,
               (IUnknown *)v35,
               (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
               a4,
               0);
  v12 = 0;
  if ( inserted < 0 )
  {
    if ( inserted != -2147483638
      || (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                &v33) < 0 )
    {
      goto LABEL_52;
    }
    v22 = CGetCommandStateTask_Create(
            (struct IShellFolder *)(*((_QWORD *)this + 36) + 16LL),
            a3,
            v35,
            a4,
            (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 36) >> 64)),
            rguid2,
            *((HWND *)this + 33),
            *((_DWORD *)this + 68),
            (struct IFrameWorkItem **)&punk);
    v23 = 0LL;
    if ( v22 < 0 )
    {
LABEL_51:
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v33 + 16LL))(v33, v23);
      goto LABEL_52;
    }
    if ( !*a6 && !*a7 )
    {
      v24 = (struct _DPA *)*((_QWORD *)this + 30);
      v25 = v24 ? *(_DWORD *)v24 : 0;
      if ( *a5 < v25 )
      {
        Ptr = DPA_GetPtr(v24, *a5);
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v27 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v28 = v27;
          if ( v27 )
          {
            DirectUI::Element::SetEnabled(v27, 0);
            CSplitButton::SetEvaluatingAsyncState(v28, 1);
LABEL_50:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(void *, IUnknown *, void *, _QWORD))(*(_QWORD *)v33 + 24LL))(
                         v33,
                         punk,
                         &TOID_DVGetCommandState,
                         0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            goto LABEL_51;
          }
          CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement((HDPA *)this, (const ITEMIDLIST *)a3, rguid2, 0LL, *a5);
    goto LABEL_50;
  }
  if ( (rguid2[1].Data2 & 2) != 0 )
    goto LABEL_52;
  v31 = 0;
  while ( 1 )
  {
    v13 = 0;
    v14 = (struct _DPA *)*((_QWORD *)this + 30);
    if ( v14 )
      v12 = *(_DWORD *)v14;
    if ( *a5 < v12 )
    {
      v33 = DPA_GetPtr(v14, *a5);
      v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))punk->lpVtbl[2].AddRef)(
              punk,
              0x10000000LL,
              a3,
              *(_QWORD *)v33);
      if ( v15 < 0 || (__int16)v15 > 0 )
      {
        CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
      }
      else
      {
        if ( (v15 & 0x8000u) != 0 )
        {
          v13 = 1;
          goto LABEL_21;
        }
        v16 = *((_QWORD *)v33 + 3);
        if ( !v16 )
        {
LABEL_21:
          if ( !v13 )
            goto LABEL_28;
          goto LABEL_22;
        }
        v31 = 1;
        v17 = (CSplitButton *)element_cast<CSplitButton>(v16);
        if ( !v17
          || (*((_DWORD *)v17 + 58) != 0) == ((rguid2[1].Data1 >> 1) & 1)
          && (inserted = CSplitButton::SetItem(
                           v17,
                           punk,
                           (const ITEMIDLIST *)a3,
                           rguid2,
                           (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))),
              inserted >= 0) )
        {
          if ( *a6 )
          {
            v18 = (struct DirectUI::Element **)v33;
            DirectUI::Element::Remove(this, *((struct DirectUI::Element **)v33 + 3));
            inserted = CCommandModuleInner::_InsertButtonToBand(this, rguid2, v18[3]);
          }
          goto LABEL_21;
        }
        CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
        v13 = 1;
      }
      *a7 = 1;
      goto LABEL_21;
    }
LABEL_22:
    if ( CCommandModuleInner::_CreateButton(
           this,
           (struct IShellFolder *)punk,
           a3,
           rguid2,
           (struct DirectUI::Element **)this,
           &v30->Data1,
           &v32) >= 0 )
    {
      v19 = v32;
      if ( (int)CCommandModuleInner::_AddTrackedElement((HDPA *)this, (const ITEMIDLIST *)a3, rguid2, v32, *a5) < 0 )
      {
        DirectUI::Element::Destroy(v19, 1);
      }
      else if ( (int)CCommandModuleInner::_InsertButtonToBand(this, rguid2, v19) < 0 )
      {
        CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
      }
    }
    v31 = 1;
    *a6 = 1;
LABEL_28:
    v20 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    v21 = IsRightSideCommand(rguid2);
    if ( !v20 )
    {
      if ( v21 )
        CCommandModuleInner::ToggleHelpButton(this, 0);
      goto LABEL_34;
    }
    if ( v21 )
      break;
LABEL_34:
    v12 = 0;
    if ( v31 )
      goto LABEL_31;
  }
  CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v20);
LABEL_31:
  ++*a5;
LABEL_52:
  ((void (__fastcall *)(struct IExplorerCommand *))v35->lpVtbl->Release)(v35);
  CoTaskMemFree(*(LPVOID *)rguid2[1].Data4);
  CoTaskMemFree(*(LPVOID *)&rguid2[2].Data1);
  return (unsigned int)inserted;
}
