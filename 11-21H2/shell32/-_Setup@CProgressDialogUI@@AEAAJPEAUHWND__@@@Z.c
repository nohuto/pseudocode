/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18001BDC8
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x18001BD34 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18001C558 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x18001C7B0 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  int Parser; // r14d
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r15
  DirectUI::DUIXmlParser *v7; // rcx
  bool v8; // zf
  int v9; // eax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  LONG v19; // eax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  LONG v22; // eax
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  LONG v25; // eax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  LONG v28; // eax
  DirectUI::Element *v29; // rcx
  DirectUI::Element *v30; // rcx
  UINT dpi; // edi
  LONG WindowLongW; // ebx
  LONG v33; // eax
  int v34; // ecx
  int v35; // eax
  HWND v36; // rcx
  __int64 v37; // rax
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // rax
  unsigned __int16 v40; // ax
  DirectUI::Element *v41; // rax
  unsigned __int16 v42; // ax
  DirectUI::Element *v43; // rax
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // rax
  HWND v46; // rax
  HDPA v48; // rax
  const unsigned __int16 **v49; // rdi
  unsigned int v50; // ebx
  char *v51; // rbx
  unsigned int i; // r12d
  signed int *v53; // rax
  signed int v54; // edi
  __int64 v55; // rdx
  int v56; // eax
  int v57; // eax
  signed int v58; // edi
  int v59; // eax
  int v60; // eax
  __int64 v61; // rax
  int v62; // ebx
  __int64 j; // rdi
  __int64 v64; // rcx
  int v65; // eax
  unsigned __int16 v66; // ax
  DirectUI::Element *v67; // rax
  unsigned __int16 v68; // ax
  DirectUI::Element *v69; // rbx
  DWORD SysColor; // eax
  unsigned __int16 v71; // ax
  DirectUI::Element *v72; // rbx
  DWORD v73; // eax
  unsigned __int16 v74; // ax
  DirectUI::Element *v75; // rax
  int cy; // [rsp+28h] [rbp-51h]
  tagRECT Rect; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v78; // [rsp+50h] [rbp-29h] BYREF
  int pvParam; // [rsp+58h] [rbp-21h] BYREF
  __int64 v80; // [rsp+5Ch] [rbp-1Dh]
  int v81; // [rsp+64h] [rbp-15h]
  WCHAR Buffer; // [rsp+68h] [rbp-11h] BYREF
  char v83; // [rsp+6Ah] [rbp-Fh] BYREF

  *((_QWORD *)this + 35) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  Parser = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 35), 1, 0, 0LL, &v78);
  if ( Parser < 0 )
    goto LABEL_10;
  Parser = CProgressDialogUI::_CreateParser(this);
  if ( Parser < 0 )
    goto LABEL_10;
  Parser = DirectUI::DUIXmlParser::CreateElement(
             *((DirectUI::DUIXmlParser **)this + 38),
             L"main",
             this,
             0LL,
             0LL,
             (struct DirectUI::Element **)this + 40);
  if ( Parser < 0 )
    goto LABEL_9;
  Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 1);
  if ( Parser < 0 )
    goto LABEL_9;
  v5 = StrToID(L"locations");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
  {
    v48 = DPA_Create(6);
    *((_QWORD *)this + 46) = v48;
    if ( !v48 )
    {
      Parser = -2147024882;
      goto LABEL_9;
    }
    Parser = 0;
    v49 = (const unsigned __int16 **)off_180658B00;
    v50 = 0;
    do
    {
      if ( v50 >= 6 )
        break;
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((DirectUI::DUIXmlParser **)this + 38),
                 *v49,
                 0LL,
                 Descendent,
                 0LL,
                 (struct DirectUI::Element **)&Rect);
      if ( Parser >= 0 )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 46), 0x7FFFFFFF, *(void **)&Rect.left) == -1 )
        {
          Parser = -2147024882;
          DirectUI::Element::Destroy(*(DirectUI::Element **)&Rect.left, 1);
        }
        else
        {
          Parser = 0;
        }
      }
      ++v50;
      ++v49;
    }
    while ( Parser >= 0 );
    v51 = &v83;
    LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
    for ( i = 0; ; ++i )
    {
      if ( Parser < 0 )
      {
        v62 = 0;
        for ( j = 0LL; ; j += 8LL )
        {
          v64 = *((_QWORD *)this + 46);
          v65 = v64 ? *(_DWORD *)v64 : 0;
          if ( v62 >= v65 )
            break;
          DirectUI::Element::Destroy(*(DirectUI::Element **)(*(_QWORD *)(v64 + 8) + j), 1);
          ++v62;
        }
        goto LABEL_9;
      }
      if ( i >= 6 )
        goto LABEL_9;
      v53 = (signed int *)*((_QWORD *)this + 46);
      if ( v53 )
        v54 = *v53;
      else
        v54 = 0;
      if ( v54 >= (int)(_o__wtoi(v51) - 1) )
      {
        v57 = _o__wtoi(v51);
        v55 = *((_QWORD *)this + 46);
        v56 = v57 - 1;
      }
      else
      {
        v55 = *((_QWORD *)this + 46);
        if ( v55 )
          v56 = *(_DWORD *)v55;
        else
          v56 = 0;
      }
      if ( v56 < 0 )
        goto LABEL_71;
      if ( v55 )
        v58 = *(_DWORD *)v55;
      else
        v58 = 0;
      if ( v58 >= (int)(_o__wtoi(v51) - 1) )
      {
        v60 = _o__wtoi(v51);
        v55 = *((_QWORD *)this + 46);
        v59 = v60 - 1;
        goto LABEL_73;
      }
      v55 = *((_QWORD *)this + 46);
      if ( v55 )
        v59 = *(_DWORD *)v55;
      else
LABEL_71:
        v59 = 0;
LABEL_73:
      Parser = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)(*(_QWORD *)(v55 + 8) + 8LL * v59));
      v61 = -1LL;
      do
        ++v61;
      while ( *(_WORD *)&v51[2 * v61 - 2] );
      v51 += 2 * v61 + 2;
    }
  }
  Parser = DirectUI::DUIXmlParser::CreateElement(
             *((DirectUI::DUIXmlParser **)this + 38),
             L"LocLabel1",
             0LL,
             Descendent,
             0LL,
             (struct DirectUI::Element **)&Rect);
  if ( Parser >= 0 )
  {
    Parser = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)&Rect.left);
    if ( Parser < 0 )
      DirectUI::Element::Destroy(*(DirectUI::Element **)&Rect.left, 1);
  }
