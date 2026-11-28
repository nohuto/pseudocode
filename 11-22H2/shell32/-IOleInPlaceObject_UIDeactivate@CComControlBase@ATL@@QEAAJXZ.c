/*
 * XREFs of ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QEAAJXZ @ 0x1805F0208
 * Callers:
 *     ?OnDocWindowActivate@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x1805F1350 (-OnDocWindowActivate@-$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z.c)
 *     ?UIDeactivate@CShellFolderViewOC@@UEAAJXZ @ 0x1805F2C50 (-UIDeactivate@CShellFolderViewOC@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComControlBase::IOleInPlaceObject_UIDeactivate(ATL::CComControlBase *this)
{
  int v2; // eax
  __int128 v4; // [rsp+40h] [rbp-9h] BYREF
  HACCEL hAccel[2]; // [rsp+50h] [rbp+7h]
  _BYTE v6[8]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v7; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v8; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v9[16]; // [rsp+78h] [rbp+2Fh] BYREF
  _BYTE v10[16]; // [rsp+88h] [rbp+3Fh] BYREF

  v2 = *((_DWORD *)this + 26);
  if ( (v2 & 8) != 0 )
  {
    *((_DWORD *)this + 26) = v2 & 0xFFFFFFF7;
    v8 = 0LL;
    v7 = 0LL;
    v4 = 0LL;
    *(_OWORD *)hAccel = 0LL;
    LODWORD(v4) = 32;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1), v6) )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, __int128 *))(**((_QWORD **)this + 1) + 64LL))(
        *((_QWORD *)this + 1),
        &v8,
        &v7,
        v10,
        v9,
        &v4);
      if ( hAccel[0] )
        DestroyAcceleratorTable(hAccel[0]);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, 0LL, 0LL);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL, 0LL);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 80LL))(*((_QWORD *)this + 1), 0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
  return 0LL;
}
