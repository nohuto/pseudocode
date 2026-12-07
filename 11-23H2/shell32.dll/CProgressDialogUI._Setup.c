/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_InsertPtr
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  __int64 v4; // r8
  int Parser; // r14d
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  __int64 Descendent; // r15
  HDPA v9; // rax
  __int64 *v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  char *v13; // rbx
  __int64 v14; // rdx
  unsigned int i; // r12d
  signed int *v16; // rax
  signed int v17; // edi
  int *v18; // rax
  int v19; // ecx
  signed int v20; // edi
  int *v21; // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // ebx
  __int64 j; // rdi
  int *v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // eax
  _DWORD *v32; // r15
  unsigned __int16 v33; // ax
  __int64 v34; // rax
  unsigned __int16 v35; // ax
  __int64 v36; // rbx
  DWORD SysColor; // eax
  unsigned __int16 v38; // ax
  __int64 v39; // rbx
  DWORD v40; // eax
  unsigned __int16 v41; // ax
  unsigned __int16 v42; // ax
  unsigned __int16 v43; // ax
  unsigned __int16 v44; // ax
  unsigned __int16 v45; // ax
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned __int16 v48; // ax
  __int64 v49; // rax
  int v50; // eax
  unsigned __int16 v51; // ax
  __int64 v52; // rax
  int v53; // eax
  unsigned __int16 v54; // ax
  __int64 v55; // rax
  int v56; // eax
  unsigned __int16 v57; // ax
  __int64 v58; // rax
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rcx
  UINT dpi; // edi
  LONG WindowLongW; // ebx
  LONG v64; // eax
  int v65; // ecx
  int v66; // eax
  HWND v67; // rcx
  __int64 v68; // rdx
  unsigned __int16 v69; // ax
  __int64 v70; // rax
  unsigned __int16 v71; // ax
  __int64 v72; // rax
  unsigned __int16 v73; // ax
  __int64 v74; // rax
  unsigned __int16 v75; // ax
  __int64 v76; // rax
  unsigned __int16 v77; // ax
  __int64 v78; // rax
  HWND v79; // rax
  int cy; // [rsp+28h] [rbp-51h]
  tagRECT p; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v83; // [rsp+50h] [rbp-29h] BYREF
  int pvParam; // [rsp+58h] [rbp-21h] BYREF
  __int64 v85; // [rsp+5Ch] [rbp-1Dh]
  int v86; // [rsp+64h] [rbp-15h]
  WCHAR Buffer; // [rsp+68h] [rbp-11h] BYREF
  char v88; // [rsp+6Ah] [rbp-Fh] BYREF

  *((_QWORD *)this + 35) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  LOBYTE(v4) = 1;
  Parser = DirectUI::HWNDElement::Initialize((__int64)this, *((_QWORD *)this + 35), v4, 0LL, 0LL, (__int64)&v83);
  if ( Parser >= 0 )
  {
    Parser = CProgressDialogUI::_CreateParser(this);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((_QWORD *)this + 38),
                 (__int64)L"main",
                 (__int64)this,
                 0LL,
                 0LL,
                 (__int64)this + 320);
      if ( Parser < 0 )
      {
        goto LABEL_47;
      }
      LOBYTE(v6) = 1;
      Parser = DirectUI::Element::SetVisible(*((_QWORD *)this + 40), v6);
      if ( Parser < 0 )
      {
        goto LABEL_47;
      }
      v7 = StrToID((__int64)L"locations");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
      if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
      {
        v9 = DPA_Create(6);
        *((_QWORD *)this + 46) = v9;
        if ( !v9 )
        {
          Parser = -2147024882;
          goto LABEL_47;
        }
        Parser = 0;
        v10 = (__int64 *)off_1806E4A10;
        v11 = 0;
        do
        {
          if ( v11 >= 6 )
          {
            break;
          }
          Parser = DirectUI::DUIXmlParser::CreateElement(
                     *((_QWORD *)this + 38),
                     *v10,
                     0LL,
                     Descendent,
                     0LL,
                     (__int64)&p);
          if ( Parser >= 0 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 46), 0x7FFFFFFF, *(void **)&p.left) == -1 )
            {
              LOBYTE(v12) = 1;
              Parser = -2147024882;
              DirectUI::Element::Destroy(*(__int64 *)&p.left, v12);
            }
            else
            {
              Parser = 0;
            }
          }
          ++v11;
          ++v10;
        }
        while ( Parser >= 0 );
        v13 = &v88;
        LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
        for ( i = 0; ; ++i )
        {
          if ( Parser < 0 )
          {
            v24 = 0;
            for ( j = 0LL; ; j += 8LL )
            {
              v26 = (int *)*((_QWORD *)this + 46);
              if ( v26 )
              {
                v27 = *v26;
              }
              else
              {
                v27 = 0;
                v26 = 0LL;
              }
              if ( v24 >= v27 )
              {
                break;
              }
              LOBYTE(v14) = 1;
              DirectUI::Element::Destroy(*(_QWORD *)(*((_QWORD *)v26 + 1) + j), v14);
              ++v24;
            }
            goto LABEL_47;
          }
          if ( i >= 6 )
          {
            goto LABEL_47;
          }
          v16 = (signed int *)*((_QWORD *)this + 46);
          if ( v16 )
          {
            v17 = *v16;
          }
          else
          {
            v17 = 0;
          }
          if ( v17 >= (int)(_o__wtoi((__int64)v13) - 1) )
          {
            v19 = _o__wtoi((__int64)v13) - 1;
            v18 = (int *)*((_QWORD *)this + 46);
          }
          else
          {
            v18 = (int *)*((_QWORD *)this + 46);
            if ( v18 )
            {
              v19 = *v18;
            }
            else
            {
              v19 = 0;
              v18 = 0LL;
            }
          }
          if ( v19 < 0 )
          {
            goto LABEL_31;
          }
          if ( v18 )
          {
            v20 = *v18;
          }
          else
          {
            v20 = 0;
          }
          if ( v20 >= (int)(_o__wtoi((__int64)v13) - 1) )
          {
            v22 = _o__wtoi((__int64)v13) - 1;
            goto LABEL_33;
          }
          v21 = (int *)*((_QWORD *)this + 46);
          if ( v21 )
          {
            v22 = *v21;
          }
          else
          {
LABEL_31:
            v22 = 0;
          }
LABEL_33:
          Parser = DirectUI::Element::Add(
                     Descendent,
                     *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 46) + 8LL) + 8LL * v22));
          v23 = -1LL;
          do
          {
            ++v23;
          }
          while ( *(_WORD *)&v13[2 * v23 - 2] );
          v13 += 2 * v23 + 2;
        }
      }
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((_QWORD *)this + 38),
                 (__int64)L"LocLabel1",
                 0LL,
                 Descendent,
                 0LL,
                 (__int64)&p);
      if ( Parser >= 0 )
      {
        Parser = DirectUI::Element::Add(Descendent, *(__int64 *)&p.left);
        if ( Parser < 0 )
        {
          LOBYTE(v28) = 1;
          DirectUI::Element::Destroy(*(__int64 *)&p.left, v28);
        }
      }