LABEL_9:
  DirectUI::Element::EndDefer(this, v78);
LABEL_10:
  v7 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
  if ( v7 )
  {
    DirectUI::DUIXmlParser::Destroy(v7);
    *((_QWORD *)this + 38) = 0LL;
  }
  if ( Parser >= 0 )
  {
    if ( !IsAppThemed() || (v8 = (unsigned int)SHWindowsPolicy(&POLID_TurnOffSPIAnimations) == 0, v9 = 1, !v8) )
      v9 = 0;
    *((_DWORD *)this + 99) = v9;
    if ( v9 )
    {
      SystemParametersInfoW(0x1042u, 0, (char *)this + 396, 0);
      v9 = *((_DWORD *)this + 99);
    }
    if ( !v9 )
    {
      v66 = StrToID(L"headeranimation");
      v67 = DirectUI::Element::FindDescendent(this, v66);
      DirectUI::Element::SetLayoutPos(v67, -3);
    }
    pvParam = 16;
    v80 = 0LL;
    v81 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v80 & 1) != 0 )
    {
      v68 = StrToID(L"header");
      v69 = DirectUI::Element::FindDescendent(this, v68);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v69, SysColor);
      v71 = StrToID(L"HeaderText");
      v72 = DirectUI::Element::FindDescendent(this, v71);
      v73 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v72, v73);
    }
    v10 = StrToID(L"progressbar");
    *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(this, v10);
    v11 = StrToID(L"CancelButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v11);
    v12 = StrToID(L"PauseButton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v12);
    v13 = StrToID(L"expandbutton");
    *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(this, v13);
    v14 = StrToID(L"collapsebutton");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    v16 = *((_QWORD *)this + 39);
    *((_QWORD *)this + 44) = v15;
    *((_QWORD *)this + 36) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 156LL) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 39), -3);
    v17 = StrToID(L"ExpandedProgress");
    v18 = DirectUI::Element::FindDescendent(this, v17);
    if ( v18 )
      v19 = DirectUI::Element::GetDesiredSize(v18)->cy;
    else
      v19 = 0;
    *((_DWORD *)this + 108) = v19;
    v20 = StrToID(L"SummaryProgress");
    v21 = DirectUI::Element::FindDescendent(this, v20);
    if ( v21 )
      v22 = DirectUI::Element::GetDesiredSize(v21)->cy;
    else
      v22 = 0;
    *((_DWORD *)this + 109) = v22;
    v23 = StrToID(L"buttonzone");
    v24 = DirectUI::Element::FindDescendent(this, v23);
    if ( v24 )
      v25 = DirectUI::Element::GetDesiredSize(v24)->cy;
    else
      v25 = 0;
    *((_DWORD *)this + 110) = v25;
    v26 = StrToID(L"ExpandedTo");
    v27 = DirectUI::Element::FindDescendent(this, v26);
    if ( v27 )
      v28 = DirectUI::Element::GetDesiredSize(v27)->cy;
    else
      v28 = 0;
    *((_DWORD *)this + 111) = v28;
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v29 = (DirectUI::Element *)*((_QWORD *)this + 40);
    *(_QWORD *)&Rect.left = 0LL;
    if ( v29 )
    {
      Rect.right = DirectUI::Element::GetDesiredSize(v29)->cx;
      v30 = (DirectUI::Element *)*((_QWORD *)this + 40);
      if ( v30 )
      {
        Rect.bottom = DirectUI::Element::GetDesiredSize(v30)->cy;
LABEL_34:
        dpi = GetDpiForWindow(*((HWND *)this + 35));
        WindowLongW = GetWindowLongW(*((HWND *)this + 35), -20);
        v33 = GetWindowLongW(*((HWND *)this + 35), -16);
        AdjustWindowRectExForDpi(&Rect, v33, 0, WindowLongW, dpi);
        v34 = Rect.bottom - Rect.top;
        *((_DWORD *)this + 113) = *((_DWORD *)this + 108) + Rect.bottom - Rect.top - *((_DWORD *)this + 109);
        v35 = Rect.right - Rect.left;
        cy = v34;
        *((_DWORD *)this + 112) = v34;
        v36 = (HWND)*((_QWORD *)this + 35);
        *((_DWORD *)this + 114) = v35;
        SetWindowPos(v36, 0LL, 0, 0, v35, cy, 0x16u);
        v37 = *((_QWORD *)this + 32);
        if ( !*(_DWORD *)(v37 + 176) )
        {
          v38 = StrToID(L"ExpandButtonArea");
          v39 = DirectUI::Element::FindDescendent(this, v38);
          DirectUI::Element::SetLayoutPos(v39, -3);
          DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 43), 0);
          v40 = StrToID(L"HeaderText");
          v41 = DirectUI::Element::FindDescendent(this, v40);
          DirectUI::Element::SetContentString(v41, L" ");
          v42 = StrToID(L"LocLabel1");
          v43 = DirectUI::Element::FindDescendent(this, v42);
          DirectUI::Element::SetContentString(v43, L" ");
          v44 = StrToID(L"SProgressTime");
          v45 = DirectUI::Element::FindDescendent(this, v44);
          DirectUI::Element::SetContentString(v45, L" ");
          v37 = *((_QWORD *)this + 32);
        }
        if ( *(_DWORD *)(v37 + 196) )
        {
          v74 = StrToID(L"locations");
          v75 = DirectUI::Element::FindDescendent(this, v74);
          DirectUI::Element::SetVisible(v75, 0);
        }
        if ( !*((_DWORD *)this + 94) )
          DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 41), 0);
        if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 148LL) )
        {
          DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 42), -3);
          DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), 0);
        }
        DirectUI::Element::SetAccessible(this, 1);
        v46 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
        ShowWindow(v46, 5);
        goto LABEL_43;
      }
    }
    else
    {
      Rect.right = 0;
    }
    Rect.bottom = 0;
    goto LABEL_34;
  }
LABEL_43:
  if ( *((_DWORD *)this + 99) )
    EnableAnimations();
  return (unsigned int)Parser;
}
