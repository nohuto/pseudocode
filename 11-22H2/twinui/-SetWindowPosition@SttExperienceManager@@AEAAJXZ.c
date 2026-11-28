/*
 * XREFs of ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x180018384
 * Callers:
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180019690 (-WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1803CB290 (-OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 *     ?put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x1803CCA40 (-put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SttExperienceManager::SetWindowPosition(SttExperienceManager *this)
{
  HMONITOR v3; // rax
  int ScaleFactorForMonitor; // eax
  __int64 v5; // rcx
  int v6; // ecx
  int v7; // r9d
  int v8; // r10d
  float v9; // xmm1_4
  int v10; // edi
  int v11; // r11d
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // r8d
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // [rsp+20h] [rbp-20h] BYREF
  __int128 v27; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( !*((_QWORD *)this + 24) || !*((_QWORD *)this + 25) )
    return 0LL;
  v26 = 100;
  v3 = MonitorFromWindow(0LL, 1u);
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v3, &v26);
  if ( ScaleFactorForMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x156,
      (unsigned int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor,
      v26);
  v5 = *((_QWORD *)this + 25);
  v27 = 0LL;
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 72LL))(v5, &v27);
  v6 = *((_DWORD *)this + 68);
  v7 = DWORD1(v27);
  v8 = v27;
  v9 = (float)v26 / 100.0;
  v10 = (int)(float)(v9 * 236.0);
  v11 = (int)(float)(v9 * 375.0);
  if ( !v6 )
  {
    v20 = (DWORD2(v27) - (int)v27 - v11) / 2;
    v18 = HIDWORD(v27) - DWORD1(v27) - v10 - 80;
    goto LABEL_24;
  }
  v12 = v6 - 1;
  if ( !v12 )
  {
    v19 = 80;
    v21 = HIDWORD(v27) - DWORD1(v27) - v10 - 80;
    goto LABEL_19;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v19 = DWORD2(v27) - v27 - v11 - 80;
    v22 = HIDWORD(v27) - DWORD1(v27) - v10 - 80;
    goto LABEL_22;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v19 = DWORD2(v27) - v27 - v11 - 80;
    v22 = (HIDWORD(v27) - DWORD1(v27) - v10) / 2;
LABEL_22:
    v18 = v22;
    goto LABEL_25;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v19 = 80;
    v21 = (HIDWORD(v27) - DWORD1(v27) - v10) / 2;
LABEL_19:
    v18 = v21;
    goto LABEL_26;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v20 = (DWORD2(v27) - (int)v27 - v11) / 2;
    v18 = 80;
LABEL_24:
    v19 = v20;
    goto LABEL_25;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    if ( v17 != 1 )
      goto LABEL_29;
    v18 = 80;
    v19 = DWORD2(v27) - v27 - v11 - 80;
LABEL_25:
    if ( v19 <= 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  v18 = 80;
  v19 = 80;
LABEL_26:
  v8 = v19 + v27;
  LODWORD(v27) = v19 + v27;
LABEL_27:
  if ( v18 > 0 )
  {
    v7 = v18 + DWORD1(v27);
    DWORD1(v27) += v18;
  }
LABEL_29:
  v23 = *((_QWORD *)this + 24);
  DWORD2(v27) = v8 + v11;
  HIDWORD(v27) = v7 + v10;
  v24 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v23 + 64LL))(v23, &v27);
  v25 = v24;
  if ( v24 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x199,
    (unsigned int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    (const char *)(unsigned int)v24,
    v26);
  return v25;
}
