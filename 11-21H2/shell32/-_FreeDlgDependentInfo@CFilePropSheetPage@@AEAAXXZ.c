/*
 * XREFs of ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x1803E83D0
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F5344 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F5D34 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801FED30 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall CFilePropSheetPage::_FreeDlgDependentInfo(HWND *this)
{
  HWND v2; // rax
  HWND v3; // rcx

  ReplaceDlgIcon(this[2], 13057, 0LL);
  v2 = this[161];
  if ( v2 && !*((_DWORD *)v2 + 164) && !*((_DWORD *)this + 325) )
    ReplaceDlgIcon(this[2], 13108, 0LL);
  v3 = this[181];
  this[181] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v3 + 16LL))(v3);
}
