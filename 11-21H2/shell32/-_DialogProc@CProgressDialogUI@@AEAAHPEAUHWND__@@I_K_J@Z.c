/*
 * XREFs of ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18001B2AC
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18001B210 (-DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18001B654 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18001B710 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18001B7A0 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18001BAE0 (-_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z.c)
 *     ?_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z @ 0x18001BB9C (-_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z.c)
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x18044A3C0 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18044AD84 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18044ADE8 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x18044B0B8 (-_PauseAnimation@CProgressDialogUI@@AEAAXH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18044B134 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x18044B2BC (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x18044B354 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x18044BAA0 (-_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x18044BBA0 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_DialogProc(
        CProgressDialogUI *this,
        HWND hWnd,
        unsigned int a3,
        unsigned __int64 a4,
        WCHAR *psz)
{
  __int64 v5; // rbx
  unsigned int v9; // esi
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  int v16; // r12d
  unsigned __int64 v17; // rbp
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // r15
  int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rax
  void (*v32)(void); // rax
  unsigned int v33; // r8d
  unsigned __int16 v34; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v36; // ax
  DirectUI::Element *v37; // rax
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // rax
  unsigned __int16 v40; // ax
  DirectUI::Element *v41; // rax
  unsigned __int16 v42; // ax
  DirectUI::Element *v43; // rax
  const wchar_t *v44; // rcx
  unsigned __int16 v45; // ax
  DirectUI::Element *v46; // rax
  unsigned __int16 v47; // ax
  DirectUI::Element *v48; // rax
  unsigned __int16 v49; // ax
  DirectUI::Element *v50; // rax
  unsigned __int16 v51; // ax
  DirectUI::Element *v52; // rax
  unsigned __int16 v53; // ax
  DirectUI::Element *v54; // rax
  unsigned __int16 v55; // ax
  DirectUI::Element *v56; // rax
  unsigned __int16 v57; // ax
  DirectUI::Element *v58; // rax
  unsigned __int16 v59; // ax
  DirectUI::Element *v60; // rax
  unsigned __int16 v61; // ax
  DirectUI::Element *v62; // rax
  unsigned __int16 v63; // ax
  DirectUI::Element *v64; // rax
  HWND Focus; // rax

  v5 = 0LL;
  v9 = 0;
  if ( !*((_DWORD *)this + 100) )
  {
LABEL_12:
    if ( a3 != 2 )
      return v9;
    _SetModeless(
      1,
      *(HWND *)(*((_QWORD *)this + 32) + 96LL),
      *(_DWORD *)(*((_QWORD *)this + 32) + 116LL),
      *((struct IUnknown **)this + 33));
    if ( *(_QWORD *)(*((_QWORD *)this + 32) + 96LL) )
    {
      Focus = GetFocus();
      if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 35), Focus) )
        SetForegroundWindow(*(HWND *)(*((_QWORD *)this + 32) + 96LL));
    }
    SetWindowLongPtrW(hWnd, 16, 0LL);
    KillTimer(*((HWND *)this + 35), 1uLL);
    KillTimer(*((HWND *)this + 35), 2uLL);
    PostQuitMessage(0);
    return 1;
  }
  if ( a3 > 0x8003 )
  {
    if ( a3 > 0x800A )
    {
      v26 = a3 - 32779;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              v33 = v29 - 1;
              if ( v33 )
              {
                if ( v33 != 1 )
                  return v9;
                *((_DWORD *)this + 105) = 1;
                *((_DWORD *)this + 106) = 1;
                *((_DWORD *)this + 107) = 1;
                v34 = StrToID(L"SProgressTime");
                Descendent = DirectUI::Element::FindDescendent(this, v34);
                DirectUI::Element::SetVisible(Descendent, 0);
                v36 = StrToID(L"XProgressTimeLabel");
                v37 = DirectUI::Element::FindDescendent(this, v36);
                DirectUI::Element::SetVisible(v37, 0);
                v38 = StrToID(L"XProgressTime");
                v39 = DirectUI::Element::FindDescendent(this, v38);
                DirectUI::Element::SetVisible(v39, 0);
                v40 = StrToID(L"XProgressSpeedLabel");
                v41 = DirectUI::Element::FindDescendent(this, v40);
                DirectUI::Element::SetVisible(v41, 0);
                v42 = StrToID(L"XProgressSpeed");
                v43 = DirectUI::Element::FindDescendent(this, v42);
                DirectUI::Element::SetVisible(v43, 0);
                v44 = L"XItemsCount";
              }
              else
              {
                *((_DWORD *)this + 105) = 1;
                *((_DWORD *)this + 106) = 1;
                v45 = StrToID(L"SProgressTime");
                v46 = DirectUI::Element::FindDescendent(this, v45);
                DirectUI::Element::SetLayoutPos(v46, -3);
                v47 = StrToID(L"SProgressTime");
                v48 = DirectUI::Element::FindDescendent(this, v47);
                DirectUI::Element::SetVisible(v48, 0);
                v49 = StrToID(L"XProgressTimeLabel");
                v50 = DirectUI::Element::FindDescendent(this, v49);
                DirectUI::Element::SetLayoutPos(v50, -3);
                v51 = StrToID(L"XProgressTimeLabel");
                v52 = DirectUI::Element::FindDescendent(this, v51);
                DirectUI::Element::SetVisible(v52, 0);
                v53 = StrToID(L"XProgressTime");
                v54 = DirectUI::Element::FindDescendent(this, v53);
                DirectUI::Element::SetLayoutPos(v54, -3);
                v55 = StrToID(L"XProgressTime");
                v56 = DirectUI::Element::FindDescendent(this, v55);
                DirectUI::Element::SetVisible(v56, 0);
                v57 = StrToID(L"XProgressSpeedLabel");
                v58 = DirectUI::Element::FindDescendent(this, v57);
                DirectUI::Element::SetLayoutPos(v58, -3);
                v59 = StrToID(L"XProgressSpeedLabel");
                v60 = DirectUI::Element::FindDescendent(this, v59);
                DirectUI::Element::SetVisible(v60, 0);
                v61 = StrToID(L"XProgressSpeed");
                v62 = DirectUI::Element::FindDescendent(this, v61);
                DirectUI::Element::SetLayoutPos(v62, -3);
                v44 = L"XProgressSpeed";
              }
              v63 = StrToID(v44);
              v64 = DirectUI::Element::FindDescendent(this, v63);
              DirectUI::Element::SetVisible(v64, 0);
              return v9;
            }
            *((_DWORD *)this + 121) = (_DWORD)psz;
            *((_DWORD *)this + 120) = a4;
            return v9;
          }
          if ( psz )
            v5 = *(_QWORD *)psz;
          *((_QWORD *)this + 70) = v5;
        }
        else
        {
          if ( psz )
            v5 = *(_QWORD *)psz;
          *((_QWORD *)this + 68) = v5;
        }
      }
      else
      {
        *((_QWORD *)this + 61) = 0LL;
        *((_QWORD *)this + 62) = 0LL;
      }
      return 1;
    }
    if ( a3 == 32778 )
    {
      CProgressDialogUI::_CompleteSetExpanded(this, *((_DWORD *)this + 95));
      return 1;
    }
    v11 = a3 - 32772;
    if ( !v11 )
    {
      CProgressDialogUI::_AnimationFromAction(this, *(enum _SPACTION *)(*((_QWORD *)this + 32) + 172LL));
      return 1;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        if ( (a4 & 8) != 0 )
        {
          CProgressDialogUI::_SetProgressState(this, 2uLL);
          KillTimer(hWnd, 3uLL);
        }
        else
        {
          SetTimer(hWnd, 3uLL, 0x1F4u, 0LL);
          CProgressDialogUI::_UpdateProgressBar(this);
          CProgressDialogUI::_UpdateTimedStats(this, 1);
        }
        return 1;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        CProgressDialogUI::_UpdateProgressBar(this);
        if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 140LL) )
          CProgressDialogUI::_UpdateTimedStats(this, 0);
        if ( *((_DWORD *)this + 101) )
          CProgressDialogUI::_UpdateTitleBar(this);
        return 1;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
          return v9;
        v16 = (unsigned __int16)a4;
        v17 = a4 >> 16;
        if ( WORD1(a4) > 2u )
        {
          if ( WORD1(a4) != 3 )
          {
            if ( WORD1(a4) != 4 )
              goto LABEL_27;
            SetWindowTextW(*((HWND *)this + 35), psz);
          }
        }
        else
        {
          v18 = StrToID(off_180631108[WORD1(a4)]);
          v19 = DirectUI::Element::FindDescendent(this, v18);
          DirectUI::Element::SetContentString(v19, psz);
          v20 = (_WORD)v17 == 0 ? 4 : 0;
          if ( v16 )
            v20 |= 0x40u;
          DirectUI::Element::SetContentAlign(v19, v20);
        }
        Str_SetPtrW((LPWSTR *)this + (unsigned __int16)v17 + 72, psz);
        *((_DWORD *)this + (unsigned __int16)v17 + 154) = v16;
LABEL_27:
        v9 = 1;
        SetWindowLongPtrW(hWnd, 0, 1LL);
        return v9;
      }
      SafeRelease<IUnknown>((char *)this + 264);
      if ( psz )
        CoGetInterfaceAndReleaseStream((LPSTREAM)psz, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)this + 33);
    }
    else
    {
      CProgressDialogUI::_HandleUpdateLocations(this, (unsigned int)a4, psz);
    }
    SetWindowLongPtrW(hWnd, 0, 1LL);
    return 1;
  }
  if ( a3 == 32771 )
  {
    LOBYTE(v5) = a4 != 0;
    CProgressDialogUI::_HandleChangeDlg(this, v5, 32771);
    goto LABEL_27;
  }
  if ( a3 > 0x112 )
  {
    v21 = a3 - 275;
    if ( !v21 )
      return (unsigned int)CProgressDialogUI::_HandleTimerMessage(this, a4);
    v22 = v21 - 35;
    if ( v22 )
    {
      v23 = v22 - 426;
      if ( !v23 )
      {
        SetWindowPos(
          hWnd,
          0LL,
          *(_DWORD *)psz,
          *((_DWORD *)psz + 1),
          *((_DWORD *)psz + 2) - *(_DWORD *)psz,
          *((_DWORD *)psz + 3) - *((_DWORD *)psz + 1),
          0x14u);
        return v9;
      }
      v24 = v23 - 32032;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          if ( v25 != 1 )
            return v9;
          CProgressDialogUI::_ProcessUpdate(this, (struct PDSIZEUPDATE *)psz);
        }
        else
        {
          SetTimer(hWnd, 2uLL, 0x64u, 0LL);
        }
      }
      else
      {
        CProgressDialogUI::_ShowShutdownError(this);
      }
      return 1;
    }
    return (__int64)GetStockObject(0);
  }
  else
  {
    switch ( a3 )
    {
      case 0x112u:
        if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
        {
          if ( (a4 & 0xFFF0) == 0xF020 )
          {
            *((_DWORD *)this + 101) = 1;
          }
          else if ( (a4 & 0xFFF0) == 0xF120 )
          {
            SetWindowTextW(*((HWND *)this + 35), *((LPCWSTR *)this + 76));
            *((_DWORD *)this + 101) = 0;
          }
        }
        return v9;
      case 5u:
        if ( (GetWindowLongPtrW(hWnd, -16) & 0x20000000) == 0 )
          DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 40), WORD1(psz));
        return 1;
      case 0xAu:
        CProgressDialogUI::_PauseAnimation(this, a4 == 0);
        v31 = **((_QWORD **)this + 59);
        if ( a4 )
          v32 = *(void (**)(void))(v31 + 96);
        else
          v32 = *(void (**)(void))(v31 + 88);
        v32();
        return v9;
      case 0x10u:
        goto LABEL_57;
    }
    if ( a3 != 17 )
    {
      if ( a3 == 24 )
      {
        _SetModeless(
          0,
          *(HWND *)(*((_QWORD *)this + 32) + 96LL),
          *(_DWORD *)(*((_QWORD *)this + 32) + 116LL),
          *((struct IUnknown **)this + 33));
        return 1;
      }
      if ( a3 != 273 )
        goto LABEL_12;
      if ( (_WORD)a4 != 2 )
      {
        v30 = *((_QWORD *)this + 45);
        if ( v30 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 168LL))(v30);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 296LL))(*((_QWORD *)this + 45));
        }
        return 1;
      }
LABEL_57:
      if ( *((_DWORD *)this + 94) )
        CProgressDialogUI::_UserCancelled(this);
      return 1;
    }
    PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return 1LL;
  }
}
