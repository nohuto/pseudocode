/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18066FB58
 * Callers:
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801DF010 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180047390 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18066EA48 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18066F838 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18066FDC4 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(CMenuBand *this, const struct tagMSG *a2)
{
  UINT message; // eax
  int v5; // eax
  BOOL v6; // ecx
  __int64 v7; // r9
  __int64 v9; // rcx
  const struct _GUID *v10; // r8
  void *v11; // [rsp+40h] [rbp-38h] BYREF
  __int16 v12; // [rsp+48h] [rbp-30h] BYREF
  int wParam; // [rsp+50h] [rbp-28h]

  message = a2->message;
  if ( message != g_nMBPopupOpen )
  {
    if ( message == g_nMBDragCancel )
    {
      IUnknown_QueryServiceExec(
        ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
        &SID_SMenuBandBottom,
        &CLSID_MenuBand,
        22LL,
        0,
        0LL,
        0LL);
    }
    else
    {
      if ( message == g_nMBOpenChevronMenu )
      {
        v9 = *((_QWORD *)this + 1);
        wParam = a2->wParam;
        v12 = 3;
        IUnknown_Exec(v9, &IID_IDeskBand, 3LL);
        *((_DWORD *)this + 84) &= ~0x4000000u;
        CMenuBand::_OnExpandChange(this, 2u);
        return 1LL;
      }
      if ( message != g_nMBFullCancel )
        return 1LL;
      CMenuBand::_SubMenuOnSelect(this, 2u);
      CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v10);
    }
    return 0LL;
  }
  CMenuBand::QueryService(
    (CMenuBand *)((char *)this + 48),
    (const struct _GUID *)&SID_SMenuBandBottom,
    &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
    &v11);
  if ( v11 )
  {
    v5 = a2->wParam;
    v6 = LOWORD(a2->lParam) != 0;
    v12 = 3;
    wParam = v5;
    v7 = v6 | 2u;
    if ( !WORD1(a2->lParam) )
      v7 = v6;
    (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v11 + 32LL))(
      v11,
      &CLSID_MenuBand,
      6LL,
      v7,
      &v12,
      0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    return 0LL;
  }
  return 1LL;
}
