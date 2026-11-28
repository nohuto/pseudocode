/*
 * XREFs of ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1803296D0
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18032A120 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     SHGetImageList @ 0x18008AE50 (SHGetImageList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019F73A (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1802BA1D0 (SHMapPIDLToSystemImageListIndex.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFolderCustomize::_CreateFolderIcon(LPCITEMIDLIST *this, HWND a2)
{
  int piIndexSel; // [rsp+30h] [rbp-30h] BYREF
  HICON v4; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  IShellFolder *pshf; // [rsp+48h] [rbp-18h] BYREF

  pshf = 0LL;
  if ( SHBindToFolderIDListParentEx(
         0LL,
         this[3],
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&pshf,
         &pidl) >= 0
    && SHMapPIDLToSystemImageListIndex(pshf, pidl, &piIndexSel) >= 0 )
  {
    pidl = 0LL;
    if ( SHGetImageList(0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, (void **)&pidl) >= 0
      && (*(int (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD, HICON *))(*(_QWORD *)&pidl->mkid.cb + 80LL))(
           pidl,
           (unsigned int)piIndexSel,
           0LL,
           &v4) >= 0 )
    {
      ReplaceDlgIcon(a2, 14184, (WPARAM)v4);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pidl);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pshf);
}
