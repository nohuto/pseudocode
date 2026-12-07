/*
 * XREFs of ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z
 * Callers:
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
 */

__int64 __fastcall CFSDropTarget::_CanSourceTransferHIDA(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)DataObj_GetIDList(a2, DOGIF_DEFAULT, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             0LL,
             &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v6) >= 0 )
      {
        v2 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v2;
}
