/*
 * XREFs of ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1805CE570
 * Callers:
 *     ?_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1805D8330 (-_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18007A6A8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805BFE38 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1805BFE90 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805CD640 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x1805CE0F0 (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x1805CE288 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1805D016C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnHotItemChange(CMenuToolbarBase *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdx
  DWORD dwFlags; // eax
  int v7; // ecx
  int v8; // eax
  const struct _GUID *v9; // r8
  DWORD v10; // eax
  CMenuBandState *v11; // rcx
  int v12; // eax
  HWND v13; // rcx
  HWND v14; // rcx
  __int64 v15; // rdx
  __int64 idNew; // rdx
  unsigned int v17; // r9d
  char v18; // si
  int v19; // esi
  __int64 v20; // rax
  int v21; // edx
  CMenuBandState *v22; // rcx
  CMenuBandState *v23; // rcx

  v3 = 0LL;
  v4 = *((_QWORD *)this + 5);
  if ( (*(_DWORD *)(v4 + 304) & 0x40000) != 0 )
  {
    dwFlags = a2->dwFlags;
    if ( (dwFlags & 0x10) != 0 )
    {
      v7 = *((_DWORD *)this + 30);
      if ( (v7 & 8) == 0 || a2->idNew )
      {
        *((_DWORD *)this + 30) = v7 | 0x80000;
        dwFlags = a2->dwFlags;
      }
    }
    if ( (dwFlags & 0x20) != 0 )
      *((_DWORD *)this + 30) &= ~0x80000u;
  }
  v8 = *(_DWORD *)(v4 + 336);
  if ( (v8 & 2) != 0 && (v8 & 0x20000) != 0 && (*((_DWORD *)this + 30) & 0x800) == 0 )
  {
    KillTimer(*((HWND *)this + 2), 0x8003uLL);
    KillTimer(*((HWND *)this + 2), 0x800BuLL);
    KillTimer(*((HWND *)this + 2), 0x8009uLL);
    v10 = a2->dwFlags;
    if ( (v10 & 0x20) == 0 )
    {
      CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
      v11 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v11 )
        CMenuBandState::HideTooltip(v11, 0);
      CMenuToolbarBase::_SetTimer(this, 32779);
      v10 = a2->dwFlags;
      if ( (v10 & 0x20) == 0 )
      {
        v12 = SendMessageW(*((HWND *)this + 2), 0x419u, a2->idNew, 0LL);
        NotifyWinEvent(
          0x8005u,
          *((HWND *)this + 2),
          -4,
          (v12 + 1) | ((*((_DWORD *)this + 12) & 0x10000000) != 0 ? 0x80000000 : 0));
        v10 = a2->dwFlags;
      }
    }
    if ( (v10 & 4) != 0 )
    {
      KillTimer(*((HWND *)this + 2), 0x8001uLL);
      v13 = (HWND)*((_QWORD *)this + 2);
      *((_DWORD *)this + 14) = -1;
      KillTimer(v13, 0x8008uLL);
      goto LABEL_63;
    }
    if ( (v10 & 2) == 0 )
    {
      if ( (v10 & 0x20) != 0 )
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
        v23 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v23 )
          CMenuBandState::HideTooltip(v23, 0);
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
          v18 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                  this,
                  (unsigned int)a2->idNew);
          KillTimer(*((HWND *)this + 2), 0x8008uLL);
          v19 = v18 & 8;
          if ( !v19 )
          {
            CMenuToolbarBase::_SetTimer(this, 32776);
            CMenuToolbarBase::_FireEvent(this, 1u);
          }
          if ( (a2->dwFlags & 1) == 0 )
            goto LABEL_63;
          v20 = *((_QWORD *)this + 5);
          v21 = a2->idNew;
          if ( *(_DWORD *)(v20 + 144) == v21 )
            goto LABEL_63;
          if ( v19 || (*(_BYTE *)(v20 + 336) & 0x10) != 0 )
          {
            if ( *((_DWORD *)this + 16) != 1
              || (*((_BYTE *)this + 120) & 1) != 0 && (*(_DWORD *)(v20 + 336) & 0x200000) != 0
              || !v19 )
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
              CMenuToolbarBase::PostPopup((CMenuBand **)this, v21, 0, 0);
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
          v17 = *(_DWORD *)(*((_QWORD *)this + 5) + 336LL);
          if ( (v17 & 0x10) != 0 )
            CMenuToolbarBase::PostPopup((CMenuBand **)this, a2->idNew, 0, (v17 >> 10) & 1);
          else
            (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
              this,
              (unsigned int)a2->idNew,
              0LL);
        }
      }
LABEL_63:
      if ( (a2->dwFlags & 0x20) == 0 )
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), 5u, v9);
      return v3;
    }
    KillTimer(*((HWND *)this + 2), 0x8001uLL);
    v14 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 14) = -1;
    KillTimer(v14, 0x8008uLL);
    if ( (*((_BYTE *)this + 120) & 2) != 0 || !(unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, a2->idNew) )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
        this,
        (unsigned int)a2->idNew,
        0LL);
      if ( (*((_BYTE *)this + 120) & 1) == 0 )
        goto LABEL_55;
      v15 = *((unsigned int *)this + 15);
      if ( a2->idNew != (_DWORD)v15 )
        goto LABEL_55;
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64, __int64))(*(_QWORD *)this + 96LL))(this, v15, 25LL);
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
    }
    v3 = 1LL;
LABEL_55:
    v22 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v22 )
      CMenuBandState::HideTooltip(v22, 0);
    CMenuToolbarBase::_SetTimer(this, 32779);
    goto LABEL_63;
  }
  return v3;
}
