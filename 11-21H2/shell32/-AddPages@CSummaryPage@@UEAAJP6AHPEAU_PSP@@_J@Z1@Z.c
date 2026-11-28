/*
 * XREFs of ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1803A3DE0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A4544 (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1803A615C (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     CreatePropertySheetPageW @ 0x1805DE76C (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1805DE880 (DestroyPropertySheetPage.c)
 *     InitCommonControlsEx @ 0x1805DEDE0 (InitCommonControlsEx.c)
 */

__int64 __fastcall CSummaryPage::AddPages(
        CSummaryPage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  __int64 v6; // rcx
  int Item; // edi
  __int64 v8; // r8
  HPROPSHEETPAGE v9; // rax
  const struct _GUID *v10; // rdx
  struct _PSP *v11; // rsi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-59h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+A0h] [rbp+17h] BYREF
  void *v15[2]; // [rsp+A8h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &DetailsPropertyPage_AddPages_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  *((_DWORD *)this + 9) = 1;
  Item = CSummaryPage::_OpenFirstItem((CSummaryPage *)((char *)this - 8));
  if ( Item >= 0 )
  {
    picce.dwSize = 8;
    picce.dwICC = 49152;
    InitCommonControlsEx(&picce);
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CSummaryPage::s_PropSheetDlgProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CSummaryPage::s_PageCallback;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)16816;
    constPropSheetPagePointer.lParam = (LPARAM)this - 8;
    v9 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v11 = v9;
    if ( v9 )
    {
      if ( a2(v9, a3) )
        Item = 0;
      else
        DestroyPropertySheetPage(v11);
    }
    if ( *((_DWORD *)this + 23)
      && *((_DWORD *)this + 16) == 1
      && CLicensePage::CreateInstance(*((struct IShellItemArray **)this + 7), v10, v15) >= 0 )
    {
      (*(void (__fastcall **)(void *, unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64), __int64))(*(_QWORD *)v15[0] + 24LL))(
        v15[0],
        a2,
        a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &DetailsPropertyPage_AddPages_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return (unsigned int)Item;
}
