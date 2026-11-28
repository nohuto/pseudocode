/*
 * XREFs of ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180033C8C
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180033BF0 (-DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x1800339B0 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x180033A94 (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1800341CC (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18003425C (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18003453C (-_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z.c)
 *     ?_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z @ 0x1800345D0 (-_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x1804D1C14 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1804D2560 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1804D25C4 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x1804D27E4 (-_PauseAnimation@CProgressDialogUI@@AEAAXH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1804D2860 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x1804D29F8 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x1804D2A90 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1804D2FA0 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x1804D3238 (-_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1804D3338 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_DialogProc(
        CProgressDialogUI *this,
        HWND hWnd,
        unsigned int a3,
        __int64 a4,
        WCHAR *psz)
{
  __int64 v5; // rbx
  unsigned int v10; // r8d
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  int v20; // r15d
  __int64 v21; // rbp
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // r12
  int v24; // edx
  __int64 v25; // rcx
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // rax
  void (*v37)(void); // rax
  unsigned __int16 v38; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v40; // ax
  DirectUI::Element *v41; // rax
  unsigned __int16 v42; // ax
  DirectUI::Element *v43; // rax
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // rax
  unsigned __int16 v46; // ax
  DirectUI::Element *v47; // rax
  const wchar_t *v48; // rcx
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
  unsigned __int16 v65; // ax
  DirectUI::Element *v66; // rax
  unsigned __int16 v67; // ax
  DirectUI::Element *v68; // rax
  HWND Focus; // rax
  unsigned __int64 v70; // [rsp+40h] [rbp-48h] BYREF

  v5 = 0LL;
  if ( !*((_DWORD *)this + 100) )
    goto LABEL_12;
  if ( a3 > 0x8003 )
  {
    if ( a3 > 0x800A )
    {
      v30 = a3 - 32779;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              v34 = v33 - 1;
              if ( v34 )
              {
                if ( v34 != 1 )
                  return (unsigned int)v5;
                *((_DWORD *)this + 105) = 1;
                *((_DWORD *)this + 106) = 1;
                *((_DWORD *)this + 107) = 1;
                v38 = StrToID(L"SProgressTime");
                Descendent = DirectUI::Element::FindDescendent(this, v38);
                DirectUI::Element::SetVisible(Descendent, 0);
                v40 = StrToID(L"XProgressTimeLabel");
                v41 = DirectUI::Element::FindDescendent(this, v40);
                DirectUI::Element::SetVisible(v41, 0);
                v42 = StrToID(L"XProgressTime");
                v43 = DirectUI::Element::FindDescendent(this, v42);
                DirectUI::Element::SetVisible(v43, 0);
                v44 = StrToID(L"XProgressSpeedLabel");
                v45 = DirectUI::Element::FindDescendent(this, v44);
                DirectUI::Element::SetVisible(v45, 0);
                v46 = StrToID(L"XProgressSpeed");
                v47 = DirectUI::Element::FindDescendent(this, v46);
                DirectUI::Element::SetVisible(v47, 0);
                v48 = L"XItemsCount";
              }
              else
              {
                *((_DWORD *)this + 105) = 1;
                *((_DWORD *)this + 106) = 1;
                v49 = StrToID(L"SProgressTime");
                v50 = DirectUI::Element::FindDescendent(this, v49);
                DirectUI::Element::SetLayoutPos(v50, -3);
                v51 = StrToID(L"SProgressTime");
                v52 = DirectUI::Element::FindDescendent(this, v51);
                DirectUI::Element::SetVisible(v52, 0);
                v53 = StrToID(L"XProgressTimeLabel");
                v54 = DirectUI::Element::FindDescendent(this, v53);
                DirectUI::Element::SetLayoutPos(v54, -3);
                v55 = StrToID(L"XProgressTimeLabel");
                v56 = DirectUI::Element::FindDescendent(this, v55);
                DirectUI::Element::SetVisible(v56, 0);
                v57 = StrToID(L"XProgressTime");
                v58 = DirectUI::Element::FindDescendent(this, v57);
                DirectUI::Element::SetLayoutPos(v58, -3);
                v59 = StrToID(L"XProgressTime");
                v60 = DirectUI::Element::FindDescendent(this, v59);
                DirectUI::Element::SetVisible(v60, 0);
                v61 = StrToID(L"XProgressSpeedLabel");
                v62 = DirectUI::Element::FindDescendent(this, v61);
                DirectUI::Element::SetLayoutPos(v62, -3);
                v63 = StrToID(L"XProgressSpeedLabel");
                v64 = DirectUI::Element::FindDescendent(this, v63);
                DirectUI::Element::SetVisible(v64, 0);
                v65 = StrToID(L"XProgressSpeed");
                v66 = DirectUI::Element::FindDescendent(this, v65);
                DirectUI::Element::SetLayoutPos(v66, -3);
                v48 = L"XProgressSpeed";
              }
              v67 = StrToID(v48);
              v68 = DirectUI::Element::FindDescendent(this, v67);
              DirectUI::Element::SetVisible(v68, 0);
              return (unsigned int)v5;
            }
            *((_DWORD *)this + 120) = a4;
            *((_DWORD *)this + 121) = (_DWORD)psz;
            return (unsigned int)v5;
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
      goto LABEL_59;
    }
    if ( a3 == 32778 )
    {
      CProgressDialogUI::_CompleteSetExpanded(this, *((_DWORD *)this + 95));
      goto LABEL_59;
    }
    v15 = a3 - 32772;
    if ( !v15 )
    {
      CProgressDialogUI::_AnimationFromAction(this, *(enum _SPACTION *)(*((_QWORD *)this + 32) + 172LL));
      goto LABEL_59;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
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
        goto LABEL_29;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        CProgressDialogUI::_UpdateProgressBar(this);
        if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 140LL) )
          CProgressDialogUI::_UpdateTimedStats(this, 0);
        if ( *((_DWORD *)this + 101) )
          CProgressDialogUI::_UpdateTitleBar(this);
        goto LABEL_59;
      }
      v19 = v18 - 1;
      if ( v19 )
      {
        if ( v19 != 1 )
          return (unsigned int)v5;
        v20 = (unsigned __int16)a4;
        v21 = WORD1(a4);
        if ( !WORD1(a4) || WORD1(a4) == 1 || WORD1(a4) == 2 )
        {
          v22 = StrToID(off_1806E3C80[WORD1(a4)]);
          v23 = DirectUI::Element::FindDescendent(this, v22);
          DirectUI::Element::SetContentString(v23, psz);
          v24 = (_DWORD)v21 == 0 ? 4 : 0;
          if ( v20 )
            v24 |= 0x40u;
          DirectUI::Element::SetContentAlign(v23, v24);
        }
        else if ( WORD1(a4) != 3 )
        {
          if ( WORD1(a4) != 4 )
            goto LABEL_44;
          SetWindowTextW(*((HWND *)this + 35), psz);
        }
        Str_SetPtrW((LPWSTR *)this + v21 + 72, psz);
        *((_DWORD *)this + v21 + 154) = v20;
LABEL_44:
        LODWORD(v5) = 1;
        SetWindowLongPtrW(hWnd, 0, 1LL);
        return (unsigned int)v5;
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
    goto LABEL_29;
  }
  if ( a3 == 32771 )
  {
    LOBYTE(v5) = a4 != 0;
    CProgressDialogUI::_HandleChangeDlg(this, v5, 32771);
    goto LABEL_44;
  }
  if ( a3 > 0x112 )
  {
    v10 = a3 - 275;
    if ( !v10 )
    {
      v70 = 0LL;
      if ( (_DWORD)a4 == 1 )
      {
        v25 = *((_QWORD *)this + 59);
        if ( v25 )
        {
          (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v25 + 40LL))(v25, &v70);
          if ( v70 >= 0x3E8 && !*(_DWORD *)(*((_QWORD *)this + 32) + 120LL) )
          {
            KillTimer(*((HWND *)this + 35), 1uLL);
            CProgressDialogUI::_DisplayDialog(this);
          }
        }
      }
      else
      {
        if ( (_DWORD)a4 != 2 )
        {
          if ( (_DWORD)a4 == 3 )
          {
            KillTimer(*((HWND *)this + 35), 3uLL);
            CProgressDialogUI::_SetProgressState(this, 1uLL);
          }
          return (unsigned int)v5;
        }
        v11 = 0;
        if ( !*((_DWORD *)this + 96) || *(_DWORD *)(*((_QWORD *)this + 32) + 136LL) )
          goto LABEL_73;
        CProgressDialogUI::_UpdateProgressBar(this);
        v12 = *((_QWORD *)this + 32);
        if ( !*(_DWORD *)(v12 + 140) && !*(_DWORD *)(v12 + 124) )
        {
          if ( (*(_BYTE *)(v12 + 168) & 0x12) != 0 )
            CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
          else
            CProgressDialogUI::_UpdateTimedStats(this, 0);
        }
        v13 = *((_QWORD *)this + 59);
        if ( v13 )
          (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v70);
        v14 = *((_QWORD *)this + 69);
        if ( v14 )
        {
          if ( v70 - v14 >= 0x3E8 )
            v11 = 1;
        }
        else
        {
          *((_QWORD *)this + 69) = v70;
        }
        if ( v11 )
        {
LABEL_73:
          KillTimer(*((HWND *)this + 35), 2uLL);
          CProgressDialogUI::EndDialog(this);
        }
      }
      goto LABEL_29;
    }
    v26 = v10 - 35;
    if ( v26 )
    {
      v27 = v26 - 426;
      if ( !v27 )
      {
        SetWindowPos(
          hWnd,
          0LL,
          *(_DWORD *)psz,
          *((_DWORD *)psz + 1),
          *((_DWORD *)psz + 2) - *(_DWORD *)psz,
          *((_DWORD *)psz + 3) - *((_DWORD *)psz + 1),
          0x14u);
        return (unsigned int)v5;
      }
      v28 = v27 - 32032;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 != 1 )
            return (unsigned int)v5;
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
      goto LABEL_59;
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
        return (unsigned int)v5;
      case 5u:
        if ( (GetWindowLongPtrW(hWnd, -16) & 0x20000000) == 0 )
          DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 40), WORD1(psz));
        goto LABEL_59;
      case 0xAu:
        CProgressDialogUI::_PauseAnimation(this, a4 == 0);
        v36 = **((_QWORD **)this + 59);
        if ( a4 )
          v37 = *(void (**)(void))(v36 + 96);
        else
          v37 = *(void (**)(void))(v36 + 88);
        v37();
        return (unsigned int)v5;
      case 0x10u:
        goto LABEL_84;
    }
    if ( a3 != 17 )
    {
      if ( a3 != 24 )
      {
        if ( a3 != 273 )
        {
LABEL_12:
          if ( a3 != 2 )
            return (unsigned int)v5;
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
LABEL_29:
          LODWORD(v5) = 1;
          return (unsigned int)v5;
        }
        if ( (_WORD)a4 != 2 )
        {
          v35 = *((_QWORD *)this + 45);
          if ( v35 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 168LL))(v35);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 296LL))(*((_QWORD *)this + 45));
          }
          goto LABEL_59;
        }
LABEL_84:
        if ( *((_DWORD *)this + 94) )
          CProgressDialogUI::_UserCancelled(this);
        goto LABEL_59;
      }
      _SetModeless(
        0,
        *(HWND *)(*((_QWORD *)this + 32) + 96LL),
        *(_DWORD *)(*((_QWORD *)this + 32) + 116LL),
        *((struct IUnknown **)this + 33));
LABEL_59:
      LODWORD(v5) = 1;
      return (unsigned int)v5;
    }
    PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return 1LL;
  }
}
