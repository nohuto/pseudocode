/*
 * XREFs of ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18020A68C
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18020C640 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801FCA70 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180205960 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCDBurn::_ShowRecordingGlobalSettingsDialog(CCDBurn *this, HWND a2)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, &v3) >= 0 )
  {
    v4 = 0LL;
    if ( CoCreateInstanceAsAdmin(a2, &CLSID_CDBurnGlobalSettingsDialog, &GUID_1deecab6_1cff_4923_9a53_bc2c5d199544, &v4) >= 0 )
      (*(void (__fastcall **)(void *, HWND, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2, (unsigned int)v3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  }
}
