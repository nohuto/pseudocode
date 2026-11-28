/*
 * XREFs of ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180458338
 * Callers:
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180457CA8 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802A3494 (IUnknown_GetFolderTargetIDList.c)
 */

__int64 __fastcall CMergedFolder::_GetTargetUIObjectOf(
        CMergedFolder *this,
        IUnknown *a2,
        HWND a3,
        unsigned int a4,
        const struct _ITEMID_CHILD *const *a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT FolderTargetIDList; // ebx
  void *ppv; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-40h] BYREF

  *a7 = 0LL;
  FolderTargetIDList = IUnknown_GetFolderTargetIDList(a2, (LPITEMIDLIST *)&pidl);
  if ( FolderTargetIDList >= 0 )
  {
    FolderTargetIDList = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( FolderTargetIDList >= 0 )
    {
      FolderTargetIDList = (*(__int64 (__fastcall **)(void *, HWND, _QWORD, const struct _ITEMID_CHILD *const *, GUID *, _QWORD, void **))(*(_QWORD *)ppv + 80LL))(
                             ppv,
                             a3,
                             a4,
                             a5,
                             &GUID_000214e4_0000_0000_c000_000000000046,
                             0LL,
                             a7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)FolderTargetIDList;
}
