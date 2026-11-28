/*
 * XREFs of ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18067C130
 * Callers:
 *     ?_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180685A50 (-_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180048C38 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x180049518 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18066DCB8 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x18067B1F0 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x18067BCBC (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x18067BE58 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18067D7D4 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnHotItemChange(CMenuToolbarBase *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  int v6; // eax
  int v7; // eax
  const struct _GUID *v8; // r8
  CMenuBandState *v9; // rcx
  int v10; // eax
  HWND v11; // rcx
  HWND v12; // rcx
  __int64 v13; // rdx
  __int64 idNew; // rdx
  unsigned int v15; // r9d
  char v16; // si
  int v17; // esi
  __int64 v18; // rax
  int v19; // edx
  CMenuBandState *v20; // rcx
  CMenuBandState *v21; // rcx

  v3 = 0LL;
  v4 = *((_QWORD *)this + 5);
  if ( (*(_DWORD *)(v4 + 304) & 0x40000) != 0 )
  {
    if ( (a2->dwFlags & 0x10) != 0 )
    {
      v6 = *((_DWORD *)this + 30);
      if ( (v6 & 8) == 0 || a2->idNew )
        *((_DWORD *)this + 30) = v6 | 0x80000;
    }
    if ( (a2->dwFlags & 0x20) != 0 )
      *((_DWORD *)this + 30) &= ~0x80000u;
  }
  v7 = *(_DWORD *)(v4 + 336);
  if ( (v7 & 2) != 0 && (v7 & 0x20000) != 0 && (*((_DWORD *)this + 30) & 0x800) == 0 )
  {
    KillTimer(*((HWND *)this + 2), 0x8003uLL);
    KillTimer(*((HWND *)this + 2), 0x800BuLL);
    KillTimer(*((HWND *)this + 2), 0x8009uLL);
    if ( (a2->dwFlags & 0x20) == 0 )
    {
      CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
      v9 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v9 )
        CMenuBandState::HideTooltip(v9, 0);
      CMenuToolbarBase::_SetTimer(this, 32779);
      if ( (a2->dwFlags & 0x20) == 0 )
      {
        v10 = SendMessageW(*((HWND *)this + 2), 0x419u, a2->idNew, 0LL);
        NotifyWinEvent(
          0x8005u,
          *((HWND *)this + 2),
          -4,
          (v10 + 1) | ((*((_DWORD *)this + 12) & 0x10000000) != 0 ? 0x80000000 : 0));
      }
    }
    if ( (a2->dwFlags & 4) != 0 )
    {
      KillTimer(*((HWND *)this + 2), 0x8001uLL);
      v11 = (HWND)*((_QWORD *)this + 2);
      *((_DWORD *)this + 14) = -1;
      KillTimer(v11, 0x8008uLL);
      goto LABEL_63;
    }
    if ( (a2->dwFlags & 2) == 0 )
    {
      if ( (a2->dwFlags & 0x20) != 0 )
      {
        (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 48LL))(
          this,
          (unsigned int)a2->idOld,
          1LL);
        if ( *((_DWORD *)this + 14) != -1 && (*((_BYTE *)this + 120) & 0x20) == 0 )
        {
          KillTimer(*((HWND *)this + 2), 0x8001uLL);
          *((_DWORD *)this + 14) = -1;
        }
        v21 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v21 )
          CMenuBandState::HideTooltip(v21, 0);
        goto LABEL_63;
      }
      idNew = (unsigned int)a2->idNew;
      if ( (_DWORD)idNew != *(_DWORD *)(*((_QWORD *)this + 5) + 144LL) || *((_DWORD *)this + 14) != -1 )
      {
        if ( (*((_BYTE *)this + 120) & 2) != 0 )
        {
          if ( (*((_BYTE *)this + 120) & 0x20) != 0 )
            goto LABEL_63;
          (*(void (__fastcall **)(CMenuToolbarBase *, __int64, _QWORD))(*(_QWORD *)this + 48LL))(this, idNew, 0LL);
          if ( *((_DWORD *)this + 14) != -1 )
          {
            KillTimer(*((HWND *)this + 2), 0x8001uLL);
            *((_DWORD *)this + 14) = -1;
          }
          v16 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                  this,
                  (unsigned int)a2->idNew);
          KillTimer(*((HWND *)this + 2), 0x8008uLL);
          v17 = v16 & 8;
          if ( !v17 )
          {
            CMenuToolbarBase::_SetTimer(this, 32776);
            CMenuToolbarBase::_FireEvent(this, 1u);
          }
          if ( (a2->dwFlags & 1) == 0 )
            goto LABEL_63;
          v18 = *((_QWORD *)this + 5);
          v19 = a2->idNew;
          if ( *(_DWORD *)(v18 + 144) == v19 )
            goto LABEL_63;
          if ( v17 || (*(_BYTE *)(v18 + 336) & 0x10) != 0 )
          {
            if ( *((_DWORD *)this + 16) != 1
              || (*((_BYTE *)this + 120) & 1) != 0 && (*(_DWORD *)(v18 + 336) & 0x200000) != 0
              || !v17 )
            {
              if ( (unsigned int)CMenuToolbarBase::_SetTimer(this, 32769) )
              {
                if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                        this,
                        (unsigned int)a2->idNew) & 8) != 0 )
                  *((_DWORD *)this + 14) = a2->idNew;
                else
                  *((_DWORD *)this + 14) = -1;
              }
            }
            else
            {
              CMenuToolbarBase::PostPopup((CMenuBand **)this, v19, 0, 0);
            }
          }
          if ( (*((_BYTE *)this + 120) & 1) != 0 && a2->idNew == *((_DWORD *)this + 15) )
            CMenuToolbarBase::_SetTimer(this, 32771);
          goto LABEL_55;
        }
        if ( (unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, idNew) )
        {
          v3 = 1LL;
        }
        else
        {
          v15 = *(_DWORD *)(*((_QWORD *)this + 5) + 336LL);
          if ( (v15 & 0x10) != 0 )
            CMenuToolbarBase::PostPopup((CMenuBand **)this, a2->idNew, 0, (v15 >> 10) & 1);
          else
            (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
              this,
              (unsigned int)a2->idNew,
              0LL);
        }
      }
LABEL_63:
      if ( (a2->dwFlags & 0x20) == 0 )
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), 5u, v8);
      return v3;
    }
    KillTimer(*((HWND *)this + 2), 0x8001uLL);
    v12 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 14) = -1;
    KillTimer(v12, 0x8008uLL);
    if ( (*((_BYTE *)this + 120) & 2) != 0 || !(unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, a2->idNew) )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
        this,
        (unsigned int)a2->idNew,
        0LL);
      if ( (*((_BYTE *)this + 120) & 1) == 0 )
        goto LABEL_55;
      v13 = *((unsigned int *)this + 15);
      if ( a2->idNew != (_DWORD)v13 )
        goto LABEL_55;
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64, __int64))(*(_QWORD *)this + 96LL))(this, v13, 25LL);
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
    }
    v3 = 1LL;
LABEL_55:
    v20 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v20 )
      CMenuBandState::HideTooltip(v20, 0);
    CMenuToolbarBase::_SetTimer(this, 32779);
    goto LABEL_63;
  }
  return v3;
}
