/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 * Callees:
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_UpdateButton(
        struct DirectUI::Element **this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  int inserted; // r14d
  int v12; // eax
  int v13; // r15d
  struct DirectUI::Element *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  CSplitButton *v17; // r10
  struct DirectUI::Element **v18; // r14
  struct DirectUI::Element *v19; // r15
  __int64 v20; // rdx
  char v21; // r15
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  struct DirectUI::Element *v25; // rcx
  int v26; // eax
  _QWORD *Ptr; // r14
  __int64 v28; // rax
  CSplitButton *v29; // r14
  struct _GUID *v31; // [rsp+28h] [rbp-99h]
  int v32; // [rsp+50h] [rbp-71h]
  struct DirectUI::Element *v33; // [rsp+60h] [rbp-61h] BYREF
  void *v34; // [rsp+68h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-51h] BYREF
  struct IExplorerCommand *v36; // [rsp+78h] [rbp-49h] BYREF
  struct _GUID v37[3]; // [rsp+80h] [rbp-41h] BYREF

  punk = a2;
  inserted = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, _QWORD, GUID *, struct IExplorerCommand **))a2->lpVtbl[1].Release)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v36);
  if ( inserted < 0 )
  {
    return (unsigned int)inserted;
  }
  memset(v37, 0, sizeof(v37));
  inserted = ExplorerCommandItem::Init(
               (ExplorerCommandItem *)v37,
               (IUnknown *)v36,
               (struct IUnknown *)(((unsigned __int64)this[36] + 16) & -(__int64)(this[36] != 0LL)),
               a4,
               0);
  v12 = 0;
  if ( inserted < 0 )
  {
    if ( inserted != -2147483638
      || (int)IUnknown_QueryServiceObject(
                (struct IUnknown *)this[27],
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                &v34) < 0 )
    {
      goto LABEL_52;
    }
    v23 = CGetCommandStateTask_Create(
            (struct IShellFolder *)this[36] + 2,
            a3,
            v36,
            a4,
            (struct IUnknown *)(((unsigned __int64)this[36] + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this[36] >> 64)),
            v37,
            (HWND)this[33],
            *((_DWORD *)this + 68),
            (struct IFrameWorkItem **)&punk);
    v24 = 0LL;
    if ( v23 < 0 )
    {
LABEL_51:
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v34 + 16LL))(v34, v24);
      goto LABEL_52;
    }
    if ( !*a6 && !*a7 )
    {
      v25 = this[30];
      v26 = v25 ? *(_DWORD *)v25 : 0;
      if ( *a5 < v26 )
      {
        Ptr = DPA_GetPtr(v25, *a5);
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, const ITEMIDLIST *, _QWORD))a2->lpVtbl[2].AddRef)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v28 = element_cast<CSplitButton>(Ptr[3]);
          v29 = (CSplitButton *)v28;
          if ( v28 )
          {
            DirectUI::Element::SetEnabled(v28, 0LL);
            CSplitButton::SetEvaluatingAsyncState(v29, 1);
LABEL_50:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(void *, IUnknown *, void *, _QWORD))(*(_QWORD *)v34 + 24LL))(
                         v34,
                         punk,
                         &TOID_DVGetCommandState,
                         0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            goto LABEL_51;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, v37, 0LL, *a5);
    goto LABEL_50;
  }
  if ( (v37[1].Data2 & 2) != 0 )
  {
    goto LABEL_52;
  }
  v32 = 0;
  while ( 1 )
  {
    v13 = 0;
    v14 = this[30];
    if ( v14 )
    {
      v12 = *(_DWORD *)v14;
    }
    if ( *a5 < v12 )
    {
      v34 = DPA_GetPtr(v14, *a5);
      v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, const ITEMIDLIST *, _QWORD))punk->lpVtbl[2].AddRef)(
              punk,
              0x10000000LL,
              a3,
              *(_QWORD *)v34);
      if ( v15 < 0 || (__int16)v15 > 0 )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
      }
      else
      {
        if ( (v15 & 0x8000u) != 0 )
        {
          v13 = 1;
          goto LABEL_21;
        }
        v16 = *((_QWORD *)v34 + 3);
        if ( !v16 )
        {
LABEL_21:
          if ( !v13 )
          {
            goto LABEL_28;
          }
          goto LABEL_22;
        }
        v32 = 1;
        v17 = (CSplitButton *)element_cast<CSplitButton>(v16);
        if ( !v17
          || (*((_DWORD *)v17 + 58) != 0) == ((v37[1].Data1 >> 1) & 1)
          && (inserted = CSplitButton::SetItem(
                           v17,
                           punk,
                           a3,
                           v37,
                           (IUnknown *)(((unsigned __int64)this[36] + 16) & -(__int64)(this[36] != 0LL))),
              inserted >= 0) )
        {
          if ( *a6 )
          {
            v18 = (struct DirectUI::Element **)v34;
            DirectUI::Element::Remove((__int64)this, *((_QWORD *)v34 + 3));
            inserted = CCommandModuleInner::_InsertButtonToBand((CCommandModuleInner *)this, v37, v18[3]);
          }
          goto LABEL_21;
        }
        CCommandModuleInner::_DestroyButton(this, *a5);
        v13 = 1;
      }
      *a7 = 1;
      goto LABEL_21;
    }
LABEL_22:
    if ( (int)CCommandModuleInner::_CreateButton(
                (CCommandModuleInner *)this,
                (struct IShellFolder *)punk,
                (const struct _ITEMID_CHILD *)a3,
                (const struct ExplorerCommandItem *)v37,
                this,
                &v31->Data1,
                &v33) >= 0 )
    {
      v19 = v33;
      if ( (int)CCommandModuleInner::_AddTrackedElement(this, a3, v37, v33, *a5) < 0 )
      {
        LOBYTE(v20) = 1;
        DirectUI::Element::Destroy((__int64)v19, v20);
      }
      else if ( (int)CCommandModuleInner::_InsertButtonToBand((CCommandModuleInner *)this, v37, v19) < 0 )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
      }
    }
    v32 = 1;
    *a6 = 1;
LABEL_28:
    v21 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    v22 = IsRightSideCommand(v37);
    if ( !v21 )
    {
      if ( v22 )
      {
        CCommandModuleInner::ToggleHelpButton((CCommandModuleInner *)this, 0);
      }
      goto LABEL_34;
    }
    if ( v22 )
    {
      break;
    }
LABEL_34:
    v12 = 0;
    if ( v32 )
    {
      goto LABEL_31;
    }
  }
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton((CCommandModuleInner *)this, v21);
LABEL_31:
  ++*a5;
LABEL_52:
  ((void (__fastcall *)(struct IExplorerCommand *))v36->lpVtbl->Release)(v36);
  CoTaskMemFree(*(LPVOID *)v37[1].Data4);
  CoTaskMemFree(*(LPVOID *)&v37[2].Data1);
  return (unsigned int)inserted;
}