LABEL_47:
      DirectUI::Element::EndDefer((__int64)this, v83);
    }
  }
  v29 = *((_QWORD *)this + 38);
  if ( v29 )
  {
    DirectUI::DUIXmlParser::Destroy(v29);
    *((_QWORD *)this + 38) = 0LL;
  }
  if ( Parser < 0 )
  {
    v32 = (_DWORD *)((char *)this + 396);
  }
  else
  {
    if ( !IsAppThemed()
      || (v30 = (unsigned int)SHWindowsPolicy((__int64)&POLID_TurnOffSPIAnimations) == 0, v31 = 1, !v30) )
    {
      v31 = 0;
    }
    v32 = (_DWORD *)((char *)this + 396);
    *((_DWORD *)this + 99) = v31;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      *v32 = 0;
    }
    if ( *v32 )
    {
      SystemParametersInfoW(0x1042u, 0, (char *)this + 396, 0);
    }
    if ( !*v32 )
    {
      v33 = StrToID((__int64)L"headeranimation");
      v34 = DirectUI::Element::FindDescendent((__int64)this, v33);
      DirectUI::Element::SetLayoutPos(v34, 4294967293LL);
    }
    pvParam = 16;
    v85 = 0LL;
    v86 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v85 & 1) != 0 )
    {
      v35 = StrToID((__int64)L"header");
      v36 = DirectUI::Element::FindDescendent((__int64)this, v35);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v36, SysColor);
      v38 = StrToID((__int64)L"HeaderText");
      v39 = DirectUI::Element::FindDescendent((__int64)this, v38);
      v40 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v39, v40);
    }
    v41 = StrToID((__int64)L"progressbar");
    *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent((__int64)this, v41);
    v42 = StrToID((__int64)L"CancelButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent((__int64)this, v42);
    v43 = StrToID((__int64)L"PauseButton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent((__int64)this, v43);
    v44 = StrToID((__int64)L"expandbutton");
    *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent((__int64)this, v44);
    v45 = StrToID((__int64)L"collapsebutton");
    v46 = DirectUI::Element::FindDescendent((__int64)this, v45);
    v47 = *((_QWORD *)this + 39);
    *((_QWORD *)this + 44) = v46;
    *((_QWORD *)this + 36) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 360LL))(v47);
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 156LL) )
    {
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 39), 4294967293LL);
    }
    v48 = StrToID((__int64)L"ExpandedProgress");
    v49 = DirectUI::Element::FindDescendent((__int64)this, v48);
    if ( v49 )
    {
      v50 = *(_DWORD *)(DirectUI::Element::GetDesiredSize(v49) + 4);
    }
    else
    {
      v50 = 0;
    }
    *((_DWORD *)this + 108) = v50;
    v51 = StrToID((__int64)L"SummaryProgress");
    v52 = DirectUI::Element::FindDescendent((__int64)this, v51);
    if ( v52 )
    {
      v53 = *(_DWORD *)(DirectUI::Element::GetDesiredSize(v52) + 4);
    }
    else
    {
      v53 = 0;
    }
    *((_DWORD *)this + 109) = v53;
    v54 = StrToID((__int64)L"buttonzone");
    v55 = DirectUI::Element::FindDescendent((__int64)this, v54);
    if ( v55 )
    {
      v56 = *(_DWORD *)(DirectUI::Element::GetDesiredSize(v55) + 4);
    }
    else
    {
      v56 = 0;
    }
    *((_DWORD *)this + 110) = v56;
    v57 = StrToID((__int64)L"ExpandedTo");
    v58 = DirectUI::Element::FindDescendent((__int64)this, v57);
    if ( v58 )
    {
      v59 = *(_DWORD *)(DirectUI::Element::GetDesiredSize(v58) + 4);
    }
    else
    {
      v59 = 0;
    }
    *((_DWORD *)this + 111) = v59;
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v60 = *((_QWORD *)this + 40);
    *(_QWORD *)&p.left = 0LL;
    if ( v60 )
    {
      p.right = *(_DWORD *)DirectUI::Element::GetDesiredSize(v60);
    }
    else
    {
      p.right = 0;
    }
    v61 = *((_QWORD *)this + 40);
    if ( v61 )
    {
      p.bottom = *(_DWORD *)(DirectUI::Element::GetDesiredSize(v61) + 4);
    }
    else
    {
      p.bottom = 0;
    }
    dpi = GetDpiForWindow(*((HWND *)this + 35));
    WindowLongW = GetWindowLongW(*((HWND *)this + 35), -20);
    v64 = GetWindowLongW(*((HWND *)this + 35), -16);
    AdjustWindowRectExForDpi(&p, v64, 0, WindowLongW, dpi);
    v65 = p.bottom - p.top;
    *((_DWORD *)this + 113) = p.bottom - p.top + *((_DWORD *)this + 108) - *((_DWORD *)this + 109);
    v66 = p.right - p.left;
    cy = v65;
    *((_DWORD *)this + 112) = v65;
    v67 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 114) = v66;
    SetWindowPos(v67, 0LL, 0, 0, v66, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
    {
      v69 = StrToID((__int64)L"ExpandButtonArea");
      v70 = DirectUI::Element::FindDescendent((__int64)this, v69);
      DirectUI::Element::SetLayoutPos(v70, 4294967293LL);
      DirectUI::Element::SetEnabled(*((_QWORD *)this + 43), 0LL);
      v71 = StrToID((__int64)L"HeaderText");
      v72 = DirectUI::Element::FindDescendent((__int64)this, v71);
      DirectUI::Element::SetContentString(v72, (__int64)L" ");
      v73 = StrToID((__int64)L"LocLabel1");
      v74 = DirectUI::Element::FindDescendent((__int64)this, v73);
      DirectUI::Element::SetContentString(v74, (__int64)L" ");
      v75 = StrToID((__int64)L"SProgressTime");
      v76 = DirectUI::Element::FindDescendent((__int64)this, v75);
      DirectUI::Element::SetContentString(v76, (__int64)L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 196LL) )
    {
      v77 = StrToID((__int64)L"locations");
      v78 = DirectUI::Element::FindDescendent((__int64)this, v77);
      DirectUI::Element::SetVisible(v78, 0LL);
    }
    if ( !*((_DWORD *)this + 94) )
    {
      DirectUI::Element::SetVisible(*((_QWORD *)this + 41), 0LL);
    }
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 42), 4294967293LL);
      DirectUI::Element::SetEnabled(*((_QWORD *)this + 42), 0LL);
    }
    LOBYTE(v68) = 1;
    DirectUI::Element::SetAccessible((__int64)this, v68);
    v79 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v79, 5);
  }
  if ( *v32 )
  {
    EnableAnimations();
  }
  return (unsigned int)Parser;
}
