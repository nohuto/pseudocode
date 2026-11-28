/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x180034754
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x1800346C0 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x180035238 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18003530C (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  int Parser; // r14d
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r15
  HDPA v7; // rax
  const unsigned __int16 **v8; // rdi
  unsigned int v9; // ebx
  char *v10; // rbx
  unsigned int i; // r12d
  signed int *v12; // rax
  signed int v13; // edi
  int *v14; // rax
  int v15; // ecx
  signed int v16; // edi
  int *v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // ebx
  __int64 j; // rdi
  int *v22; // rcx
  int v23; // eax
  DirectUI::DUIXmlParser *v24; // rcx
  bool v25; // zf
  int v26; // eax
  _DWORD *v27; // r15
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rbx
  DWORD SysColor; // eax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rbx
  DWORD v35; // eax
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  unsigned __int16 v40; // ax
  struct DirectUI::Element *v41; // rax
  __int64 v42; // rcx
  unsigned __int16 v43; // ax
  DirectUI::Element *v44; // rax
  LONG v45; // eax
  unsigned __int16 v46; // ax
  DirectUI::Element *v47; // rax
  LONG v48; // eax
  unsigned __int16 v49; // ax
  DirectUI::Element *v50; // rax
  LONG v51; // eax
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rax
  LONG v54; // eax
  DirectUI::Element *v55; // rcx
  DirectUI::Element *v56; // rcx
  UINT dpi; // edi
  LONG WindowLongW; // ebx
  LONG v59; // eax
  int v60; // ecx
  int v61; // eax
  HWND v62; // rcx
  unsigned __int16 v63; // ax
  DirectUI::Element *v64; // rax
  unsigned __int16 v65; // ax
  DirectUI::Element *v66; // rax
  unsigned __int16 v67; // ax
  DirectUI::Element *v68; // rax
  unsigned __int16 v69; // ax
  DirectUI::Element *v70; // rax
  unsigned __int16 v71; // ax
  DirectUI::Element *v72; // rax
  HWND v73; // rax
  int cy; // [rsp+28h] [rbp-51h]
  tagRECT p; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v77; // [rsp+50h] [rbp-29h] BYREF
  int pvParam; // [rsp+58h] [rbp-21h] BYREF
  __int64 v79; // [rsp+5Ch] [rbp-1Dh]
  int v80; // [rsp+64h] [rbp-15h]
  WCHAR Buffer; // [rsp+68h] [rbp-11h] BYREF
  char v82; // [rsp+6Ah] [rbp-Fh] BYREF

  *((_QWORD *)this + 35) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  Parser = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 35), 1, 0, 0LL, &v77);
  if ( Parser >= 0 )
  {
    Parser = CProgressDialogUI::_CreateParser(this);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((DirectUI::DUIXmlParser **)this + 38),
                 L"main",
                 this,
                 0LL,
                 0LL,
                 (struct DirectUI::Element **)this + 40);
      if ( Parser < 0 )
        goto LABEL_47;
      Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 1);
      if ( Parser < 0 )
        goto LABEL_47;
      v5 = StrToID(L"locations");
      Descendent = DirectUI::Element::FindDescendent(this, v5);
      if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
      {
        v7 = DPA_Create(6);
        *((_QWORD *)this + 46) = v7;
        if ( !v7 )
        {
          Parser = -2147024882;
          goto LABEL_47;
        }
        Parser = 0;
        v8 = (const unsigned __int16 **)off_1806E4A10;
        v9 = 0;
        do
        {
          if ( v9 >= 6 )
            break;
          Parser = DirectUI::DUIXmlParser::CreateElement(
                     *((DirectUI::DUIXmlParser **)this + 38),
                     *v8,
                     0LL,
                     Descendent,
                     0LL,
                     (struct DirectUI::Element **)&p);
          if ( Parser >= 0 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 46), 0x7FFFFFFF, *(void **)&p.left) == -1 )
            {
              Parser = -2147024882;
              DirectUI::Element::Destroy(*(DirectUI::Element **)&p.left, 1);
            }
            else
            {
              Parser = 0;
            }
          }
          ++v9;
          ++v8;
        }
        while ( Parser >= 0 );
        v10 = &v82;
        LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
        for ( i = 0; ; ++i )
        {
          if ( Parser < 0 )
          {
            v20 = 0;
            for ( j = 0LL; ; j += 8LL )
            {
              v22 = (int *)*((_QWORD *)this + 46);
              if ( v22 )
              {
                v23 = *v22;
              }
              else
              {
                v23 = 0;
                v22 = 0LL;
              }
              if ( v20 >= v23 )
                break;
              DirectUI::Element::Destroy(*(DirectUI::Element **)(*((_QWORD *)v22 + 1) + j), 1);
              ++v20;
            }
            goto LABEL_47;
          }
          if ( i >= 6 )
            goto LABEL_47;
          v12 = (signed int *)*((_QWORD *)this + 46);
          if ( v12 )
            v13 = *v12;
          else
            v13 = 0;
          if ( v13 >= (int)(_o__wtoi(v10) - 1) )
          {
            v15 = _o__wtoi(v10) - 1;
            v14 = (int *)*((_QWORD *)this + 46);
          }
          else
          {
            v14 = (int *)*((_QWORD *)this + 46);
            if ( v14 )
            {
              v15 = *v14;
            }
            else
            {
              v15 = 0;
              v14 = 0LL;
            }
          }
          if ( v15 < 0 )
            goto LABEL_31;
          if ( v14 )
            v16 = *v14;
          else
            v16 = 0;
          if ( v16 >= (int)(_o__wtoi(v10) - 1) )
          {
            v18 = _o__wtoi(v10) - 1;
            goto LABEL_33;
          }
          v17 = (int *)*((_QWORD *)this + 46);
          if ( v17 )
            v18 = *v17;
          else
LABEL_31:
            v18 = 0;
LABEL_33:
          Parser = DirectUI::Element::Add(
                     Descendent,
                     *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 46) + 8LL) + 8LL * v18));
          v19 = -1LL;
          do
            ++v19;
          while ( *(_WORD *)&v10[2 * v19 - 2] );
          v10 += 2 * v19 + 2;
        }
      }
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((DirectUI::DUIXmlParser **)this + 38),
                 L"LocLabel1",
                 0LL,
                 Descendent,
                 0LL,
                 (struct DirectUI::Element **)&p);
      if ( Parser >= 0 )
      {
        Parser = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)&p.left);
        if ( Parser < 0 )
          DirectUI::Element::Destroy(*(DirectUI::Element **)&p.left, 1);
      }
