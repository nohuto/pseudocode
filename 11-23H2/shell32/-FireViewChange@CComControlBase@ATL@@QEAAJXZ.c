/*
 * XREFs of ?FireViewChange@CComControlBase@ATL@@QEAAJXZ @ 0x1805EE954
 * Callers:
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1805EE01C (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z @ 0x1805EFB3C (-IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComControlBase::FireViewChange(ATL::CComControlBase *this)
{
  HWND *v1; // rax
  __int64 v2; // rcx

  if ( (*((_BYTE *)this + 104) & 4) != 0 )
  {
    v1 = (HWND *)*((_QWORD *)this + 11);
    if ( *v1 )
    {
      InvalidateRect(*v1, 0LL, 1);
    }
    else if ( (*((_BYTE *)this + 104) & 2) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 200LL))(
        *((_QWORD *)this + 1),
        0LL,
        1LL);
    }
  }
  else
  {
    v2 = *((_QWORD *)this + 5);
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL))(v2, 1LL);
  }
  return 0LL;
}
