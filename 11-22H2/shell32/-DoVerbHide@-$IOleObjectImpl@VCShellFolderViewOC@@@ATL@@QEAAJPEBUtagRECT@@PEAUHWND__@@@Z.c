/*
 * XREFs of ?DoVerbHide@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1805EE9B4
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1805EE8B0 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbHide(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  v2 = a1 + 16;
  if ( !a1 )
    v2 = 280LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
  v3 = a1 - 80;
  if ( !a1 )
    v3 = 184LL;
  if ( *(_QWORD *)v3 )
    ShowWindow(*(HWND *)v3, 0);
  return 0LL;
}
