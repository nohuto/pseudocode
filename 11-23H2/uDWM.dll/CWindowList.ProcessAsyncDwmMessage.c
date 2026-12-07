/*
 * XREFs of ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AnimationChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYANIMATIONCHANGE@@@Z
 *     ?ClearTaggedWindowRect@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_CLEARTAGGEDWINDOWRECT@@@Z
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 *     ?DesktopFree@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE@@@Z
 *     ?EndTransition@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ENDTRANSITION@@@Z
 *     ?GetCurrent@TransitionManager@implementation@Transitions@Udwm@winrt@@SA?AU1345@XZ
 *     ?GetMagnifierControlForDesktop@CWindowList@@QEAAPEAVCMagnifierControl@@_K@Z
 *     ?IconChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ModeChange@CWindowList@@AEAAJXZ
 *     ?MouseLeaveWindow@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_MOUSELEAVEWINDOW@@@Z
 *     ?OnContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT@@@Z
 *     ?OnDwmShrinkMoveSizeWindowNotification@CWindowList@@AEAAJPEAUHWND__@@IUtagPOINT@@@Z
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 *     ?OnMoveResizeInitiatedFromWorkAreaChange@?$consume_Udwm_Transitions_Private_IAnimationsTransitionManager@UIAnimationsTransitionManager@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?OnMultiContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT@@@Z
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 *     ?OnSnapPreviewInsertAfterNotification@CWindowList@@AEAAJPEAUHWND__@@0@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnWindowArrangementContinue@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 *     ?RegisterSharedVirtualDesktopVisual@CWindowList@@UEAAJPEAUHWND__@@T_LARGE_INTEGER@@PEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MagnifierWithinEdgesNoJitter@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapToSnapAnimation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetExclusiveView@CAnalogCompositorManager@@SAJI@Z
 *     ?SetNotifyWindow@CImmersiveIconicBitmapRegistry@@QEAAXPEAUHWND__@@@Z
 *     ?SetTaggedWindowRect@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_SETTAGGEDWINDOWRECT@@@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 *     ?SetWindowAttribute@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 *     ?ShellWindowChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE@@@Z
 *     ?SkipAnimationDelays@?$consume_Udwm_Transitions_Private_IRotationTransitionManager@UIRotationTransitionManager@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartupBegin@CWindowList@@AEAAJXZ
 *     ?StartupEnd@CWindowList@@AEAAJXZ
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateEnableClearForRenderTargets@CDesktopManager@@QEAAXXZ
 *     ?UpdateTitle@CTopLevelWindow@@QEAAJPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsOpenThemeDataPresent
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CWindowList::ProcessAsyncDwmMessage(__int64 a1, int a2, __int64 a3, int *a4, char a5)
{
  int v5; // ebx
  _RTL_CRITICAL_SECTION *v9; // rsi
  unsigned int v10; // edi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r14
  __int64 v15; // rax
  struct IDwmWindow *v16; // r13
  int v17; // r12d
  __int64 v18; // rax
  unsigned int v19; // eax
  int WindowText; // eax
  char *v21; // r8
  unsigned __int16 **v22; // rdi
  unsigned __int16 *v23; // rdx
  int v24; // eax
  __int64 v25; // r15
  int v26; // r12d
  int v27; // r13d
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned __int16 v30; // ax
  unsigned __int16 *v31; // rax
  __int64 v32; // r15
  int v33; // ecx
  __int64 i; // r15
  CWindowIconic *v35; // rcx
  int v36; // eax
  __int64 v37; // r8
  unsigned int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rax
  _RTL_CRITICAL_SECTION *v41; // rbx
  unsigned __int16 **v42; // rdi
  signed int v43; // eax
  struct CMagnifierControl *MagnifierControlForDesktop; // rax
  int v45; // eax
  struct CMagnifierControl *v46; // rax
  int v47; // eax
  struct CMagnifierControl *v48; // rax
  int v49; // eax
  struct CMagnifierControl *v50; // rax
  int v51; // eax
  struct CMagnifierControl *v52; // rax
  int v53; // eax
  struct CMagnifierControl *v54; // rax
  int v55; // eax
  struct CMagnifierControl *v56; // rax
  int v57; // eax
  struct CMagnifierControl *v58; // rax
  int v59; // eax
  struct CMagnifierControl *v60; // rax
  int v61; // eax
  struct CMagnifierControl *v62; // rax
  int v63; // eax
  struct CMagnifierControl *v64; // rax
  int v65; // eax
  struct CMagnifierControl *v66; // rax
  int v67; // eax
  int v68; // ecx
  int v69; // ecx
  __int64 v70; // rbx
  signed int v71; // eax
  const char *v72; // r9
  unsigned int v73; // [rsp+20h] [rbp-288h]
  void *v74; // [rsp+28h] [rbp-280h]
  _RTL_CRITICAL_SECTION *v75; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 **v76; // [rsp+38h] [rbp-270h] BYREF
  unsigned __int16 **v77; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int64 v78; // [rsp+48h] [rbp-260h] BYREF
  _QWORD v79[2]; // [rsp+50h] [rbp-258h] BYREF
  WCHAR pString[256]; // [rsp+60h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v5 = (int)a4;
  v9 = 0LL;
  v10 = -2147467263;
  LODWORD(v77) = -2147467263;
  if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 24) )
  {
    return 0;
  }
  if ( a2 == 1073741851 && (_DWORD)a4 == 12 )
  {
    CWindowList::MouseLeaveWindow((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_MOUSELEAVEWINDOW *)a3);
    return 0;
  }
  if ( a5 )
  {
    switch ( a2 )
    {
      case 1073741832:
        if ( (_DWORD)a4 == 28 )
        {
          return (unsigned int)CWindowList::IconChange(
                                 (CWindowList *)a1,
                                 (const struct MILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE *)a3);
        }
        return v10;
      case 1073741833:
        if ( (_DWORD)a4 != 12 )
        {
          return v10;
        }
        v78 = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v13 = *(_QWORD *)(a3 + 4);
        v10 = 0;
        v14 = 0LL;
        if ( !v13 )
        {
          goto LABEL_34;
        }
        v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 8) + 8LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 8));
        v16 = (struct IDwmWindow *)v15;
        if ( !v15 )
        {
          goto LABEL_34;
        }
        v17 = 0;
        v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        if ( v14 )
        {
          goto LABEL_33;
        }
        v18 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                WPF::g_pProcessHeap,
                864LL);
        v14 = v18;
        v79[0] = v18;
        if ( !v18 )
        {
          v17 = -2147024882;
          v10 = -2147024882;
          v19 = 2083;
          goto LABEL_32;
        }
        *(_QWORD *)(v18 + 16) = v18 + 804;
        *(_OWORD *)(v18 + 300) = 0LL;
        *(_QWORD *)(v18 + 320) = 0x3FF0000000000000LL;
        *(_DWORD *)(v18 + 328) = 96;
        *(_DWORD *)(v18 + 456) = 0;
        *(_QWORD *)(v18 + 496) = 0LL;
        *(_QWORD *)(v18 + 504) = 0LL;
        *(_QWORD *)(v18 + 512) = 0LL;
        *(_DWORD *)(v18 + 520) = 0;
        *(_QWORD *)(v18 + 536) = 0LL;
        *(_QWORD *)(v18 + 544) = 0LL;
        *(_QWORD *)(v18 + 552) = 0LL;
        *(_DWORD *)(v18 + 560) = 0;
        *(_QWORD *)(v18 + 568) = 0LL;
        *(_QWORD *)(v18 + 576) = 0LL;
        *(_QWORD *)(v18 + 584) = 0LL;
        *(_DWORD *)(v18 + 592) = 0;
        *(_QWORD *)(v18 + 608) = 0LL;
        *(_QWORD *)(v18 + 616) = 0LL;
        *(_QWORD *)(v18 + 624) = 0LL;
        *(_DWORD *)(v18 + 632) = 0;
        *(_QWORD *)(v18 + 8) = v18;
        *(_QWORD *)v18 = v18;
        *(_BYTE *)(v18 + 672) = (IsOpenThemeDataPresent() != 0 ? 8 : 0) | *(_BYTE *)(v18 + 672) & 0xF7;
        *(_DWORD *)(v14 + 332) = 1065353216;
        *(_DWORD *)(v14 + 208) = 1065353216;
        *(_DWORD *)(v14 + 212) = 1065353216;
        *(_BYTE *)(v14 + 408) = -1;
        *(_BYTE *)(v14 + 673) |= 0x40u;
        *(_DWORD *)(v14 + 680) = 4095;
        *(_BYTE *)(v14 + 676) |= 0x10u;
        *(_QWORD *)(v14 + 196) = 0LL;
        *(_QWORD *)(v14 + 184) = 0LL;
        *(_DWORD *)(v14 + 192) = 0;
        *(_DWORD *)(v14 + 204) = 0;
        *(_QWORD *)(v14 + 440) = 0LL;
        *(_QWORD *)(v14 + 448) = 0LL;
        *(_QWORD *)(v14 + 24) = v16;
        (**(void (__fastcall ***)(struct IDwmWindow *, __int64))v16)(v16, v14);
        *(_QWORD *)(v14 + 40) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v16 + 24LL))(v16);
        v17 = CWindowList::SyncWindowData((CWindowList *)a1, v16, (struct CWindowData *)v14);
        v10 = v17;
        if ( v17 < 0 )
        {
          v19 = 2087;
LABEL_32:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, v19);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x806u);
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xEB4u);
          goto LABEL_73;
        }
LABEL_33:
        v10 = v17;
LABEL_34:
        if ( !v14 )
        {
          goto LABEL_73;
        }
        WindowText = InternalGetWindowText(*(HWND *)(v14 + 40), pString, 256);
        v22 = (unsigned __int16 **)(v14 + 16);
        v76 = (unsigned __int16 **)(v14 + 16);
        v23 = *(unsigned __int16 **)(v14 + 16);
        v24 = WindowText + 1;
        v25 = v24;
        if ( v23 == (unsigned __int16 *)(v14 + 804) )
        {
          if ( v24 > 26 )
          {
            v23 = (unsigned __int16 *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                          + 8LL))(
                                        WPF::g_pProcessHeap,
                                        2LL * v24);
            *v22 = v23;
            if ( !v23 )
            {
              v26 = -2147024882;
              v27 = -2147024882;
              v10 = -2147024882;
              v28 = 1573;
LABEL_52:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, v28);
              v74 = 0LL;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0xEBAu);
LABEL_73:
              LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
              return v10;
            }
          }
        }
        else if ( v24 > 26 )
        {
          v27 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 24LL))(
                  WPF::g_pProcessHeap,
                  v14 + 16,
                  2LL * v24);
          v26 = v27;
          v10 = v27;
          if ( v27 < 0 )
          {
            v28 = 1590;
            goto LABEL_52;
          }
          v23 = *v76;
          if ( !*v76 )
          {
            v26 = -2147024882;
            v27 = -2147024882;
            v10 = -2147024882;
            v28 = 1591;
            goto LABEL_52;
          }
        }
        else
        {
          (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
          *v22 = (unsigned __int16 *)(v14 + 804);
          v23 = (unsigned __int16 *)(v14 + 804);
        }
        if ( (unsigned __int64)(v25 - 1) > 0x7FFFFFFE )
        {
          v10 = -2147024809;
          v26 = -2147024809;
          if ( v25 )
          {
            *v23 = 0;
            v27 = -2147024809;
LABEL_51:
            v28 = 1595;
            goto LABEL_52;
          }
        }
        else
        {
          v29 = 2147483646 - v25;
          v21 = (char *)((char *)pString - (char *)v23);
          do
          {
            if ( !(v25 + v29) )
            {
              break;
            }
            v30 = *(_WORD *)&v21[(_QWORD)v23];
            if ( !v30 )
            {
              break;
            }
            *v23++ = v30;
            --v25;
          }
          while ( v25 );
          v31 = v23 - 1;
          if ( v25 )
          {
            v31 = v23;
          }
          *v31 = 0;
          v26 = -2147024774;
          if ( v25 )
          {
            v26 = 0;
          }
        }
        v27 = v26;
        v10 = v26;
        if ( v26 >= 0 )
        {
          v32 = *(_QWORD *)(v14 + 440);
          if ( v32 )
          {
            v33 = *(_DWORD *)(v32 + 88);
            if ( (v33 & 0x10000) == 0 )
            {
              *(_DWORD *)(v32 + 88) = v33 | 0x10000;
              for ( i = *(_QWORD *)(v32 + 24); i; i = *(_QWORD *)(i + 24) )
              {
                if ( (*(_BYTE *)(i + 88) & 1) != 0 )
                {
                  break;
                }
                (*(void (__fastcall **)(__int64, unsigned __int16 *, char *))(*(_QWORD *)i + 32LL))(i, v23, v21);
              }
            }
          }
          v35 = *(CWindowIconic **)(v14 + 488);
          if ( v35 && (LOBYTE(v23) = 1, v36 = CWindowIconic::OnTitleUpdated(v35, (__int64)v23), v10 = v36, v36 < 0) )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0xEC3u);
          }
          else
          {
            v37 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
            v38 = *(_DWORD *)(v37 + 368);
            if ( v38 )
            {
              v39 = *(_QWORD *)(v37 + 344);
              v40 = 0LL;
              while ( *(_QWORD *)(v40 + v39 + 8) != v14 )
              {
                LODWORD(v9) = (_DWORD)v9 + 1;
                v40 += 48LL;
                if ( (unsigned int)v9 >= v38 )
                {
                  goto LABEL_73;
                }
              }
              CTopLevelWindow::UpdateTitle(*(CTopLevelWindow **)(v39 + 48LL * (unsigned int)v9), *v76);
            }
          }
          goto LABEL_73;
        }
        goto LABEL_51;
      case 1073741837:
        if ( (_DWORD)a4 != 20 )
        {
          return v10;
        }
        CWindowList::ShellWindowChange(
          (CWindowList *)a1,
          (const struct MILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE *)a3);
        return 0;
      case 1073741838:
        if ( (_DWORD)a4 == 12 )
        {
          return (unsigned int)CWindowList::DesktopCreate(
                                 (CWindowList *)a1,
                                 (const struct MILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE *)a3);
        }
        return v10;
      case 1073741840:
        if ( (_DWORD)a4 != 12 )
        {
          return v10;
        }
        CWindowList::DesktopFree((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE *)a3);
        return 0;
      case 1073741847:
        return 0;
      case 1073741867:
        if ( (unsigned int)a4 > 0x18
          && *(_DWORD *)(a3 + 20) < 0xFFFFFFE8
          && (unsigned int)a4 >= *(_DWORD *)(a3 + 20) + 24
          && !*(_DWORD *)(a3 + 4) )
        {
          return (unsigned int)CWindowList::SetWindowAttribute(
                                 (CWindowList *)a1,
                                 (const struct MILCMD_DWM_WINDOWATTRIBUTE *)a3);
        }
        return v10;
      case 1073741869:
        if ( (_DWORD)a4 != 16 )
        {
          return v10;
        }
        CWindowList::AnimationChange((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_NOTIFYANIMATIONCHANGE *)a3);
        return 0;
      case 1073741874:
        GetDesktopID(1LL, (__int64)&v78);
        v12 = CDesktopManager::SendSwitchModeCommand(v78);
        v10 = v12;
        if ( v12 >= 0 )
        {
          return v10;
        }
        v74 = 0LL;
        v73 = 566;
        goto LABEL_12;
      case 1073741880:
        if ( (_DWORD)a4 == 8 )
        {
          return (unsigned int)CWindowList::RotationModeChange(
                                 (CWindowList *)a1,
                                 (const struct MILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE *)a3);
        }
        return v10;
      case 1073741887:
        if ( (_DWORD)a4 != 56 )
        {
          return v10;
        }
        v12 = CContactManager::OnContact(
                *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
                (const struct MILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT *)a3);
        v10 = v12;
        if ( v12 >= 0 )
        {
          return v10;
        }
        v74 = 0LL;
        v73 = 170;
        goto LABEL_12;
      case 1073741888:
        if ( (unsigned int)((_DWORD)a4 - 21) > 0x13D7 )
        {
          return v10;
        }
        if ( *(_DWORD *)(a3 + 8) >= 0xFFFFFFEC )
        {
          return v10;
        }
        if ( (_DWORD)a4 != *(_DWORD *)(a3 + 8) + 20 )
        {
          return v10;
        }
        v12 = CContactManager::OnMultiContact(
                *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
                (const struct MILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT *)a3);
        v10 = v12;
        if ( v12 >= 0 )
        {
          return v10;
        }
        v74 = 0LL;
        v73 = 193;
        goto LABEL_12;
      case 1073741906:
        if ( (_DWORD)a4 == 28 )
        {
          CWindowList::RegisterSharedVirtualDesktopVisual(
            *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
            *(HWND *)(a3 + 4),
            *(union _LARGE_INTEGER *)(a3 + 12),
            *(void **)(a3 + 20));
        }
        else
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x222u);
        }
        return v10;
      case 1073741914:
        if ( (_DWORD)a4 == 28 )
        {
          CWindowList::SetTaggedWindowRect(
            (CWindowList *)a1,
            (const struct MILCMD_DWM_REDIRECTION_SETTAGGEDWINDOWRECT *)a3);
        }
        else
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x23Du);
        }
        return v10;
      case 1073741915:
        if ( (_DWORD)a4 == 12 )
        {
          CWindowList::ClearTaggedWindowRect(
            (CWindowList *)a1,
            (const struct MILCMD_DWM_REDIRECTION_CLEARTAGGEDWINDOWRECT *)a3);
        }
        else
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x244u);
        }
        return v10;
      case 1073741923:
        if ( (_DWORD)a4 != 24 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x122u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        MagnifierControlForDesktop = CWindowList::GetMagnifierControlForDesktop(
                                       *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                                       *(_QWORD *)(a3 + 12));
        if ( MagnifierControlForDesktop )
        {
          v45 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)MagnifierControlForDesktop, a2, a3, a5);
          v10 = v45;
          if ( v45 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v45, 0x12Bu);
          }
        }
        goto LABEL_157;
      case 1073741924:
        if ( (_DWORD)a4 != 20 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x132u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v46 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 12));
        if ( v46 )
        {
          v47 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v46, a2, a3, a5);
          v10 = v47;
          if ( v47 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v47, 0x13Bu);
          }
        }
        goto LABEL_157;
      case 1073741925:
        if ( (_DWORD)a4 != 120 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x142u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v48 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 12));
        if ( v48 )
        {
          v49 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v48, a2, a3, a5);
          v10 = v49;
          if ( v49 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v49, 0x14Bu);
          }
        }
        goto LABEL_157;
      case 1073741926:
        if ( (_DWORD)a4 != 232 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x152u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v50 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 224));
        if ( v50 )
        {
          v51 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v50, a2, a3, a5);
          v10 = v51;
          if ( v51 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v51, 0x15Bu);
          }
        }
        goto LABEL_157;
      case 1073741927:
        if ( (_DWORD)a4 != 232 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x162u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v52 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 224));
        if ( v52 )
        {
          v53 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v52, a2, a3, a5);
          v10 = v53;
          if ( v53 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v53, 0x16Bu);
          }
        }
        goto LABEL_157;
      case 1073741930:
        if ( (_DWORD)a4 != 112 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x172u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v54 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 4));
        if ( v54 )
        {
          v55 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v54, a2, a3, a5);
          v10 = v55;
          if ( v55 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v55, 0x17Bu);
          }
        }
        goto LABEL_157;
      case 1073741931:
        if ( (_DWORD)a4 == 28 )
        {
          v75 = &CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v56 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                  *(_QWORD *)(a3 + 4));
          if ( v56
            && (v57 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v56, a2, a3, a5), v10 = v57, v57 < 0) )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v57, 0x18Bu);
            CGuard<CDwmCS>::~CGuard<CDwmCS>(&v75);
          }
          else
          {
            CDesktopManager::UpdateEnableClearForRenderTargets(CDesktopManager::s_pDesktopManagerInstance);
            CGuard<CDwmCS>::~CGuard<CDwmCS>(&v75);
          }
        }
        else
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x182u);
        }
        return v10;
      case 1073741932:
        v68 = *(_DWORD *)(a3 + 4);
        if ( v68 )
        {
          v69 = v68 - 1;
          if ( v69 )
          {
            if ( v69 != 1 )
            {
              v10 = -2147024809;
              v74 = 0LL;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x1F7u);
              return v10;
            }
            v12 = CWindowList::OnWindowArrangementEnd((CWindowList *)a1);
            v10 = v12;
            if ( v12 < 0 )
            {
              v74 = 0LL;
              v73 = 500;
              goto LABEL_12;
            }
            return v10;
          }
          v12 = CWindowList::OnWindowArrangementContinue(
                  (CWindowArrangementTransition **)a1,
                  (const struct tagRECT *)a3);
          v10 = v12;
          if ( v12 >= 0 )
          {
            return v10;
          }
          v74 = 0LL;
          v73 = 497;
        }
        else
        {
          v12 = CWindowList::OnWindowArrangementStart(
                  (CWindowArrangementTransition **)a1,
                  (const struct MILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION *)a3);
          v10 = v12;
          if ( v12 >= 0 )
          {
            return v10;
          }
          v74 = 0LL;
          v73 = 494;
        }
        goto LABEL_12;
      case 1073741933:
        if ( (_DWORD)a4 != 24 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x1FDu);
          return v10;
        }
        v12 = CWindowList::OnDwmShrinkMoveSizeWindowNotification(
                (CWindowList *)a1,
                *(HWND *)(a3 + 4),
                *(_DWORD *)(a3 + 12),
                *(struct tagPOINT *)(a3 + 16));
        v10 = v12;
        if ( v12 >= 0 )
        {
          return v10;
        }
        v74 = 0LL;
        v73 = 510;
        goto LABEL_12;
      case 1073741934:
        if ( (_DWORD)a4 != 20 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x203u);
          return v10;
        }
        v12 = CWindowList::OnSnapPreviewInsertAfterNotification(
                (CWindowList *)a1,
                *(HWND *)(a3 + 4),
                *(HWND *)(a3 + 12));
        v10 = v12;
        if ( v12 >= 0 )
        {
          return v10;
        }
        v74 = 0LL;
        v73 = 516;
        goto LABEL_12;
      case 1073741935:
        if ( (_DWORD)a4 == 12 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapToSnapAnimation>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_SnapToSnapAnimation>::GetImpl'::`2'::impl,
            1u,
            a3,
            a4);
          *(_BYTE *)(a1 + 682) = 1;
          *(_QWORD *)(a1 + 688) = *(_QWORD *)(a3 + 4);
        }
        else
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x20Au);
        }
        return v10;
      case 1073741936:
        if ( (_DWORD)a4 == 12 )
        {
          v78 = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          try
          {
            winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)v79);
            v70 = v79[0];
            if ( v79[0] )
            {
              v75 = 0LL;
              v71 = (**(__int64 (__fastcall ***)(_QWORD, __int64 *, _RTL_CRITICAL_SECTION **))v79[0])(
                      v79[0],
                      &winrt::impl::guid_v<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>,
                      &v75);
              if ( v71 < 0 )
              {
                winrt::throw_hresult(v71);
              }
              v9 = v75;
            }
            v76 = (unsigned __int16 **)v9;
            winrt::impl::consume_Udwm_Transitions_Private_IAnimationsTransitionManager<winrt::Udwm::Transitions::Private::IAnimationsTransitionManager>::OnMoveResizeInitiatedFromWorkAreaChange(
              &v76,
              *(_QWORD *)(a3 + 4));
            if ( v9 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v76);
            }
            if ( v70 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v79);
            }
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x21C,
              (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
              v72);
            v10 = (unsigned int)v77;
          }
          CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)&v78);
        }
        else
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x215u);
        }
        return v10;
      case 1073741937:
        if ( (_DWORD)a4 != 24 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x193u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v58 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 12));
        if ( v58 )
        {
          v59 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v58, a2, a3, a5);
          v10 = v59;
          if ( v59 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v59, 0x19Cu);
          }
        }
        goto LABEL_157;
      case 1073741938:
        if ( (_DWORD)a4 != 16 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x1A3u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v60 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 4));
        if ( v60 )
        {
          v61 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v60, a2, a3, a5);
          v10 = v61;
          if ( v61 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v61, 0x1ACu);
          }
        }
        goto LABEL_157;
      case 1073741939:
        if ( (_DWORD)a4 != 112 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x1B3u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v62 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 4));
        if ( v62 )
        {
          v63 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v62, a2, a3, a5);
          v10 = v63;
          if ( v63 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v63, 0x1BDu);
          }
        }
        goto LABEL_157;
      case 1073741940:
        if ( (_DWORD)a4 != 16 )
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x1C5u);
          return v10;
        }
        v75 = &CDesktopManager::s_csDwmInstance;
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
        v64 = CWindowList::GetMagnifierControlForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                *(_QWORD *)(a3 + 4));
        if ( v64 )
        {
          v65 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v64, a2, a3, a5);
          v10 = v65;
          if ( v65 < 0 )
          {
            v74 = 0LL;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v65, 0x1CFu);
          }
        }
        goto LABEL_157;
      case 1073741941:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_MagnifierWithinEdgesNoJitter>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_MagnifierWithinEdgesNoJitter>::GetImpl'::`2'::impl,
          1u,
          a3,
          a4);
        if ( v5 == 24 )
        {
          v75 = &CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v66 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                  *(_QWORD *)(a3 + 4));
          if ( v66 )
          {
            v67 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v66, a2, a3, a5);
            v10 = v67;
            if ( v67 < 0 )
            {
              v74 = 0LL;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v67, 0x1E2u);
            }
          }
LABEL_157:
          CGuard<CDwmCS>::~CGuard<CDwmCS>(&v75);
        }
        else
        {
          v10 = -2003303421;
          v74 = 0LL;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x1D8u);
        }
        return v10;
      case 1073741943:
        if ( (_DWORD)a4 == 4 )
        {
          try
          {
            winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v75);
            v41 = v75;
            if ( v75 )
            {
              v76 = 0LL;
              v43 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, __int64 *, unsigned __int16 ***))v75->DebugInfo->Type)(
                      v75,
                      &winrt::impl::guid_v<winrt::Udwm::Transitions::Private::IRotationTransitionManager>,
                      &v76);
              if ( v43 < 0 )
              {
                winrt::throw_hresult(v43);
              }
              v42 = v76;
              v77 = v76;
            }
            else
            {
              v77 = 0LL;
              v42 = 0LL;
            }
            winrt::impl::consume_Udwm_Transitions_Private_IRotationTransitionManager<winrt::Udwm::Transitions::Private::IRotationTransitionManager>::SkipAnimationDelays(&v77);
            if ( v42 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v77);
            }
            if ( v41 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v75);
            }
            v10 = 0;
          }
          catch ( ... )
          {
            return (unsigned int)-2147467259;
          }
        }
        return v10;
      default:
        return v10;
    }
  }
  switch ( a2 )
  {
    case 1073741861:
      v12 = CWindowList::StartupBegin((CWindowList *)a1);
      v10 = v12;
      if ( v12 < 0 )
      {
        v74 = 0LL;
        v73 = 593;
        goto LABEL_12;
      }
      break;
    case 1073741862:
      v12 = CWindowList::StartupEnd((CWindowList *)a1);
      v10 = v12;
      if ( v12 < 0 )
      {
        v74 = 0LL;
        v73 = 597;
        goto LABEL_12;
      }
      break;
    case 1073741871:
      v12 = CWindowList::ModeChange((CWindowList *)a1);
      v10 = v12;
      if ( v12 < 0 )
      {
        v74 = 0LL;
        v73 = 601;
        goto LABEL_12;
      }
      break;
    case 1073741872:
      if ( (_DWORD)a4 == 8 )
      {
        v12 = CWindowList::SettingsChange(
                (CWindowList *)a1,
                (const struct MILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE *)a3);
        v10 = v12;
        if ( v12 < 0 )
        {
          v74 = 0LL;
          v73 = 607;
LABEL_12:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, v73);
        }
      }
      break;
    case 1073741891:
      if ( (_DWORD)a4 == 12 )
      {
        CContactManager::OnShowContact(
          *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
          (const struct MILCMD_DWM_REDIRECTION_SHOWCONTACT *)a3);
        return 0;
      }
      break;
    case 1073741892:
      if ( (_DWORD)a4 == 20 )
      {
        CContactManager::OnTether(
          *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
          (const struct MILCMD_DWM_REDIRECTION_TETHERCONTACT *)a3);
        return 0;
      }
      break;
    case 1073741898:
      if ( (_DWORD)a4 == 8 )
      {
        CWindowList::EndTransition((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_ENDTRANSITION *)a3);
        return 0;
      }
      break;
    case 1073741910:
      if ( (_DWORD)a4 == 12 )
      {
        CImmersiveIconicBitmapRegistry::SetNotifyWindow(
          *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 30),
          *(HWND *)(a3 + 4));
        return 0;
      }
      break;
    case 1073741947:
      if ( (_DWORD)a4 == 8 )
      {
        v10 = CAnalogCompositorManager::SetExclusiveView(*(_DWORD *)(a3 + 4));
      }
      else
      {
        v10 = -2003303421;
        v74 = 0LL;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2003303421, 0x288u);
      }
      break;
    default:
      return v10;
  }
  return v10;
}
