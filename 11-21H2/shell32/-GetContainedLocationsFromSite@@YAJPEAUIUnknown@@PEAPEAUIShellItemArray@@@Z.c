/*
 * XREFs of ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1802B3AF4
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x1802B9E18 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1802BA388 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802BBE5C (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BCCA0 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BCD80 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18000FBA8 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18024A5C4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     SHLoadLibraryFromItem @ 0x1802BE698 (SHLoadLibraryFromItem.c)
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
    if ( (unsigned int)IsLibrary(v5) )
    {
      CurrentItem = SHLoadLibraryFromItem(v5, 64LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v6);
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
      CurrentItem = STORAGE_SHCreateShellItemArrayFromShellItem(v5, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    }
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)CurrentItem;
}
