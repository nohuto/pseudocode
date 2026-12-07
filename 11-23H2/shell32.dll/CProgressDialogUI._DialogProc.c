/*
 * XREFs of ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z
 *     ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z
 *     ?_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 *     ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Str_SetPtrW
 */

__int64 __fastcall CProgressDialogUI::_DialogProc(
        CProgressDialogUI *this,
        HWND hWnd,
        __int64 a3,
        __int64 a4,
        WCHAR *psz)
{
  __int64 v5; // rbx
  int v10; // r8d
  int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  int v20; // r8d
  int v21; // r8d
  int v22; // r15d
  __int64 v23; // rbp
  unsigned __int16 v24; // ax
  __int64 v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r8d
  int v29; // r8d
  int v30; // r8d
  int v31; // r8d
  int v32; // r8d
  int v33; // r8d
  int v34; // r8d
  int v35; // r8d
  int v36; // r8d
  __int64 v37; // rcx
  __int64 v38; // rax
  void (*v39)(void); // rax
  unsigned __int16 v40; // ax
  __int64 Descendent; // rax
  unsigned __int16 v42; // ax
  __int64 v43; // rax
  unsigned __int16 v44; // ax
  __int64 v45; // rax
  unsigned __int16 v46; // ax
  __int64 v47; // rax
  unsigned __int16 v48; // ax
  __int64 v49; // rax
  const wchar_t *v50; // rcx
  unsigned __int16 v51; // ax
  __int64 v52; // rax
  unsigned __int16 v53; // ax
  __int64 v54; // rax
  unsigned __int16 v55; // ax
  __int64 v56; // rax
  unsigned __int16 v57; // ax
  __int64 v58; // rax
  unsigned __int16 v59; // ax
  __int64 v60; // rax
  unsigned __int16 v61; // ax
  __int64 v62; // rax
  unsigned __int16 v63; // ax
  __int64 v64; // rax
  unsigned __int16 v65; // ax
  __int64 v66; // rax
  unsigned __int16 v67; // ax
  __int64 v68; // rax
  unsigned __int16 v69; // ax
  __int64 v70; // rax
  HWND Focus; // rax
  unsigned __int64 v72; // [rsp+40h] [rbp-48h] BYREF

  v5 = 0LL;
  if ( !*((_DWORD *)this + 100) )
  {
    goto LABEL_12;
  }
  if ( (unsigned int)a3 > 0x8003 )
  {
    if ( (unsigned int)a3 > 0x800A )
    {
      v32 = a3 - 32779;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( v34 )
          {
            v35 = v34 - 1;
            if ( v35 )
            {
              v36 = v35 - 1;
              if ( v36 )
              {
                if ( v36 != 1 )
                {
                  return (unsigned int)v5;
                }
                *((_DWORD *)this + 105) = 1;
                *((_DWORD *)this + 106) = 1;
                *((_DWORD *)this + 107) = 1;
                v40 = StrToID((__int64)L"SProgressTime");
                Descendent = DirectUI::Element::FindDescendent((__int64)this, v40);
                DirectUI::Element::SetVisible(Descendent, 0LL);
                v42 = StrToID((__int64)L"XProgressTimeLabel");
                v43 = DirectUI::Element::FindDescendent((__int64)this, v42);
                DirectUI::Element::SetVisible(v43, 0LL);
                v44 = StrToID((__int64)L"XProgressTime");
                v45 = DirectUI::Element::FindDescendent((__int64)this, v44);
                DirectUI::Element::SetVisible(v45, 0LL);
                v46 = StrToID((__int64)L"XProgressSpeedLabel");
                v47 = DirectUI::Element::FindDescendent((__int64)this, v46);
                DirectUI::Element::SetVisible(v47, 0LL);
                v48 = StrToID((__int64)L"XProgressSpeed");
                v49 = DirectUI::Element::FindDescendent((__int64)this, v48);
                DirectUI::Element::SetVisible(v49, 0LL);
                v50 = L"XItemsCount";
              }
              else
              {
                *((_DWORD *)this + 105) = 1;
                *((_DWORD *)this + 106) = 1;
                v51 = StrToID((__int64)L"SProgressTime");
                v52 = DirectUI::Element::FindDescendent((__int64)this, v51);
                DirectUI::Element::SetLayoutPos(v52, 4294967293LL);
                v53 = StrToID((__int64)L"SProgressTime");
                v54 = DirectUI::Element::FindDescendent((__int64)this, v53);
                DirectUI::Element::SetVisible(v54, 0LL);
                v55 = StrToID((__int64)L"XProgressTimeLabel");
                v56 = DirectUI::Element::FindDescendent((__int64)this, v55);
                DirectUI::Element::SetLayoutPos(v56, 4294967293LL);
                v57 = StrToID((__int64)L"XProgressTimeLabel");
                v58 = DirectUI::Element::FindDescendent((__int64)this, v57);
                DirectUI::Element::SetVisible(v58, 0LL);
                v59 = StrToID((__int64)L"XProgressTime");
                v60 = DirectUI::Element::FindDescendent((__int64)this, v59);
                DirectUI::Element::SetLayoutPos(v60, 4294967293LL);
                v61 = StrToID((__int64)L"XProgressTime");
                v62 = DirectUI::Element::FindDescendent((__int64)this, v61);
                DirectUI::Element::SetVisible(v62, 0LL);
                v63 = StrToID((__int64)L"XProgressSpeedLabel");
                v64 = DirectUI::Element::FindDescendent((__int64)this, v63);
                DirectUI::Element::SetLayoutPos(v64, 4294967293LL);
                v65 = StrToID((__int64)L"XProgressSpeedLabel");
                v66 = DirectUI::Element::FindDescendent((__int64)this, v65);
                DirectUI::Element::SetVisible(v66, 0LL);
                v67 = StrToID((__int64)L"XProgressSpeed");
                v68 = DirectUI::Element::FindDescendent((__int64)this, v67);
                DirectUI::Element::SetLayoutPos(v68, 4294967293LL);
                v50 = L"XProgressSpeed";
              }
              v69 = StrToID((__int64)v50);
              v70 = DirectUI::Element::FindDescendent((__int64)this, v69);
              DirectUI::Element::SetVisible(v70, 0LL);
              return (unsigned int)v5;
            }
            *((_DWORD *)this + 120) = a4;
            *((_DWORD *)this + 121) = (_DWORD)psz;
            return (unsigned int)v5;
          }
          if ( psz )
          {
            v5 = *(_QWORD *)psz;
          }
          *((_QWORD *)this + 70) = v5;
        }
        else
        {
          if ( psz )
          {
            v5 = *(_QWORD *)psz;
          }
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
    if ( (_DWORD)a3 == 32778 )
    {
      CProgressDialogUI::_CompleteSetExpanded(this, *((_DWORD *)this + 95));
      goto LABEL_59;
    }
    v17 = a3 - 32772;
    if ( !v17 )
    {
      CProgressDialogUI::_AnimationFromAction(this, *(enum _SPACTION *)(*((_QWORD *)this + 32) + 172LL));
      goto LABEL_59;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        if ( (a4 & 8) != 0 )
        {
          CProgressDialogUI::_SetProgressState((HWND *)this, 2uLL);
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
      v20 = v19 - 1;
      if ( !v20 )
      {
        CProgressDialogUI::_UpdateProgressBar(this);
        if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 140LL) )
        {
          CProgressDialogUI::_UpdateTimedStats(this, 0);
        }
        if ( *((_DWORD *)this + 101) )
        {
          CProgressDialogUI::_UpdateTitleBar(this);
        }
        goto LABEL_59;
      }
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 != 1 )
        {
          return (unsigned int)v5;
        }
        v22 = (unsigned __int16)a4;
        v23 = WORD1(a4);
        if ( !WORD1(a4) || WORD1(a4) == 1 || WORD1(a4) == 2 )
        {
          v24 = StrToID((__int64)off_1806E3C80[WORD1(a4)]);
          v25 = DirectUI::Element::FindDescendent((__int64)this, v24);
          DirectUI::Element::SetContentString(v25, (__int64)psz);
          v26 = (_DWORD)v23 == 0 ? 4 : 0;
          if ( v22 )
          {
            v26 = (unsigned int)v26 | 0x40;
          }
          DirectUI::Element::SetContentAlign(v25, v26);
        }
        else if ( WORD1(a4) != 3 )
        {
          if ( WORD1(a4) != 4 )
          {
            goto LABEL_44;
          }
          SetWindowTextW(*((HWND *)this + 35), psz);
        }
        Str_SetPtrW((LPWSTR *)this + v23 + 72, psz);
        *((_DWORD *)this + v23 + 154) = v22;
LABEL_44:
        LODWORD(v5) = 1;
        SetWindowLongPtrW(hWnd, 0, 1LL);
        return (unsigned int)v5;
      }
      SafeRelease<IUnknown>((__int64 *)this + 33);
      if ( psz )
      {
        CoGetInterfaceAndReleaseStream((LPSTREAM)psz, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)this + 33);
      }
    }
    else
    {
      CProgressDialogUI::_HandleUpdateLocations(this, a4, (const WCHAR **)psz);
    }
    SetWindowLongPtrW(hWnd, 0, 1LL);
    goto LABEL_29;
  }
  if ( (_DWORD)a3 == 32771 )
  {
    LOBYTE(v5) = a4 != 0;
    CProgressDialogUI::_HandleChangeDlg(this, (unsigned int)v5, a3);
    goto LABEL_44;
  }
  if ( (unsigned int)a3 > 0x112 )
  {
    v10 = a3 - 275;
    if ( !v10 )
    {
      v72 = 0LL;
      if ( (_DWORD)a4 == 1 )
      {
        v27 = *((_QWORD *)this + 59);
        if ( v27 )
        {
          (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v27 + 40LL))(v27, &v72);
          if ( v72 >= 0x3E8 && !*(_DWORD *)(*((_QWORD *)this + 32) + 120LL) )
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
            CProgressDialogUI::_SetProgressState((HWND *)this, 1uLL);
          }
          return (unsigned int)v5;
        }
        v11 = 0;
        if ( !*((_DWORD *)this + 96) || *(_DWORD *)(*((_QWORD *)this + 32) + 136LL) )
        {
          goto LABEL_73;
        }
        CProgressDialogUI::_UpdateProgressBar(this);
        v14 = *((_QWORD *)this + 32);
        if ( !*(_DWORD *)(v14 + 140) && !*(_DWORD *)(v14 + 124) )
        {
          if ( (*(_BYTE *)(v14 + 168) & 0x12) != 0 )
          {
            CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this, v12, v13);
          }
          else
          {
            CProgressDialogUI::_UpdateTimedStats(this, 0);
          }
        }
        v15 = *((_QWORD *)this + 59);
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v72);
        }
        v16 = *((_QWORD *)this + 69);
        if ( v16 )
        {
          if ( v72 - v16 >= 0x3E8 )
          {
            v11 = 1;
          }
        }
        else
        {
          *((_QWORD *)this + 69) = v72;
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
    v28 = v10 - 35;
    if ( v28 )
    {
      v29 = v28 - 426;
      if ( !v29 )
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
      v30 = v29 - 32032;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          if ( v31 != 1 )
          {
            return (unsigned int)v5;
          }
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
    switch ( (_DWORD)a3 )
    {
      case 0x112:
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
      case 5:
        if ( (GetWindowLongPtrW(hWnd, -16) & 0x20000000) == 0 )
        {
          DirectUI::Element::SetHeight(*((_QWORD *)this + 40), WORD1(psz));
        }
        goto LABEL_59;
      case 0xA:
        CProgressDialogUI::_PauseAnimation(this, a4 == 0);
        v38 = **((_QWORD **)this + 59);
        if ( a4 )
        {
          v39 = *(void (**)(void))(v38 + 96);
        }
        else
        {
          v39 = *(void (**)(void))(v38 + 88);
        }
        v39();
        return (unsigned int)v5;
      case 0x10:
        goto LABEL_84;
    }
    if ( (_DWORD)a3 != 17 )
    {
      if ( (_DWORD)a3 != 24 )
      {
        if ( (_DWORD)a3 != 273 )
        {
LABEL_12:
          if ( (_DWORD)a3 != 2 )
          {
            return (unsigned int)v5;
          }
          _SetModeless(
            1,
            *(HWND *)(*((_QWORD *)this + 32) + 96LL),
            *(_DWORD *)(*((_QWORD *)this + 32) + 116LL),
            *((struct IUnknown **)this + 33));
          if ( *(_QWORD *)(*((_QWORD *)this + 32) + 96LL) )
          {
            Focus = GetFocus();
            if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 35), (__int64)Focus) )
            {
              SetForegroundWindow(*(HWND *)(*((_QWORD *)this + 32) + 96LL));
            }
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
          v37 = *((_QWORD *)this + 45);
          if ( v37 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 168LL))(v37);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 296LL))(*((_QWORD *)this + 45));
          }
          goto LABEL_59;
        }
LABEL_84:
        if ( *((_DWORD *)this + 94) )
        {
          CProgressDialogUI::_UserCancelled(this, (__int64)hWnd, a3);
        }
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
