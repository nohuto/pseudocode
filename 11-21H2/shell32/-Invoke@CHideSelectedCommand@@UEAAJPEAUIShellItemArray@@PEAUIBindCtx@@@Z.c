/*
 * XREFs of ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033EC00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x1803D9C58 (-ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803E64E4 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803E69B0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x1803F6E6C (CFilePropSheetPage_Create.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHideSelectedCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v6; // edi
  CFilePropSheetPage *v7; // rbx
  CFilePropSheetPage *v9; // [rsp+20h] [rbp-40h] BYREF
  __int128 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  int v12; // [rsp+40h] [rbp-20h]
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF

  v9 = 0LL;
  v6 = CFilePropSheetPage_Create(&v9);
  v7 = v9;
  if ( v6 >= 0 )
  {
    v6 = CFilePropSheetPage::InitWithItems(v9, a2, a3);
    if ( v6 >= 0 )
    {
      v10 = *(_OWORD *)((char *)v7 + 1304);
      v11 = *((_QWORD *)v7 + 165);
      v12 = *((_DWORD *)v7 + 332);
      DWORD1(v10) = DWORD1(v10) != 1;
      GetWindowFromSite(*(this - 1), &phwnd);
      CFilePropSheetPage::ApplyFileAttributesAsync(v7, (const struct ATTRIBUTESTATE *)&v10, phwnd);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *(this - 1),
             &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 3LL);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
  }
  if ( v7 )
    CFilePropSheetPage::Release(v7);
  return (unsigned int)v6;
}
