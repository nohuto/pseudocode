/*
 * XREFs of ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x180452720
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18006B500 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1801C355E (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x18044F860 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x180451314 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1804513B0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1804517E8 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180451C40 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x180452380 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 */

void __fastcall CCommandModuleInner::_InsertBackgroundTaskButton(
        CCommandModuleInner *this,
        const struct ExplorerCommandItem *a2,
        int a3)
{
  unsigned int v5; // r15d
  int i; // edi
  struct _DPA *v7; // rcx
  int v8; // eax
  char *Ptr; // rsi
  CSplitButton *v10; // rax
  CSplitButton *v11; // r14
  struct DirectUI::Element *v12; // rdx
  unsigned int *v13; // [rsp+28h] [rbp-38h]
  int v14; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v15; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_DWORD *)this + 68) == a3 && (int)_GetCommandFolder((struct IShellFolder **)&punk) >= 0 )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 36) >> 64)));
    CCommandModuleInner::_GetDisplayedAndTotalCommands(this, 0LL, &v14, (int *)&v15);
    v5 = v14 - (_DWORD)v15 + 3;
    for ( i = 0; ; ++i )
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 30);
      if ( v7 )
      {
        v8 = *(_DWORD *)v7;
      }
      else
      {
        v8 = 0;
        v7 = 0LL;
      }
      if ( i >= v8 )
        break;
      Ptr = (char *)DPA_GetPtr(v7, i);
      if ( IsEqualGUID((const GUID *)(Ptr + 8), (const GUID *)a2) )
      {
        if ( (*((_BYTE *)a2 + 20) & 2) != 0 )
          goto LABEL_19;
        v10 = (CSplitButton *)element_cast<CSplitButton>(*((_QWORD *)Ptr + 3));
        v11 = v10;
        if ( v10 )
        {
          if ( (int)CSplitButton::SetItem(
                      v10,
                      punk,
                      *(const ITEMIDLIST **)Ptr,
                      (GUID *)a2,
                      (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))) >= 0 )
          {
            CSplitButton::SetEvaluatingAsyncState(v11, 0);
            break;
          }
          CCommandModuleInner::_DestroyButton((HDPA *)this, i);
        }
        if ( CCommandModuleInner::_CreateButton(
               this,
               (struct IShellFolder *)punk,
               *(const struct _ITEMID_CHILD **)Ptr,
               (const GUID *)a2,
               (struct DirectUI::Element **)this,
               v13,
               &v15) >= 0 )
        {
          v12 = v15;
          *((_QWORD *)Ptr + 3) = v15;
          if ( (int)DirectUI::Element::Insert(this, v12, v5) < 0 )
LABEL_19:
            CCommandModuleInner::_DestroyButton((HDPA *)this, i);
        }
        break;
      }
      if ( *((_QWORD *)Ptr + 3) )
        ++v5;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
