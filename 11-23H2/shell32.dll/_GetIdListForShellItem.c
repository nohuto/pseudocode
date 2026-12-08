/*
 * XREFs of _GetIdListForShellItem
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetIDListFromObject
 */

__int64 __fastcall GetIdListForShellItem(struct IShellItem *a1, LPITEMIDLIST *ppidl, bool *a3)
{
  __int64 *v6; // rbx
  struct IBindCtx *v7; // rdx
  const struct _GUID *v8; // r8
  HRESULT UnaliasedItem; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v12[2]; // [rsp+28h] [rbp-20h] BYREF

  *ppidl = 0LL;
  punk = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&punk, v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
  UnaliasedItem = GetUnaliasedItem(a1, v7, v8, (void **)v6);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, ppidl);
    if ( UnaliasedItem >= 0 )
    {
      if ( a3 )
      {
        *a3 = ((unsigned int (__fastcall *)(IUnknown *, __int64, struct _GUID *))punk->lpVtbl[2].QueryInterface)(
                punk,
                0x40000000LL,
                v12) == 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)UnaliasedItem;
}
