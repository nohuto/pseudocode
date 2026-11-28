/*
 * XREFs of ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x1805CF240
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D7E50 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnTimer@CMenuSFToolbar@@MEAA_J_K@Z @ 0x1805D56D0 (-_OnTimer@CMenuSFToolbar@@MEAA_J_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x1805BF094 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805BFE38 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1805BFE90 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1805C2260 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1805CD290 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805CD640 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x1805CE0F0 (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1805D016C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnTimer(CMenuToolbarBase *this, UINT_PTR uIDEvent)
{
  int v4; // eax
  int v5; // edi
  CMenuBandState *v6; // rcx
  CMenuBandState *v7; // rcx
  __int64 v8; // rcx
  HWND v9; // rcx
  unsigned __int8 v10; // al
  __int64 v11; // rdx
  CMenuBandState *v12; // rcx
  int v13; // edx
  const struct _GUID *v14; // r8
  unsigned int v15; // edx
  __int64 v16; // rcx
  int v17; // eax
  __int64 ButtonCmd; // rdi
  __int16 v19; // ax
  int v21; // edi
  tagPOINT Point; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v24[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[264]; // [rsp+260h] [rbp+160h] BYREF

  if ( uIDEvent > 0x800B )
    return 1LL;
  switch ( (_DWORD)uIDEvent )
  {
    case 0x8001:
      v21 = *((_DWORD *)this + 14);
      KillTimer(*((HWND *)this + 2), 0x8001uLL);
      *((_DWORD *)this + 14) = -1;
      v16 = *((_QWORD *)this + 5);
      if ( v21 != -1 )
      {
        if ( v21 != *(_DWORD *)(v16 + 144) )
          CMenuToolbarBase::PostPopup((CMenuBand **)this, v21, 0, 0);
        return 1LL;
      }
      goto LABEL_48;
    case 0x8002:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v17 = (*(__int64 (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 272LL))(this);
      ButtonCmd = (unsigned int)GetButtonCmd(*((HWND *)this + 2), v17);
      v19 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 120LL))(this, ButtonCmd);
      if ( (v19 & 8) != 0 )
      {
        if ( (*((_BYTE *)this + 120) & 2) == 0 )
          *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x800u;
        if ( (_DWORD)ButtonCmd != -1 )
          CMenuToolbarBase::PopupHelper(this, ButtonCmd, 0);
        return 1LL;
      }
      if ( (v19 & 0x1000) != 0 )
      {
        (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
          this,
          (unsigned int)ButtonCmd,
          4LL);
        return 1LL;
      }
      if ( (_DWORD)ButtonCmd == *((_DWORD *)this + 15) )
      {
        (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
        return 1LL;
      }
      v16 = *((_QWORD *)this + 5);
LABEL_48:
      v15 = 2;
      goto LABEL_49;
    case 0x8003:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      if ( (*((_DWORD *)this + 30) & 0x1000) == 0 )
        return 1LL;
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
        this,
        *((unsigned int *)this + 15),
        25LL);
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
      *((_DWORD *)this + 30) |= 0x40u;
      v13 = 32774;
      goto LABEL_37;
    case 0x8005:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v15 = 1;
      v16 = *((_QWORD *)this + 5);
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        IUnknown_OnSelect(*(struct IUnknown **)(v16 + 8), 1u, v14);
        return 1LL;
      }
LABEL_49:
      CMenuBand::_SubMenuOnSelect((CMenuBand *)v16, v15);
      return 1LL;
    case 0x8007:
      v10 = *((_BYTE *)this + 68) + 1;
      *((_BYTE *)this + 68) = v10;
      if ( v10 != 8 )
      {
        SendMessageW(*((HWND *)this + 2), 0x406u, *((int *)this + 15), ~v10 & 1LL);
        return 1LL;
      }
      *((_BYTE *)this + 68) = 0;
      KillTimer(*((HWND *)this + 2), uIDEvent);
      SendMessageW(*((HWND *)this + 2), 0x406u, *((int *)this + 15), 0LL);
      CMenuToolbarBase::_SetTimer(this, 32776);
      if ( (*((_DWORD *)this + 30) & 0x1000) == 0 )
        return 1LL;
      v11 = *((unsigned int *)this + 15);
      if ( (_DWORD)v11 == -1 )
        return 1LL;
      if ( (*(unsigned int (__fastcall **)(CMenuToolbarBase *, __int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)this + 96LL))(
             this,
             v11,
             47LL,
             v25,
             v24) )
      {
        return 1LL;
      }
      v12 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( !v12 )
        return 1LL;
      CMenuBandState::CenterOnButton(v12, *((HWND *)this + 2), 1, *((_DWORD *)this + 15), v25, v24);
      v13 = 32778;
LABEL_37:
      CMenuToolbarBase::_SetTimer(this, v13);
      return 1LL;
    case 0x8008:
      v9 = (HWND)*((_QWORD *)this + 2);
      if ( (*((_BYTE *)this + 120) & 0x20) == 0 )
      {
        GetWindowRect(v9, &Rect);
        GetCursorPos(&Point);
        if ( PtInRect(&Rect, Point) )
        {
          CMenuToolbarBase::_FireEvent(this, 0);
          return 1LL;
        }
        v9 = (HWND)*((_QWORD *)this + 2);
      }
      KillTimer(v9, uIDEvent);
      break;
    case 0x8009:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v8 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
      if ( v8 )
        PostMessageW(*(HWND *)(v8 + 32), g_nMBDragCancel, 0LL, 0LL);
      break;
    case 0x800A:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v7 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v7 )
        CMenuBandState::HideTooltip(v7, 1);
      break;
    case 0x800B:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v4 = SendMessageW(*((HWND *)this + 2), 0x447u, 0LL, 0LL);
      if ( v4 >= 0
        || (GetCursorPos(&Point),
            ScreenToClient(*((HWND *)this + 2), &Point),
            v4 = SendMessageW(*((HWND *)this + 2), 0x445u, 0LL, (LPARAM)&Point),
            v4 >= 0) )
      {
        v5 = GetButtonCmd(*((HWND *)this + 2), v4);
        if ( v5 >= 0
          && !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)this + 280LL))(
                this,
                (unsigned int)v5,
                v24,
                260LL) )
        {
          v6 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
          if ( v6 )
            CMenuBandState::CenterOnButton(v6, *((HWND *)this + 2), 0, v5, 0LL, v24);
        }
      }
      break;
  }
  return 1LL;
}
