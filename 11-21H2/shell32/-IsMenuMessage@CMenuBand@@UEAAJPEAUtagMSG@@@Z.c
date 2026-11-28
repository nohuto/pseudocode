/*
 * XREFs of ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1805C00F0
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800D7B10 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A0B0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x18007A558 (-SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800BE898 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BFDD4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x1805C1CD4 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x1805C1EF4 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x1805C1FF4 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1805C2388 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::IsMenuMessage(CMenuBand *this, struct tagMSG *a2)
{
  int v4; // ecx
  unsigned int v5; // edi
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  CMenuToolbarBase *v9; // rcx
  __int64 v10; // rax
  CMenuToolbarBase *v11; // rcx
  void *v13; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-20h] BYREF

  v4 = *((_DWORD *)this + 58);
  v5 = 1;
  if ( (v4 & 0x20000) == 0 )
    goto LABEL_41;
  switch ( a2->message )
  {
    case 0x7Bu:
      if ( (v4 & 2) != 0
        && (int)CMenuBand::QueryService(
                  (CMenuBand *)((char *)this - 56),
                  (const struct _GUID *)&SID_SMenuBandBottomSelected,
                  &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
                  &v13) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, _QWORD, WPARAM, LPARAM, _BYTE *))(*(_QWORD *)v13 + 24LL))(
          v13,
          0xFFFFLL,
          a2->message,
          a2->wParam,
          a2->lParam,
          v14);
        v5 = 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      goto LABEL_41;
    case 0x100u:
LABEL_28:
      if ( (v4 & 2) != 0 )
      {
        if ( a2->wParam != 9 )
        {
          TranslateMessage(a2);
          DispatchMessageW(a2);
        }
        v5 = 0;
      }
      else if ( a2->wParam == 18 )
      {
        v10 = *((_QWORD *)this + 21);
        if ( v10 )
          *(_DWORD *)(v10 + 12) = 0;
        v11 = (CMenuToolbarBase *)*((_QWORD *)this + 14);
        if ( v11 )
          CMenuToolbarBase::SetKeyboardCue(v11);
        CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 104), 2u);
      }
      goto LABEL_41;
    case 0x101u:
      v4 &= ~0x400000u;
      *((_DWORD *)this + 58) = v4;
      goto LABEL_28;
    case 0x102u:
      goto LABEL_28;
  }
  if ( a2->message != 260 )
  {
    if ( a2->message != 261 )
    {
      if ( a2->message == 262 )
      {
        if ( (*((_BYTE *)GetMessageFilter() + 520) & 0x10) != 0 )
          v5 = CMenuBand::_OnSysChar((CMenuBand *)((char *)this - 104), a2, 1) != 0;
      }
      else
      {
        v6 = *((_QWORD *)this + 21);
        if ( v6 && !*(_QWORD *)(v6 + 32) )
          v5 = CMenuBand::_ProcessMenuPaneMessages((CMenuBand *)((char *)this - 104), a2);
      }
      goto LABEL_41;
    }
    if ( a2->wParam == 18
      && (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 104))
      && (*((_BYTE *)this + 236) & 1) != 0 )
    {
      CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 104), 2u);
      CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 104), 0, 0LL, 1);
      v7 = *((_DWORD *)this + 58);
    }
    else
    {
      v7 = *((_DWORD *)this + 58);
      if ( (v7 & 2) == 0 )
      {
LABEL_20:
        *((_DWORD *)this + 58) = v7 & 0xFFBFFFFF;
        goto LABEL_41;
      }
    }
    v5 = 0;
    goto LABEL_20;
  }
  if ( (a2->lParam & 0x40000000) == 0 )
  {
    SendMessageW(*((HWND *)this + 9), 0x127u, 0x20002uLL, 0LL);
    if ( (*((_BYTE *)this + 232) & 2) != 0 )
      return v5;
    if ( a2->wParam == 18 )
    {
      v8 = *((_QWORD *)this + 21);
      if ( v8 )
      {
        *(_DWORD *)(v8 + 12) = 1;
        v9 = (CMenuToolbarBase *)*((_QWORD *)this + 14);
        if ( v9 )
          CMenuToolbarBase::SetKeyboardCue(v9);
      }
    }
  }
LABEL_41:
  if ( (*((_BYTE *)this + 232) & 2) == 0 && v5 )
    return (unsigned int)-2147467259;
  return v5;
}
