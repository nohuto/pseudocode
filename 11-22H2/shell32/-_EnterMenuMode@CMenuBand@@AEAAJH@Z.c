/*
 * XREFs of ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18066ED80
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18066FEEC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180047390 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180047F6C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180048278 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180048C38 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x18066E2D8 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18066F838 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z @ 0x18066FD20 (-_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z.c)
 */

__int64 __fastcall CMenuBand::_EnterMenuMode(CMenuBand *this, int a2)
{
  int v2; // eax
  unsigned int v3; // eax
  struct CMBMsgFilter *MessageFilter; // rbx
  HWND Focus; // rax
  DWORD WindowThreadProcessId; // ebx
  HWND v8; // rax
  void *v9; // rcx
  HCURSOR Cursor; // rax
  HCURSOR v11; // rcx
  HWND *v12; // rdx
  HWND v13; // rbx
  __int64 v14; // rcx
  CMBMsgFilter *v15; // rax
  void *v17; // [rsp+20h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 84);
  *((_DWORD *)this + 39) = -1;
  *((_QWORD *)this + 21) = 0LL;
  v3 = v2 & 0xFF7FFFED | 0x800002;
  *((_DWORD *)this + 84) = v3;
  if ( (v3 & 1) != 0 )
  {
    if ( a2 )
      CMenuBand::_OnExpandChange(this, 1u);
    *(_QWORD *)(*((_QWORD *)this + 34) + 64LL) = this;
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::SetContext(MessageFilter, this, 1);
    if ( *(_QWORD *)(*((_QWORD *)this + 34) + 64LL) == *((_QWORD *)MessageFilter + 69) )
      *((_DWORD *)MessageFilter + 130) |= 0x10u;
    Focus = GetFocus();
    WindowThreadProcessId = GetWindowThreadProcessId(Focus, 0LL);
    if ( WindowThreadProcessId != GetCurrentThreadId()
      && (int)CMenuBand::QueryService(
                (CMenuBand *)((char *)this + 48),
                (const struct _GUID *)&SID_STopLevelBrowser,
                &GUID_000214e2_0000_0000_c000_000000000046,
                &v17) >= 0 )
    {
      (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &hWnd);
      v8 = SetFocus(hWnd);
      v9 = v17;
      *((_QWORD *)this + 21) = v8;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    Cursor = GetCursor();
    v11 = g_hCursorArrow;
    *((_QWORD *)this + 37) = Cursor;
    SetCursor(v11);
    HideCaret(0LL);
  }
  CMenuBand::_SiteSetSubMenu(
    this,
    (struct IMenuPopup *)(((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
    1);
  v12 = (HWND *)*((_QWORD *)this + 27);
  if ( v12 )
  {
    v13 = v12[2];
    if ( (*((_DWORD *)this + 84) & 0x10000) == 0 && *((_DWORD *)this + 37) == -1 )
    {
      CMenuBand::SetTracked(this, v12);
      SendMessageW(v13, 0x448u, 0LL, 0LL);
      NotifyWinEvent(0x8005u, *(HWND *)(*((_QWORD *)this + 27) + 16LL), -4, -2147483647);
    }
    SendMessageW(v13, 0x449u, 1uLL, 0LL);
    NotifyWinEvent((*((_DWORD *)this + 84) & 0x10000 | 0x20000u) >> 15, v13, -4, 0);
  }
  v14 = *((_QWORD *)this + 28);
  if ( v14 )
    SendMessageW(*(HWND *)(v14 + 16), 0x449u, 1uLL, 0LL);
  if ( *((_QWORD *)this + 34) )
  {
    v15 = GetMessageFilter();
    CMBMsgFilter::Push(v15, *(void **)(*((_QWORD *)this + 34) + 64LL), this, *((struct IUnknown **)this + 1));
  }
  return 0LL;
}
