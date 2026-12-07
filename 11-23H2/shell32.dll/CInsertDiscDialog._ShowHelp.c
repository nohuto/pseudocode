/*
 * XREFs of ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CInsertDiscDialog::_ShowHelp(CInsertDiscDialog *this, HWND a2)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
  {
    SHFireHelpEntryDataPoint((char *)L"DISC_BURNING_HELP_BUTTON");
    (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
      ppv,
      L"mshelp://windows/?id=2fa35b0d-b280-4589-9805-55e753888f5c");
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
}
