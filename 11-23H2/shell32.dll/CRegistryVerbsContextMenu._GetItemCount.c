/*
 * XREFs of ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetItemCount(CRegistryVerbsContextMenu *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItemArray *v4; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( (int)CRegistryVerbsContextMenu::_GetShellItemArray(this, &v4, 0) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))v4->lpVtbl->GetCount)(v4, &v3);
  }
  v1 = v3;
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v4);
  return v1;
}
