/*
 * XREFs of ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1804B8DB4
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7D84 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180018ACC (LoadIconWithScaleDown.c)
 *     ImageList_Create @ 0x180018EA4 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x180018F90 (ImageList_ReplaceIcon.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800196AC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SetWindowSubclass @ 0x1800C9F08 (SetWindowSubclass.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x180114D9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1804B75F8 (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x1804B8398 (-_AdjustStartPosition@CViewSlider@@AEAAXH@Z.c)
 *     ?_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z @ 0x1804B8884 (-_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z.c)
 *     ImageList_SetBkColor @ 0x18068BCEC (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x18068BD4C (InitCommonControlsEx.c)
 */

__int64 __fastcall CViewSlider::_OnCreate(CViewSlider *this, HWND hwnd)
{
  int v3; // r13d
  HTHEME v4; // rax
  HMODULE v5; // rcx
  unsigned __int16 v6; // r8
  __int64 v7; // r12
  HWND Window; // rax
  HWND v9; // rcx
  HWND v10; // rcx
  int *v11; // rdi
  unsigned int v12; // r14d
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  int v17; // ecx
  char *v18; // rdi
  unsigned int v19; // r15d
  char IsEnabled; // al
  int v21; // r8d
  int v22; // r8d
  int v23; // edx
  HWND v24; // rax
  struct _IMAGELIST *v25; // rax
  COLORREF v26; // edx
  CViewSlider *v27; // rcx
  UINT v28; // esi
  HWND v29; // rcx
  HWND *v30; // r14
  LONG cx; // esi
  unsigned int *v32; // r15
  unsigned int v33; // edi
  HWND *v34; // r12
  LONG v35; // eax
  int v36; // edi
  unsigned int i; // r15d
  int v38; // ecx
  HWND v39; // rcx
  HWND v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  void *cGrow; // [rsp+28h] [rbp-E0h]
  int cy[2]; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  HICON phico; // [rsp+78h] [rbp-90h] BYREF
  int v48; // [rsp+80h] [rbp-88h]
  INITCOMMONCONTROLSEX picce; // [rsp+88h] [rbp-80h] BYREF
  LPARAM v50[2]; // [rsp+90h] [rbp-78h] BYREF
  LPARAM lParam[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPARAM v52[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v53; // [rsp+C0h] [rbp-48h]
  LPARAM v54[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v55; // [rsp+E0h] [rbp-28h]
  int v56; // [rsp+E4h] [rbp-24h]
  int v57; // [rsp+E8h] [rbp-20h]
  int v58; // [rsp+ECh] [rbp-1Ch]
  _DWORD v59[10]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR String[104]; // [rsp+118h] [rbp+10h] BYREF

  *((_QWORD *)this + 6) = hwnd;
  v3 = -1;
  v4 = OpenThemeData(hwnd, L"Menu");
  v5 = g_hinst;
  *((_QWORD *)this + 24) = v4;
  v7 = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              v5,
              31134LL,
              v6,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              cGrow,
              (char *)&hMem) >= 0 )
  {
    SHFusionCreateWindowEx(0, L"Static", (LPCWSTR)hMem, 0x40000000u, 0, 0, 0, 0, *((HWND *)this + 6), 0LL, g_hinst, 0LL);
    LocalFree(hMem);
  }
  Window = SHFusionCreateWindowEx(
             0,
             L"msctls_trackbar32",
             0LL,
             0x40000C12u,
             g_nStartX,
             g_nSliderTop,
             g_sSlider.cx,
             g_sSlider.cy,
             *((HWND *)this + 6),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 7) = Window;
  if ( Window )
  {
    v3 = 0;
    SetWindowSubclass(Window, CViewSlider::s_SliderWndProc, 1uLL, *((_QWORD *)this + 6));
    SetFocus(*((HWND *)this + 7));
    SendMessageW(*((HWND *)this + 7), 0x406u, 0LL, 10485760LL);
    v9 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v9, 0x41Au, 0LL, (LPARAM)lParam);
    v10 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)v50 = 0LL;
    SendMessageW(v10, 0x419u, 0LL, (LPARAM)v50);
    v11 = &dword_18082650C;
    v12 = 1;
    v13 = (HIDWORD(v50[1]) - HIDWORD(v50[0])) / 2;
    *((_DWORD *)this + 53) = LODWORD(lParam[0]) + v13 + g_nSliderTop;
    *((_DWORD *)this + 60) = LODWORD(lParam[1]) + g_nSliderTop - v13;
    do
    {
      SendMessageW(*((HWND *)this + 7), 0x404u, 0LL, 160 - *v11);
      v14 = SendMessageW(*((HWND *)this + 7), 0x40Fu, (int)(v12++ - 1), 0LL);
      *(int *)((char *)v11++ + this - (CViewSlider *)&dword_18082650C + 216) = g_nSliderTop + v14;
    }
    while ( v12 < 7 );
    if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2) + 288LL))(
           *((_QWORD *)this + 2),
           (char *)this + 244,
           (char *)this + 208) >= 0 )
    {
      v15 = SliderPosFromViewMode(*((_DWORD *)this + 61), *((_DWORD *)this + 52));
      SendMessageW(*((HWND *)this + 7), 0x405u, 1uLL, 160 - v15);
    }
    SendMessageW(*((HWND *)this + 7), 0x417u, 0LL, 2LL);
    ShowWindow(*((HWND *)this + 7), 5);
    v16 = 0LL;
    v54[0] = 0xF6200000F619LL;
    v17 = 603;
    v54[1] = 0xF6220000F621LL;
    v55 = 63000;
    v56 = 62998;
    v57 = 62999;
    v58 = 63011;
    do
      v59[v16++] = v17++;
    while ( v16 < 4 );
    v59[4] = 602;
    v59[5] = 600;
    v59[6] = 601;
    v59[7] = 607;
    picce.dwSize = 8;
    picce.dwICC = 4;
    InitCommonControlsEx(&picce);
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 6), 0x31u, cy);
    v18 = (char *)this + 64;
    v19 = 0;
    phico = (HICON)(212LL - (_QWORD)v54);
    *(_OWORD *)v52 = 0LL;
    v53 = 0LL;
    LOWORD(v52[1]) = 4;
    do
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl);
      v21 = *(_DWORD *)((char *)v54 + v7 * 4 + (_QWORD)this + 212LL - (_QWORD)v54);
      if ( IsEnabled )
      {
        v22 = v21 - g_sButton.cy / 2 + 2;
        if ( !v19 && v22 < 0 )
          v22 = 2;
        v23 = g_sSlider.cx + 2 * g_nStartX;
      }
      else
      {
        v22 = v21 - g_sButton.cy / 2 + 2;
        v23 = g_sSlider.cx + 2 * g_nStartX;
      }
      v24 = SHFusionCreateWindowEx(
              0,
              L"ToolbarWindow32",
              0LL,
              0x4001195Cu,
              v23,
              v22,
              g_sButton.cx,
              g_sButton.cy,
              *((HWND *)this + 6),
              0LL,
              g_hinst,
              0LL);
      *(_QWORD *)v18 = v24;
      if ( v24 )
      {
        SendMessageW(v24, 0x41Eu, 0x20uLL, 0LL);
        SendMessageW(*(HWND *)v18, 0x420u, 0LL, LOWORD(cy[0]) | (unsigned __int64)(LOWORD(cy[0]) << 16));
        SendMessageW(
          *(HWND *)v18,
          0x457u,
          0LL,
          (unsigned __int16)g_nButtonPadding | ((unsigned __int64)(unsigned __int16)g_nButtonPadding << 16));
        v25 = ImageList_Create(cy[0], cy[0], 0x21u, 1, 0);
        *((_QWORD *)v18 + 8) = v25;
        ImageList_SetBkColor(v25, v26);
        if ( *((_QWORD *)v18 + 8) )
        {
          if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)*(unsigned __int16 *)((char *)v54 + v7 * 4), cy[0], cy[0], &phico) >= 0 )
          {
            ImageList_ReplaceIcon(*((HIMAGELIST *)v18 + 8), -1, phico);
            DestroyIcon(phico);
          }
          SendMessageW(*(HWND *)v18, 0x430u, 0LL, *((_QWORD *)v18 + 8));
        }
        v28 = v19 + 31136;
        if ( v19 == 6
          && (*(int (__fastcall **)(_QWORD, HLOCAL *))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2), &hMem) >= 0
          && ((unsigned int)hMem & 0x2000000) != 0 )
        {
          v28 = v19 + 31138;
        }
        CViewSlider::_LoadStringAndRemoveSeperators(v27, v28, String);
        SetWindowTextW(*(HWND *)v18, String);
        SendMessageW(*(HWND *)v18, 0x44Du, (WPARAM)g_hinst, (unsigned __int16)v28);
        v29 = *(HWND *)v18;
        HIDWORD(v52[0]) = v59[v7];
        SendMessageW(v29, 0x444u, 1uLL, (LPARAM)v52);
        ShowWindow(*(HWND *)v18, 5);
      }
      else
      {
        v3 = -1;
      }
      ++v19;
      v18 += 8;
      ++v7;
    }
    while ( v19 < 8 );
    v30 = (HWND *)((char *)this + 64);
    if ( !v3 )
    {
      cx = g_sButton.cx;
      v32 = v59;
      v33 = 0;
      v34 = (HWND *)((char *)this + 64);
      do
      {
        SendMessageW(*v34++, 0x433u, *v32, (LPARAM)&phico);
        v35 = v48 - (_DWORD)phico;
        ++v32;
        if ( cx > v48 - (int)phico )
          v35 = cx;
        ++v33;
        cx = v35;
      }
      while ( v33 < 8 );
      v36 = g_sDefaultDropDown.cx + v35 + 2 * g_nStartX - g_sButton.cx;
      SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, v36, g_sDefaultDropDown.cy, 0x16u);
      for ( i = 0; i < 8; ++i )
      {
        SetWindowPos(*v30, 0LL, 0, 0, cx, g_sButton.cy, 0x16u);
        SendMessageW(*v30++, 0x43Bu, 0LL, (unsigned __int16)cx | (unsigned __int64)((unsigned __int16)cx << 16));
      }
      CViewSlider::_AdjustStartPosition(this, v36);
      if ( GetSystemMetrics(23) )
        v38 = 2;
      else
        v38 = 1;
      if ( GetAsyncKeyState(v38) < 0 )
      {
        if ( GetCursorPos((LPPOINT)&hMem) )
        {
          if ( PtInRect((const RECT *)((char *)this + 24), (POINT)hMem) )
          {
            v39 = (HWND)*((_QWORD *)this + 7);
            *(_OWORD *)v54 = 0LL;
            SendMessageW(v39, 0x419u, 0LL, (LPARAM)v54);
            ScreenToClient(*((HWND *)this + 7), (LPPOINT)&hMem);
            if ( PtInRect((const RECT *)v54, (POINT)hMem) )
              SendMessageW(*((HWND *)this + 7), 0x201u, 0LL, (unsigned __int16)hMem | (WORD2(hMem) << 16));
          }
        }
      }
    }
  }
  v40 = (HWND)*((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_DWORD *)this + 50) = 1;
    DestroyWindow(v40);
  }
  else
  {
    SendMessageW(v40, 0x127u, 3uLL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v41,
      &ViewControl_UserSplitButtonClick_Stop,
      v42,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v54);
  return v3;
}
