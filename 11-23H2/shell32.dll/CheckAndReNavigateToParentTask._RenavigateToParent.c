/*
 * XREFs of ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ
 * Callers:
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

void __fastcall CheckAndReNavigateToParentTask::_RenavigateToParent(LPCITEMIDLIST *this)
{
  CMarshaledInterface *v2; // rcx
  CheckAndReNavigateToParentTask *v3; // rcx
  unsigned int v4; // ebx
  CheckAndReNavigateToParentTask *v5; // rcx
  struct IUnknown *v6; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0LL;
  v2 = (CMarshaledInterface *)(this + 3);
  if ( *(_QWORD *)v2 )
  {
    CMarshaledInterface::_Unmarshal(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v6, 1);
    if ( v6 )
    {
      if ( (int)CheckAndReNavigateToParentTask::_GetIDList(this, v6, (ITEMIDLIST **)&pidl) >= 0 )
      {
        if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          if ( SHCreateItemFromIDList(this[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v9) >= 0 )
          {
            if ( (int)CompareItems((IUnknown *)ppv, (IUnknown *)v9, (enum COMPARE_ITEMS_RESULT *)&v8) >= 0 )
            {
              v4 = v8;
              if ( (v8 & 8) != 0
                || (v8 & 2) != 0 && !CheckAndReNavigateToParentTask::_IsLayoutSame(v3, v6, (IUnknown *)ppv) )
              {
                wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
                  (struct wil::details::IFailureCallback *)v11,
                  (__int64)"RenavigateTask");
                v11[0] = (volatile signed __int32 *)&FileExplorerTelemetry::RenavigateTask::`vftable';
                FileExplorerTelemetry::RenavigateTask::StartActivity((FileExplorerTelemetry::RenavigateTask *)v11, v4);
                CheckAndReNavigateToParentTask::_Browse(v5, v6, (IUnknown *)ppv);
                FileExplorerTelemetry::RenavigateTask::~RenavigateTask(v11);
              }
            }
            ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
}
