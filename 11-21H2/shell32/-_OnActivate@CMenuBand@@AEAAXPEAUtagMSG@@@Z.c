/*
 * XREFs of ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180021338
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800D7B10 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18002152C (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x18002159C (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18007A2D0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BFDD4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800EA580 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x1805C09B4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1805C0ED8 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 */

void __fastcall CMenuBand::_OnActivate(CMenuBandState **this, struct tagMSG *a2)
{
  struct CMBMsgFilter *MessageFilter; // rdi
  __int16 wParam; // ax
  HWND WorkerWindow; // rax
  HWND v7; // r14
  int v8; // edx
  CMenuBandState *v9; // rcx
  unsigned int v10; // edx
  CMenuBandState *v11; // rcx
  HWND lParam; // rdi
  HWND v13; // rsi
  int v14; // eax
  CMenuBandState *v15; // rcx

  MessageFilter = GetMessageFilter();
  wParam = a2->wParam;
  if ( wParam )
  {
    if ( wParam == 1 || wParam == 2 && this[34] )
    {
      WorkerWindow = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      v7 = WorkerWindow;
      if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) && ((_DWORD)this[42] & 0x1000) == 0 )
        SetWindowPos(v7, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
      CMBMsgFilter::SetContext(MessageFilter, this, 1);
      CMenuBand::Exec((CMenuBand *)(this + 5), &CLSID_MenuBand, 0x17u, 1u, 0LL, 0LL);
      if ( *((_QWORD *)this[34] + 8) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      if ( ((_BYTE)this[42] & 2) != 0 )
        CMBMsgFilter::RetakeCapture(MessageFilter);
      *((_QWORD *)MessageFilter + 67) = this;
    }
  }
  else
  {
    if ( *((CMenuBandState ***)MessageFilter + 67) == this )
      *((_QWORD *)MessageFilter + 67) = 0LL;
    v11 = this[34];
    if ( v11 )
    {
      if ( *((_QWORD *)v11 + 8) == *((_QWORD *)MessageFilter + 69) )
      {
        *((_DWORD *)MessageFilter + 130) &= ~0x10u;
        v11 = this[34];
      }
      lParam = (HWND)a2->lParam;
      v13 = CMenuBandState::GetWorkerWindow(v11, 0LL);
      if ( lParam != v13 )
      {
        do
        {
          if ( !lParam )
            break;
          lParam = GetParent(lParam);
        }
        while ( lParam != v13 );
        if ( v13 != lParam )
        {
          v14 = *((_DWORD *)this + 84);
          if ( (v14 & 2) != 0 && (v14 & 0x1000) == 0 )
          {
            if ( (v14 & 0x10) != 0 )
            {
              v15 = this[39];
              if ( this[40] )
                v15 = this[40];
              (*(void (__fastcall **)(CMenuBandState *, __int64))(*(_QWORD *)v15 + 72LL))(v15, 1LL);
            }
            CMenuBand::_CancelMode((CMenuBand *)this, 1u);
          }
        }
      }
    }
  }
  v8 = *((_DWORD *)this + 84);
  if ( (v8 & 0x10000) == 0 )
  {
    v9 = this[25];
    if ( v9 )
    {
      v10 = v8 & 0xFFFF7FFF;
      if ( LOWORD(a2->wParam) )
        v10 = *((_DWORD *)this + 84) | 0x8000;
      *((_DWORD *)this + 84) = v10;
      RedrawWindow(*((HWND *)v9 + 2), 0LL, 0LL, 5u);
    }
  }
}
