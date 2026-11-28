/*
 * XREFs of ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z @ 0x18043F164
 * Callers:
 *     ?GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043EA70 (-GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043EB20 (-GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMyDocsFolder::_GetFolderOverlayInfo(CMyDocsFolder *this, int *a2, int a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  HRESULT v7; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF

  if ( a2 )
  {
    v5 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0LL, &ppidl);
    if ( v5 >= 0 )
    {
      v5 = SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))ppv)(
               ppv,
               &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
               &v10);
        if ( v5 >= 0 )
        {
          v6 = *v10;
          if ( a3 )
            v7 = (*(__int64 (__fastcall **)(__int64 *, LPCITEMIDLIST, int *))(v6 + 32))(v10, ppidlLast, a2);
          else
            v7 = (*(__int64 (__fastcall **)(__int64 *, LPCITEMIDLIST, int *))(v6 + 24))(v10, ppidlLast, a2);
          v5 = v7;
          (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
