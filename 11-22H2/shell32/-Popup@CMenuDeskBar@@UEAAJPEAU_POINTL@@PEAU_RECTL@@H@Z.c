/*
 * XREFs of ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180669220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHPlaySound @ 0x1806501DC (SHPlaySound.c)
 *     ??$SafeRelease@UIOleCommandTarget@@@@YAXPEAPEAUIOleCommandTarget@@@Z @ 0x180668B40 (--$SafeRelease@UIOleCommandTarget@@@@YAXPEAPEAUIOleCommandTarget@@@Z.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x18066A4A4 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 */

__int64 __fastcall CMenuDeskBar::Popup(unsigned __int64 this, struct _POINTL *a2, struct _RECTL *a3, unsigned int a4)
{
  struct _RECTL *v5; // rbp
  struct _POINTL *v6; // r14
  __int64 v9; // rcx
  char *v10; // r15
  int v11; // r12d
  __int64 v12; // rcx
  void *ppvOut; // [rsp+40h] [rbp-68h] BYREF
  __int128 v14; // [rsp+48h] [rbp-60h]
  __int64 v15; // [rsp+58h] [rbp-50h]

  v5 = a3;
  v6 = a2;
  if ( (a4 & 0x20) != 0 )
  {
    if ( !a2 )
      v6 = (struct _POINTL *)(this + 32);
    if ( !a3 )
      v5 = (struct _RECTL *)(this + 100);
    CMenuDeskBar::_PositionWindow((CMenuDeskBar *)(this - 136), v6, v5, a4);
    return 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(this + 40);
    v10 = (char *)(this - 136);
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 80LL))(
        v9,
        this & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64),
        1LL);
    if ( IUnknown_QueryService(
           *(IUnknown **)(this - 72),
           (const GUID *const)&SID_SMenuBandChild,
           &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
           &ppvOut) >= 0
      && (a4 & 0x10) != 0 )
    {
      (*(void (__fastcall **)(void *, GUID *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &CLSID_MenuBand, 21LL);
    }
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v10 + 48LL))(this - 136, *(unsigned int *)(this - 24));
    v11 = (*(__int64 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v10 + 56LL))(this - 136, 1LL);
    if ( v11 >= 0 )
    {
      v12 = *(_QWORD *)(this + 40);
      if ( v12 )
      {
        v15 = 0LL;
        v14 = 0LL;
        if ( (int)IUnknown_Exec(v12, &CGID_MENUDESKBAR, 1LL) >= 0 && (_WORD)v14 == 3 )
          *(_DWORD *)(this + 64) = DWORD2(v14);
      }
      SHPlaySound(L"MenuPopup");
      CMenuDeskBar::_PositionWindow((CMenuDeskBar *)(this - 136), v6, v5, a4);
      (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)(this - 104) + 24LL))(this - 104, 1LL);
      *(_DWORD *)(this + 96) |= 1u;
      if ( (a4 & 0x82) != 0 && ppvOut )
        (*(void (__fastcall **)(void *, GUID *, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 32LL))(
          ppvOut,
          &CLSID_MenuBand,
          5LL,
          (a4 & 2) == 0 ? 0xFFFFFFFE : 0,
          0LL,
          0LL);
    }
    SafeRelease<IOleCommandTarget>((__int64 *)&ppvOut);
    return (unsigned int)v11;
  }
}
