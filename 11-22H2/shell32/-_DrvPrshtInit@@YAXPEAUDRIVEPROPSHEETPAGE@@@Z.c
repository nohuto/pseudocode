/*
 * XREFs of ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180397974
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B4950 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180113854 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019F73A (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180397830 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180397B04 (-_DrvPrshtSetDriveAttributes@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180397C20 (-_DrvPrshtSetDriveText@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180397DE8 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180397E7C (-_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180398134 (-_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1803981D8 (-_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x180650998 (--0CGraphicsInit@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _DrvPrshtInit(struct DRIVEPROPSHEETPAGE *a1)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rdi
  CGraphicsInit *v4; // rax
  HWND v5; // rsi
  PropSheetAccAnnotation *v6; // rax
  HICON v7; // [rsp+20h] [rbp-18h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  v4 = (CGraphicsInit *)operator new(8uLL);
  v7 = (HICON)v4;
  if ( v4 )
    v4 = CGraphicsInit::CGraphicsInit(v4);
  *((_QWORD *)a1 + 13) = v4;
  _DrvPrshtCreateSizeThread(a1);
  *((_DWORD *)a1 + 34) = 0;
  _DrvPrshtSetDriveAttributes(a1);
  v5 = (HWND)*((_QWORD *)a1 + 16);
  if ( (***((int (__fastcall ****)(_QWORD, HICON *))a1 + 14))(*((_QWORD *)a1 + 14), &v7) >= 0 )
    ReplaceDlgIcon(v5, 14400, (WPARAM)v7);
  _DrvPrshtSetFileSystem(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetVolumeLabel(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveType(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetDriveText(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  _DrvPrshtSetStorageUsage(a1);
  v6 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
  }
  *((_QWORD *)a1 + 28) = v6;
  if ( v6 )
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v6, *((HWND *)a1 + 16));
  SetCursor(v3);
}
