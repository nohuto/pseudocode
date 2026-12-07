/*
 * XREFs of ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::_OnInvokeCommand(
        CManageLibraryLocationBase **this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  unsigned int v3; // edi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  struct IShellItem *v10; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 != 1 )
          {
            return (unsigned int)-2147467259;
          }
          if ( (int)CContextMenuExtensionImpl::GetItem(
                      (CContextMenuExtensionImpl *)this,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&v10) < 0 )
          {
            return v3;
          }
          CManageLibraryLocationBase::OnSetDefaultSaveItem(this[8], (IUnknown *)v10, 1, 1);
LABEL_9:
          ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          return v3;
        }
        v8 = 0;
      }
      else
      {
        v8 = 1;
      }
      CManageLibraryLocationBase::OnMoveUpDown(this[8], v8);
      return v3;
    }
    if ( (int)CContextMenuExtensionImpl::GetItem(
                (CContextMenuExtensionImpl *)this,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v10) < 0 )
    {
      return v3;
    }
    CManageLibraryLocationBase::OnRemoveItem(this[8], v10);
    goto LABEL_9;
  }
  if ( (int)CContextMenuExtensionImpl::GetItem(
              (CContextMenuExtensionImpl *)this,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&v10) >= 0 )
  {
    CManageLibraryLocationBase::OnSetDefaultSaveItem(this[8], (IUnknown *)v10, 0, 1);
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  return v3;
}
