/*
 * XREFs of ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHLoadLibraryFromItem
 */

__int64 __fastcall GetContainedLocationsFromSite(struct IUnknown *a1, struct IShellItemArray **a2)
{
  int CurrentItem; // ebx
  struct IShellItem *v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  CurrentItem = IUnknown_QueryCurrentItem(a1, (const struct _GUID *)a2, (void **)&v5);
  if ( CurrentItem >= 0 )
  {
    if ( IsLibrary(v5) )
    {
      CurrentItem = SHLoadLibraryFromItem((__int64)v5, 0x40u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v6);
      if ( CurrentItem >= 0 )
      {
        CurrentItem = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IShellItemArray **))(*(_QWORD *)v6 + 56LL))(
                        v6,
                        1LL,
                        &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                        a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else
    {
      CurrentItem = STORAGE_SHCreateShellItemArrayFromShellItem(
                      (__int64)v5,
                      (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      (__int64)a2);
    }
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)CurrentItem;
}
