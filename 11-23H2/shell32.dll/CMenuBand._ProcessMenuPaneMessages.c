/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z
 * Callers:
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(CMenuBand *this, const struct tagMSG *a2)
{
  UINT message; // eax
  int v5; // eax
  BOOL v6; // ecx
  __int64 v7; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  const struct _GUID *v11; // r8
  __int64 v12; // [rsp+20h] [rbp-58h]
  void *v13; // [rsp+40h] [rbp-38h] BYREF
  __int16 v14; // [rsp+48h] [rbp-30h] BYREF
  int wParam; // [rsp+50h] [rbp-28h]

  message = a2->message;
  if ( message != g_nMBPopupOpen )
  {
    if ( message == g_nMBDragCancel )
    {
      LODWORD(v12) = 0;
      IUnknown_QueryServiceExec(
        ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
        (__int64)&SID_SMenuBandBottom,
        (__int64)&CLSID_MenuBand,
        22LL,
        v12,
        0LL,
        0LL);
    }
    else
    {
      if ( message == g_nMBOpenChevronMenu )
      {
        v9 = *((unsigned int *)this + 23);
        v10 = *((_QWORD *)this + 1);
        wParam = a2->wParam;
        v14 = 3;
        IUnknown_Exec(v10, (__int64)&IID_IDeskBand, 3LL, v9, (__int64)&v14, 0LL);
        *((_DWORD *)this + 84) &= ~0x4000000u;
        CMenuBand::_OnExpandChange(this, 2u);
        return 1LL;
      }
      if ( message != g_nMBFullCancel )
      {
        return 1LL;
      }
      CMenuBand::_SubMenuOnSelect(this, 2u);
      CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v11);
    }
    return 0LL;
  }
  CMenuBand::QueryService(
    (CMenuBand *)((char *)this + 48),
    (struct _GUID *)&SID_SMenuBandBottom,
    &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
    &v13);
  if ( v13 )
  {
    v5 = a2->wParam;
    v6 = LOWORD(a2->lParam) != 0;
    v14 = 3;
    wParam = v5;
    v7 = v6 | 2u;
    if ( !WORD1(a2->lParam) )
    {
      v7 = v6;
    }
    (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v13 + 32LL))(
      v13,
      &CLSID_MenuBand,
      6LL,
      v7,
      &v14,
      0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    return 0LL;
  }
  return 1LL;
}
