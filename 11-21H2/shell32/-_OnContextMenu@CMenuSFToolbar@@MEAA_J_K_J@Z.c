/*
 * XREFs of ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x1805D4BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18002152C (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BFDD4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805BFE38 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x1805C09B4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x1805C6120 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_OnContextMenu(CMenuSFToolbar *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 v7; // rcx
  char WindowLongW; // al
  HWND v9; // rsi
  int v10; // edi
  __int64 v11; // rax
  CMenuBandState *v12; // rcx
  CMenuBandState *v13; // rcx
  HWND WorkerWindow; // rax
  CMBMsgFilter *MessageFilter; // rax

  *((_DWORD *)this + 124) |= 0x20000u;
  v4 = 0LL;
  LockSetForegroundWindow(2u);
  v7 = *(_QWORD *)(*((_QWORD *)this + 52) + 272LL);
  if ( v7 )
  {
    WindowLongW = GetWindowLongW(*(HWND *)(v7 + 32), -20);
    v9 = 0LL;
    v10 = WindowLongW & 8;
    if ( (WindowLongW & 8) != 0 )
    {
      v9 = *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) + 32LL);
      SetWindowPos(v9, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x213u);
    }
  }
  else
  {
    v10 = 0;
    v9 = 0LL;
  }
  KillTimer(*((HWND *)this + 49), 0x800BuLL);
  v11 = *((_QWORD *)this + 52);
  v12 = *(CMenuBandState **)(v11 + 272);
  if ( v12 )
  {
    CMenuBandState::HideTooltip(v12, 0);
    v11 = *((_QWORD *)this + 52);
  }
  if ( (*(_BYTE *)(v11 + 304) & 1) == 0 )
    v4 = CSFToolbar::_OnContextMenu(this, a2, a3);
  if ( v10 )
  {
    if ( v9 )
      SetWindowPos(v9, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
    IUnknown_QueryServiceExec(
      (*((_QWORD *)this + 52) + 40LL) & -(__int64)(*((_QWORD *)this + 52) != 0LL),
      &SID_SMenuBandTop,
      &CLSID_MenuBand,
      23LL,
      1,
      0LL,
      0LL);
  }
  v13 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
  if ( v13 )
  {
    WorkerWindow = CMenuBandState::GetWorkerWindow(v13, *((HWND *)this + 49));
    SetForegroundWindow(WorkerWindow);
  }
  MessageFilter = GetMessageFilter();
  CMBMsgFilter::RetakeCapture(MessageFilter);
  return v4;
}
