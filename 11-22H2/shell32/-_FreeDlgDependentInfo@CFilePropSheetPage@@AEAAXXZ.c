/*
 * XREFs of ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18046A260
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479D54 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047A770 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019F73A (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall CFilePropSheetPage::_FreeDlgDependentInfo(CFilePropSheetPage *this)
{
  __int64 v2; // rax

  ReplaceDlgIcon(*((HWND *)this + 2), 13057, 0LL);
  v2 = *((_QWORD *)this + 161);
  if ( v2 && !*(_DWORD *)(v2 + 656) && !*((_DWORD *)this + 325) )
    ReplaceDlgIcon(*((HWND *)this + 2), 13108, 0LL);
  SafeRelease<IZoneIdentifier>((__int64 *)this + 181);
}
