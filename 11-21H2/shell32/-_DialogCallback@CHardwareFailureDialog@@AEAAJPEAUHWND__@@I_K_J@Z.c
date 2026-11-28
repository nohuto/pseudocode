/*
 * XREFs of ?_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x1804A6B7C
 * Callers:
 *     ?s_HardwareFailureDialogCallbackProc@CHardwareFailureDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1804A6F60 (-s_HardwareFailureDialogCallbackProc@CHardwareFailureDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801FF08C (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHardwareFailureDialog::_DialogCallback(CHardwareFailureDialog *this, HWND a2, int a3)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a3 == 3 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
    {
      SHFireHelpEntryDataPoint(L"DISC_BURN_WHICH_DISC_FORMAT");
      (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
        ppv,
        L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  return 0LL;
}
