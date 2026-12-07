/*
 * XREFs of ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall _DrvPrshtSetDriveType(HWND hDlg, struct CDriveProps *a2)
{
  __int64 v2; // rax
  WCHAR String[80]; // [rsp+20h] [rbp-B8h] BYREF

  v2 = *(_QWORD *)a2;
  String[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(v2 + 16))(a2, String, 80LL) >= 0 )
  {
    SetDlgItemTextW(hDlg, 14402, String);
  }
}
