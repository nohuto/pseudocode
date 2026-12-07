/*
 * XREFs of ?v_Show@CMenuToolbarBase@@UEAAXHH@Z
 * Callers:
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z
 * Callees:
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z
 */

void __fastcall CMenuToolbarBase::v_Show(CMenuToolbarBase *this, int a2)
{
  int v2; // eax
  CMenuBandState *v5; // rcx
  __int64 v6; // rdx
  HWND v7; // rcx
  CMenuBandState *v8; // rcx

  v2 = *((_DWORD *)this + 30);
  if ( (v2 & 0x2000) != 0 )
  {
    v6 = *((_QWORD *)this + 5);
    if ( (*(_BYTE *)(v6 + 336) & 1) != 0 )
    {
      CMenuToolbarBase::SetMenuBandMetrics(this, *(struct CMenuBandMetrics **)(v6 + 280));
      v2 = *((_DWORD *)this + 30);
    }
  }
  if ( a2 )
  {
    CMenuToolbarBase::SetKeyboardCue(this);
    v5 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v5 )
    {
      CMenuBandState::PutTipOnTop(v5);
    }
  }
  else
  {
    v7 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 30) = v2 & 0xFFFFBFFF;
    KillTimer(v7, 0x8009uLL);
    KillTimer(*((HWND *)this + 2), 0x800BuLL);
    v8 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v8 )
    {
      CMenuBandState::HideTooltip(v8, 1);
    }
  }
  *((_DWORD *)this + 30) &= ~0x20000u;
}