LABEL_47:
      DirectUI::Element::EndDefer(this, v77);
    }
  }
  v24 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
  if ( v24 )
  {
    DirectUI::DUIXmlParser::Destroy(v24);
    *((_QWORD *)this + 38) = 0LL;
  }
  if ( Parser < 0 )
  {
    v27 = (_DWORD *)((char *)this + 396);
  }
  else
  {
    if ( !IsAppThemed() || (v25 = (unsigned int)SHWindowsPolicy(&POLID_TurnOffSPIAnimations) == 0, v26 = 1, !v25) )
      v26 = 0;
    v27 = (_DWORD *)((char *)this + 396);
    *((_DWORD *)this + 99) = v26;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      *v27 = 0;
    if ( *v27 )
      SystemParametersInfoW(0x1042u, 0, (char *)this + 396, 0);
    if ( !*v27 )
    {
      v28 = StrToID(L"headeranimation");
      v29 = DirectUI::Element::FindDescendent(this, v28);
      DirectUI::Element::SetLayoutPos(v29, -3);
    }
    pvParam = 16;
    v79 = 0LL;
    v80 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v79 & 1) != 0 )
    {
      v30 = StrToID(L"header");
      v31 = DirectUI::Element::FindDescendent(this, v30);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v31, SysColor);
      v33 = StrToID(L"HeaderText");
      v34 = DirectUI::Element::FindDescendent(this, v33);
      v35 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v34, v35);
    }
    v36 = StrToID(L"progressbar");
    *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(this, v36);
    v37 = StrToID(L"CancelButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v37);
    v38 = StrToID(L"PauseButton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v38);
    v39 = StrToID(L"expandbutton");
    *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(this, v39);
    v40 = StrToID(L"collapsebutton");
    v41 = DirectUI::Element::FindDescendent(this, v40);
    v42 = *((_QWORD *)this + 39);
    *((_QWORD *)this + 44) = v41;
    *((_QWORD *)this + 36) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 360LL))(v42);
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 156LL) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 39), -3);
    v43 = StrToID(L"ExpandedProgress");
    v44 = DirectUI::Element::FindDescendent(this, v43);
    if ( v44 )
      v45 = DirectUI::Element::GetDesiredSize(v44)->cy;
    else
      v45 = 0;
    *((_DWORD *)this + 108) = v45;
    v46 = StrToID(L"SummaryProgress");
    v47 = DirectUI::Element::FindDescendent(this, v46);
    if ( v47 )
      v48 = DirectUI::Element::GetDesiredSize(v47)->cy;
    else
      v48 = 0;
    *((_DWORD *)this + 109) = v48;
    v49 = StrToID(L"buttonzone");
    v50 = DirectUI::Element::FindDescendent(this, v49);
    if ( v50 )
      v51 = DirectUI::Element::GetDesiredSize(v50)->cy;
    else
      v51 = 0;
    *((_DWORD *)this + 110) = v51;
    v52 = StrToID(L"ExpandedTo");
    v53 = DirectUI::Element::FindDescendent(this, v52);
    if ( v53 )
      v54 = DirectUI::Element::GetDesiredSize(v53)->cy;
    else
      v54 = 0;
    *((_DWORD *)this + 111) = v54;
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v55 = (DirectUI::Element *)*((_QWORD *)this + 40);
    *(_QWORD *)&p.left = 0LL;
    if ( v55 )
      p.right = DirectUI::Element::GetDesiredSize(v55)->cx;
    else
      p.right = 0;
    v56 = (DirectUI::Element *)*((_QWORD *)this + 40);
    if ( v56 )
      p.bottom = DirectUI::Element::GetDesiredSize(v56)->cy;
    else
      p.bottom = 0;
    dpi = GetDpiForWindow(*((HWND *)this + 35));
    WindowLongW = GetWindowLongW(*((HWND *)this + 35), -20);
    v59 = GetWindowLongW(*((HWND *)this + 35), -16);
    AdjustWindowRectExForDpi(&p, v59, 0, WindowLongW, dpi);
    v60 = p.bottom - p.top;
    *((_DWORD *)this + 113) = p.bottom - p.top + *((_DWORD *)this + 108) - *((_DWORD *)this + 109);
    v61 = p.right - p.left;
    cy = v60;
    *((_DWORD *)this + 112) = v60;
    v62 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 114) = v61;
    SetWindowPos(v62, 0LL, 0, 0, v61, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
    {
      v63 = StrToID(L"ExpandButtonArea");
      v64 = DirectUI::Element::FindDescendent(this, v63);
      DirectUI::Element::SetLayoutPos(v64, -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 43), 0);
      v65 = StrToID(L"HeaderText");
      v66 = DirectUI::Element::FindDescendent(this, v65);
      DirectUI::Element::SetContentString(v66, L" ");
      v67 = StrToID(L"LocLabel1");
      v68 = DirectUI::Element::FindDescendent(this, v67);
      DirectUI::Element::SetContentString(v68, L" ");
      v69 = StrToID(L"SProgressTime");
      v70 = DirectUI::Element::FindDescendent(this, v69);
      DirectUI::Element::SetContentString(v70, L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 196LL) )
    {
      v71 = StrToID(L"locations");
      v72 = DirectUI::Element::FindDescendent(this, v71);
      DirectUI::Element::SetVisible(v72, 0);
    }
    if ( !*((_DWORD *)this + 94) )
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 41), 0);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 42), -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), 0);
    }
    DirectUI::Element::SetAccessible(this, 1);
    v73 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v73, 5);
  }
  if ( *v27 )
    EnableAnimations();
  return (unsigned int)Parser;
}
