/*
 * XREFs of ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066C870
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18066CC50 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x18066E050 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066EAC4 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800432EC (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180044258 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x180044B38 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18066E008 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18066E92C (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18066F018 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18066F384 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18066F4AC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::GetMsgFilterCB(CMenuBand *this, struct tagMSG *a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // ecx
  UINT message; // eax
  UINT v12; // eax
  UINT v13; // eax
  UINT v14; // eax
  unsigned int v15; // esi
  int v17; // ecx
  HWND Ancestor; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  UINT v23; // ecx
  CMenuBandState *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx

  if ( a3 )
  {
    if ( (*((_DWORD *)this + 84) & 0x10000) == 0 && a2->message == g_nMBPopupOpen )
    {
      v6 = *((_QWORD *)this + 29);
      if ( v6 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, LODWORD(a2->wParam), 0LL);
    }
  }
  if ( (*((_BYTE *)this + 336) & 1) != 0
    && (*((_BYTE *)this + 304) & 0x20) != 0
    && a3
    && a2->message == 262
    && !(unsigned int)CMenuBand::_OnSysChar(this, a2, 1) )
  {
    a2->message = 0;
  }
  v7 = *((_QWORD *)this + 25);
  v8 = 0;
  if ( v7 )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
  v9 = *((_QWORD *)this + 26);
  if ( v9 && !v8 )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
  v10 = *((_DWORD *)this + 84);
  if ( (v10 & 0x10) == 0 && !v8 )
  {
    message = a2->message;
    if ( !message )
      return 0LL;
    v12 = message - 256;
    if ( !v12 )
      goto LABEL_26;
    v13 = v12 - 1;
    if ( !v13 )
      goto LABEL_40;
    v14 = v13 - 1;
    if ( !v14 )
    {
LABEL_34:
      v17 = v10 & 0x10000;
      if ( a2->message == 258 )
      {
        if ( v17 )
        {
          if ( a2->wParam != 13 )
            CMenuBand::_HandleAccelerators(this, a2);
        }
        else if ( a2->wParam == 32 )
        {
          CMenuBand::_UIActivateIOAndHandleExpand(this, 0, 0LL, 1);
          Ancestor = GetAncestor(a2->hwnd, 2u);
          PostMessageW(Ancestor, 0x106u, 0x20uLL, 0x20000000LL);
          return 0LL;
        }
      }
LABEL_40:
      if ( !*((_QWORD *)this + 29) )
      {
        v19 = *((_QWORD *)this + 27);
        if ( !v19 || (*(_DWORD *)(v19 + 120) & 0x10000) != 0 )
          v19 = *((_QWORD *)this + 28);
        CMenuBand::SetTracked(this, (HWND *)v19);
      }
      if ( a2->wParam == 121 )
      {
        if ( GetKeyState(16) < 0 )
        {
          a2->lParam = -1LL;
          a2->message = 123;
          a2->wParam = *(_QWORD *)(*((_QWORD *)this + 29) + 16LL);
          return 0LL;
        }
        if ( (*((_DWORD *)this + 84) & 0x10000) == 0 )
        {
          v20 = *((_QWORD *)this + 25);
          if ( v20 )
          {
            v21 = SendMessageW(*(HWND *)(v20 + 16), 0x447u, 0LL, 0LL);
            SendMessageW(*(HWND *)(*((_QWORD *)this + 25) + 16LL), 0x448u, -(__int64)(v21 != -1), 0LL);
          }
          return 0LL;
        }
      }
      v22 = *((_QWORD *)this + 29);
      if ( v22 )
        a2->hwnd = *(HWND *)(v22 + 16);
      return 0LL;
    }
    if ( v14 == 2 )
    {
LABEL_26:
      if ( a3 && (a2->wParam == 27 || a2->wParam == 18) )
      {
        v15 = (a2->wParam == 27) + 1;
        if ( !(unsigned int)CMenuBand::_CanAutoExpand(this) || a2->wParam == 27 )
          CMenuBand::_CancelMode(this, v15);
        if ( (unsigned int)CMenuBand::_CanAutoExpand(this) )
          CMenuBand::_UIActivateIOAndHandleExpand(this, 0, 0LL, 0);
        *((_DWORD *)this + 84) |= 0x400000u;
        a2->message = 0;
        return 1LL;
      }
      goto LABEL_34;
    }
  }
  if ( a3 )
  {
    v23 = a2->message;
    if ( v23 == 16 )
    {
      CMenuBand::_CancelMode(this, 1u);
    }
    else if ( v23 - 512 > 0xE )
    {
      if ( v23 == g_nMBFullCancel )
      {
        CMenuBand::_SubMenuOnSelect(this, 2u);
        CMenuBand::_CancelMode(this, 1u);
        return 1LL;
      }
    }
    else
    {
      v24 = (CMenuBandState *)*((_QWORD *)this + 34);
      if ( v24 )
        CMenuBandState::HideTooltip(v24, 0);
      v25 = *((_QWORD *)this + 26);
      if ( v25 )
        (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v25 + 40LL))(
          v25,
          a2->message,
          a2->wParam,
          a2->lParam);
      v26 = *((_QWORD *)this + 25);
      if ( v26 )
        (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v26 + 40LL))(
          v26,
          a2->message,
          a2->wParam,
          a2->lParam);
      a2->message = 0;
    }
  }
  return 0LL;
}
