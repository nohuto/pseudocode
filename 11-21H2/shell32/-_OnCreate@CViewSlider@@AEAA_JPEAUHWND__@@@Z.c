/*
 * XREFs of ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180432854
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18043182C (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180014D88 (LoadIconWithScaleDown.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x18005C0E8 (SetWindowSubclass.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ImageList_ReplaceIcon @ 0x1800BE644 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800BE6C0 (ImageList_Create.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800D5FB8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1804310F4 (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x180431E40 (-_AdjustStartPosition@CViewSlider@@AEAAXH@Z.c)
 *     ?_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z @ 0x180432324 (-_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z.c)
 *     ImageList_SetBkColor @ 0x1805DED80 (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x1805DEDE0 (InitCommonControlsEx.c)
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
  int *v11; // rsi
  int v12; // eax
  unsigned int v13; // r14d
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // esi
  char *v19; // rdi
  unsigned int v20; // r15d
  HWND v21; // rax
  struct _IMAGELIST *v22; // rax
  COLORREF v23; // edx
  CViewSlider *v24; // rcx
  UINT v25; // esi
  HWND v26; // rcx
  HWND *v27; // r14
  LONG cx; // esi
  unsigned int *v29; // r15
  unsigned int v30; // edi
  HWND *v31; // r12
  LONG v32; // eax
  int v33; // edi
  unsigned int i; // r15d
  int v35; // ecx
  HWND v36; // rcx
  HWND v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  int cGrow; // [rsp+28h] [rbp-E0h]
  int cy[2]; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+78h] [rbp-90h] BYREF
  HICON phico; // [rsp+80h] [rbp-88h] BYREF
  int v46; // [rsp+88h] [rbp-80h]
  LPARAM v47[2]; // [rsp+90h] [rbp-78h] BYREF
  LPARAM lParam[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPARAM v49[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-48h]
  LPARAM v51[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v52; // [rsp+E0h] [rbp-28h]
  int v53; // [rsp+E4h] [rbp-24h]
  int v54; // [rsp+E8h] [rbp-20h]
  int v55; // [rsp+ECh] [rbp-1Ch]
  _DWORD v56[10]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR String[104]; // [rsp+118h] [rbp+10h] BYREF

  *((_QWORD *)this + 6) = hwnd;
  v3 = -1;
  v4 = OpenThemeData(hwnd, L"Menu");
  v5 = g_hinst;
  *((_QWORD *)this + 24) = v4;
  v7 = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              v5,
              0x799Eu,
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
    *(_OWORD *)v47 = 0LL;
    SendMessageW(v10, 0x419u, 0LL, (LPARAM)v47);
    v11 = &dword_18075ABA4;
    v12 = (HIDWORD(v47[1]) - HIDWORD(v47[0])) / 2;
    v13 = 1;
    *((_DWORD *)this + 53) = LODWORD(lParam[0]) + v12 + g_nSliderTop;
    *((_DWORD *)this + 60) = LODWORD(lParam[1]) + g_nSliderTop - v12;
    do
    {
      SendMessageW(*((HWND *)this + 7), 0x404u, 0LL, 160 - *v11);
      v14 = SendMessageW(*((HWND *)this + 7), 0x40Fu, (int)(v13++ - 1), 0LL);
      *(int *)((char *)v11++ + this - (CViewSlider *)&dword_18075ABA4 + 216) = g_nSliderTop + v14;
    }
    while ( v13 < 7 );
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
    v51[0] = 0xF6200000F619LL;
    v17 = 603;
    v51[1] = 0xF6220000F621LL;
    v52 = 63000;
    v53 = 62998;
    v54 = 62999;
    v55 = 63011;
    do
      v56[v16++] = v17++;
    while ( v16 < 4 );
    v56[4] = 602;
    v56[5] = 600;
    v56[6] = 601;
    v56[7] = 607;
    picce.dwSize = 8;
    picce.dwICC = 4;
    InitCommonControlsEx(&picce);
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 6), 0x31u, cy);
    v18 = cy[0];
    v19 = (char *)this + 64;
    v20 = 0;
    *(_OWORD *)v49 = 0LL;
    LOWORD(v49[1]) = 4;
    v50 = 0LL;
    do
    {
      v21 = SHFusionCreateWindowEx(
              0,
              L"ToolbarWindow32",
              0LL,
              0x4001195Cu,
              g_sSlider.cx + 2 * g_nStartX,
              *(_DWORD *)((char *)&v51[26] + v7 * 4 + this - (CViewSlider *)v51 + 4) - g_sButton.cy / 2 + 2,
              g_sButton.cx,
              g_sButton.cy,
              *((HWND *)this + 6),
              0LL,
              g_hinst,
              0LL);
      *(_QWORD *)v19 = v21;
      if ( v21 )
      {
        SendMessageW(v21, 0x41Eu, 0x20uLL, 0LL);
        SendMessageW(*(HWND *)v19, 0x420u, 0LL, (unsigned __int16)v18 | (unsigned __int64)((unsigned __int16)v18 << 16));
        SendMessageW(
          *(HWND *)v19,
          0x457u,
          0LL,
          (unsigned __int16)g_nButtonPadding | ((unsigned __int64)(unsigned __int16)g_nButtonPadding << 16));
        v22 = ImageList_Create(v18, v18, 0x21u, 1, 0);
        *((_QWORD *)v19 + 8) = v22;
        ImageList_SetBkColor(v22, v23);
        if ( *((_QWORD *)v19 + 8) )
        {
          if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)*(unsigned __int16 *)((char *)v51 + v7 * 4), v18, v18, &phico) >= 0 )
          {
            ImageList_ReplaceIcon(*((HIMAGELIST *)v19 + 8), -1, phico);
            DestroyIcon(phico);
          }
          SendMessageW(*(HWND *)v19, 0x430u, 0LL, *((_QWORD *)v19 + 8));
        }
        v25 = v20 + 31136;
        if ( v20 == 6
          && (*(int (__fastcall **)(_QWORD, HLOCAL *))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2), &hMem) >= 0
          && ((unsigned int)hMem & 0x2000000) != 0 )
        {
          v25 = v20 + 31138;
        }
        CViewSlider::_LoadStringAndRemoveSeperators(v24, v25, String);
        SetWindowTextW(*(HWND *)v19, String);
        SendMessageW(*(HWND *)v19, 0x44Du, (WPARAM)g_hinst, (unsigned __int16)v25);
        v26 = *(HWND *)v19;
        HIDWORD(v49[0]) = v56[v7];
        SendMessageW(v26, 0x444u, 1uLL, (LPARAM)v49);
        ShowWindow(*(HWND *)v19, 5);
        v18 = cy[0];
      }
      else
      {
        v3 = -1;
      }
      ++v20;
      v19 += 8;
      ++v7;
    }
    while ( v20 < 8 );
    v27 = (HWND *)((char *)this + 64);
    if ( !v3 )
    {
      cx = g_sButton.cx;
      v29 = v56;
      v30 = 0;
      v31 = (HWND *)((char *)this + 64);
      do
      {
        SendMessageW(*v31++, 0x433u, *v29, (LPARAM)&phico);
        v32 = v46 - (_DWORD)phico;
        ++v29;
        if ( cx > v46 - (int)phico )
          v32 = cx;
        ++v30;
        cx = v32;
      }
      while ( v30 < 8 );
      v33 = g_sDefaultDropDown.cx + v32 + 2 * g_nStartX - g_sButton.cx;
      SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, v33, g_sDefaultDropDown.cy, 0x16u);
      for ( i = 0; i < 8; ++i )
      {
        SetWindowPos(*v27, 0LL, 0, 0, cx, g_sButton.cy, 0x16u);
        SendMessageW(*v27++, 0x43Bu, 0LL, (unsigned __int16)cx | (unsigned __int64)((unsigned __int16)cx << 16));
      }
      CViewSlider::_AdjustStartPosition(this, v33);
      if ( GetSystemMetrics(23) )
        v35 = 2;
      else
        v35 = 1;
      if ( GetAsyncKeyState(v35) < 0 )
      {
        if ( GetCursorPos((LPPOINT)&hMem) )
        {
          if ( PtInRect((const RECT *)((char *)this + 24), (POINT)hMem) )
          {
            v36 = (HWND)*((_QWORD *)this + 7);
            *(_OWORD *)v51 = 0LL;
            SendMessageW(v36, 0x419u, 0LL, (LPARAM)v51);
            ScreenToClient(*((HWND *)this + 7), (LPPOINT)&hMem);
            if ( PtInRect((const RECT *)v51, (POINT)hMem) )
              SendMessageW(*((HWND *)this + 7), 0x201u, 0LL, (unsigned __int16)hMem | (WORD2(hMem) << 16));
          }
        }
      }
    }
  }
  v37 = (HWND)*((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_DWORD *)this + 50) = 1;
    DestroyWindow(v37);
  }
  else
  {
    SendMessageW(v37, 0x127u, 3uLL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v38,
      &ViewControl_UserSplitButtonClick_Stop,
      v39,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v51);
  return v3;
}
