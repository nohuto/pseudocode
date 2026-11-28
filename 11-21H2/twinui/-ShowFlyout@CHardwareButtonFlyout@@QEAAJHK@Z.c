/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1800EEF10
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1803DD0E0 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803EAC80 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803EB3AC (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1800EEA6C (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1800EEAE4 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1800EEDBA (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EA004 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803EAE34 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EB1F0 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x1803EB96C (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x1803EBE60 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803EC870 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803F1B54 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, int a2, __int64 a3)
{
  int v3; // r13d
  int DefaultEndpoint; // esi
  char v7; // r12
  int v8; // r14d
  LONG WindowLongW; // eax
  LONG v10; // r8d
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  DirectUI::Element *v23; // rbx
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  __int64 v26; // rdx
  unsigned int v27; // edx
  CHardwareButtonFlyout *v28; // rcx
  HICON *v29; // rbx
  int v30; // eax
  int v31; // edx
  HICON v32; // rax
  DirectUI::Element *v33; // rbx
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  DirectUI::Element *v36; // rbx
  DirectUI::Element *v37; // r15
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // rbx
  CHardwareButtonFlyout *v40; // rcx
  HICON v41; // rdx
  HICON v42; // rax
  CHardwareButtonFlyout *v43; // rcx
  HICON v44; // rdx
  HICON v45; // rax
  CHardwareButtonFlyout *v46; // rcx
  DirectUI::Element *v47; // rbx
  unsigned __int16 v48; // ax
  struct DirectUI::Element *v49; // rax
  DirectUI::Element *v50; // rbx
  struct DirectUI::Element *v51; // r15
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rbx
  CHardwareButtonFlyout *v54; // rcx
  HICON v55; // rdx
  HICON v56; // rax
  HICON v57; // rdx
  HICON v58; // rax
  DirectUI::Element *v59; // rbx
  unsigned __int16 v60; // ax
  DirectUI::Element *v61; // rax
  DirectUI::Element *v62; // r14
  int v63; // edx
  UINT v64; // edx
  __int64 v65; // r8
  DirectUI::Element *v67; // rbx
  unsigned __int16 v68; // ax
  DirectUI::Element *v69; // rax
  CHardwareButtonFlyout *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rdx
  tagAR_STATE pState[2]; // [rsp+30h] [rbp-D0h] BYREF
  DirectUI::Element *v75; // [rsp+38h] [rbp-C8h]
  DirectUI::Element *v76; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v77; // [rsp+48h] [rbp-B8h]
  WCHAR v78[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &TDBN_AudioFlyout_Display_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v78);
  DefaultEndpoint = 0;
  v7 = 1;
  v8 = ScaleRelativePixelsForDevice(0LL);
  IsWindowVisible(*((HWND *)this + 12));
  *((_BYTE *)this + 242) = 0;
  *((_BYTE *)this + 440) = 0;
  if ( *((_BYTE *)this + 240) || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 12), -20);
    if ( a2 == 5 )
      v10 = WindowLongW | 0x20;
    else
      v10 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*((HWND *)this + 12), -20, v10);
    v11 = (DirectUI::Element *)*((_QWORD *)this + 11);
    v12 = StrToID(L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent(v11, v12);
    v14 = (DirectUI::Element *)*((_QWORD *)this + 11);
    *(_QWORD *)pState = Descendent;
    v15 = StrToID(L"AudioRoot");
    v16 = DirectUI::Element::FindDescendent(v14, v15);
    v17 = (DirectUI::Element *)*((_QWORD *)this + 11);
    *(_QWORD *)v78 = v16;
    v18 = StrToID(L"RadioRoot");
    v19 = DirectUI::Element::FindDescendent(v17, v18);
    v20 = (DirectUI::Element *)*((_QWORD *)this + 11);
    v75 = v19;
    v21 = StrToID(L"AutoLockRoot");
    v22 = DirectUI::Element::FindDescendent(v20, v21);
    v23 = (DirectUI::Element *)*((_QWORD *)this + 11);
    v76 = v22;
    v24 = StrToID(L"PrivacyUIRoot");
    v25 = DirectUI::Element::FindDescendent(v23, v24);
    LOBYTE(v26) = 1;
    v77 = v25;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
      v26);
    if ( (a2 & 0xFFFFFFFB) == 0 )
    {
      *((_BYTE *)this + 242) = a2 == 4;
      v71 = *((_QWORD *)this + 52);
      if ( v71 && !*(_BYTE *)(v71 + 8)
        || (DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(
                                *((CEndpointManager **)this + 3),
                                (struct CEndpointMonitor **)this + 52),
            DefaultEndpoint >= 0) )
      {
        CHardwareButtonFlyout::RespondToAudioChangeNotification(this, *((struct CEndpointMonitor **)this + 52), 0);
      }
      else
      {
        v7 = 0;
      }
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
      DirectUI::Element::SetLayoutPos(v75, -3);
      DirectUI::Element::SetLayoutPos(v76, -3);
      DirectUI::Element::SetLayoutPos(v77, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v78, 4);
      *((_DWORD *)this + 92) = 0;
      LOBYTE(v72) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
        v72);
      goto LABEL_85;
    }
    switch ( a2 )
    {
      case 3:
        if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v28) )
        {
          v29 = (HICON *)((char *)this + 232);
          if ( !*((_QWORD *)this + 29) )
          {
            v30 = ScaleRelativePixelsForDevice(0LL);
            v31 = 5412;
LABEL_15:
            IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), v31, v30, v30, (__int64)v29);
            v32 = DuplicateIcon(0LL, *v29);
            DUI_SetElementIcon(*((_QWORD *)this + 45), v32);
          }
        }
        else
        {
          v29 = (HICON *)((char *)this + 224);
          if ( !*((_QWORD *)this + 28) )
          {
            v30 = ScaleRelativePixelsForDevice(0LL);
            v31 = 5411;
            goto LABEL_15;
          }
        }
        CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
        DirectUI::Element::SetLayoutPos(v75, -3);
        DirectUI::Element::SetLayoutPos(v76, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v78, -3);
        DirectUI::Element::SetLayoutPos(v77, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, 4);
        *((_DWORD *)this + 92) = 5;
LABEL_86:
        CHardwareButtonFlyout::RefreshFlyoutWindow(this, v27);
        LOBYTE(v73) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
          v73);
        goto LABEL_68;
      case 1:
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v78, -3);
        DirectUI::Element::SetLayoutPos(v76, -3);
        DirectUI::Element::SetLayoutPos(v77, -3);
        DirectUI::Element::SetLayoutPos(v75, 4);
        memset_0(Buffer, 0, 0x200uLL);
        v33 = (DirectUI::Element *)*((_QWORD *)this + 11);
        v34 = StrToID(L"RadioStateElement");
        v35 = DirectUI::Element::FindDescendent(v33, v34);
        v36 = (DirectUI::Element *)*((_QWORD *)this + 11);
        v37 = v35;
        v38 = StrToID(L"AirplaneIconElement");
        v39 = DirectUI::Element::FindDescendent(v36, v38);
        if ( v3 == 3 )
        {
          LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
          if ( *((_QWORD *)this + 19) )
          {
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v40) )
            {
              v41 = (HICON)*((_QWORD *)this + 22);
              if ( !v41 )
              {
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5408, v8, v8, (__int64)this + 176);
                v41 = (HICON)*((_QWORD *)this + 22);
              }
            }
            else
            {
              v41 = (HICON)*((_QWORD *)this + 20);
              if ( !v41 )
              {
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5406, v8, v8, (__int64)this + 160);
                v41 = (HICON)*((_QWORD *)this + 20);
              }
            }
            v42 = DuplicateIcon(0LL, v41);
            DUI_SetElementIcon(v39, v42);
            *((_DWORD *)this + 92) = 3;
          }
        }
        else
        {
          if ( v3 != 4 )
            goto LABEL_86;
          LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
          if ( *((_QWORD *)this + 19) )
          {
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v43) )
            {
              v44 = (HICON)*((_QWORD *)this + 23);
              if ( !v44 )
              {
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5409, v8, v8, (__int64)this + 184);
                v44 = (HICON)*((_QWORD *)this + 23);
              }
            }
            else
            {
              v44 = (HICON)*((_QWORD *)this + 21);
              if ( !v44 )
              {
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5407, v8, v8, (__int64)this + 168);
                v44 = (HICON)*((_QWORD *)this + 21);
              }
            }
            v45 = DuplicateIcon(0LL, v44);
            DUI_SetElementIcon(v39, v45);
            *((_DWORD *)this + 92) = 4;
          }
        }
        if ( *((_DWORD *)this + 101) && DirectUI::Element::GetDirection(v37) != 1 )
          DirectUI::Element::SetDirection(v37, 1);
        DirectUI::Element::SetContentString(v37, (const unsigned __int16 *)Buffer);
        CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v46, v37, Buffer, *((OLECHAR **)this + 4));
        DirectUI::Element::SetAccValue(v39, (const unsigned __int16 *)Buffer);
        goto LABEL_86;
      case 2:
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
        DirectUI::Element::SetLayoutPos(v75, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v78, -3);
        DirectUI::Element::SetLayoutPos(v76, 4);
        DirectUI::Element::SetLayoutPos(v77, -3);
        v47 = (DirectUI::Element *)*((_QWORD *)this + 11);
        v48 = StrToID(L"LockStateElement");
        v49 = DirectUI::Element::FindDescendent(v47, v48);
        v50 = (DirectUI::Element *)*((_QWORD *)this + 11);
        v51 = v49;
        v52 = StrToID(L"AutoLockIconElement");
        v53 = DirectUI::Element::FindDescendent(v50, v52);
        GetAutoRotationState(pState);
        memset_0(Buffer, 0, 0x200uLL);
        if ( pState[0] )
        {
          if ( pState[0] == AR_DISABLED )
          {
            LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, Buffer, 256);
            if ( *((_QWORD *)this + 19) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v54) )
              {
                v55 = (HICON)*((_QWORD *)this + 27);
                if ( !v55 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5405, v8, v8, (__int64)this + 216);
                  v55 = (HICON)*((_QWORD *)this + 27);
                }
              }
              else
              {
                v55 = (HICON)*((_QWORD *)this + 25);
                if ( !v55 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5403, v8, v8, (__int64)this + 200);
                  v55 = (HICON)*((_QWORD *)this + 25);
                }
              }
              v56 = DuplicateIcon(0LL, v55);
              DUI_SetElementIcon(v53, v56);
              *((_DWORD *)this + 92) = 2;
            }
          }
          else
          {
            v7 = 0;
          }
        }
        else
        {
          LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, Buffer, 256);
          if ( *((_QWORD *)this + 19) )
          {
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v54) )
            {
              v57 = (HICON)*((_QWORD *)this + 26);
              if ( !v57 )
              {
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5404, v8, v8, (__int64)this + 208);
                v57 = (HICON)*((_QWORD *)this + 26);
              }
            }
            else
            {
              v57 = (HICON)*((_QWORD *)this + 24);
              if ( !v57 )
              {
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5402, v8, v8, (__int64)this + 192);
                v57 = (HICON)*((_QWORD *)this + 24);
              }
            }
            v58 = DuplicateIcon(0LL, v57);
            DUI_SetElementIcon(v53, v58);
            *((_DWORD *)this + 92) = 1;
          }
        }
        CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v54, v51, Buffer, *((OLECHAR **)this + 5));
        DirectUI::Element::SetContentString(v51, (const unsigned __int16 *)Buffer);
        DirectUI::Element::SetAccValue(v53, (const unsigned __int16 *)Buffer);
LABEL_85:
        if ( v7 )
          goto LABEL_86;
LABEL_67:
        ShowWindow(*((HWND *)this + 12), 0);
        goto LABEL_68;
    }
    if ( a2 != 5 )
      goto LABEL_86;
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
    DirectUI::Element::SetLayoutPos(v75, -3);
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v78, -3);
    DirectUI::Element::SetLayoutPos(v76, -3);
    DirectUI::Element::SetLayoutPos(v77, 4);
    if ( v3 == 4 )
    {
      v7 = 0;
    }
    else
    {
      *(_QWORD *)v78 = 0LL;
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, (((v3 - 1) & 0xFFFFFFFD) != 0) + 8835, v78, 4) - 1) > 3 )
        goto LABEL_66;
      v59 = (DirectUI::Element *)*((_QWORD *)this + 11);
      v60 = StrToID(L"PrivacyUIHwIconElement");
      v61 = DirectUI::Element::FindDescendent(v59, v60);
      v62 = v61;
      if ( !v61 )
        goto LABEL_72;
      DefaultEndpoint = DirectUI::Element::SetContentString(v61, (const unsigned __int16 *)v78);
      if ( DefaultEndpoint < 0 )
        goto LABEL_67;
      memset_0(Buffer, 0, 0x208uLL);
      v63 = 0;
      if ( (unsigned int)(v3 - 2) <= 1 )
      {
        LOBYTE(v63) = v3 != 3;
        v64 = v63 + 8837;
      }
      else
      {
        LOBYTE(v63) = v3 != 1;
        v64 = v63 + 8833;
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v64, Buffer, 260) - 1) > 0x103 )
      {
LABEL_66:
        DefaultEndpoint = -2147024774;
        goto LABEL_67;
      }
      v67 = (DirectUI::Element *)*((_QWORD *)this + 11);
      v68 = StrToID(L"PrivacyUIHwDescriptionElement");
      v69 = DirectUI::Element::FindDescendent(v67, v68);
      if ( !v69 )
      {
LABEL_72:
        DefaultEndpoint = -2147418113;
        goto LABEL_67;
      }
      DefaultEndpoint = DirectUI::Element::SetContentString(v69, (const unsigned __int16 *)Buffer);
      if ( DefaultEndpoint < 0 )
        goto LABEL_67;
      DefaultEndpoint = DirectUI::Element::SetAccValue(v62, (const unsigned __int16 *)Buffer);
      if ( DefaultEndpoint < 0 )
        goto LABEL_67;
      DefaultEndpoint = CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
                          v70,
                          v62,
                          Buffer,
                          *((OLECHAR **)this + 6));
    }
    if ( DefaultEndpoint < 0 )
      goto LABEL_67;
    goto LABEL_85;
  }
LABEL_68:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &TDBN_AudioFlyout_Display_Stop,
      v65,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v78);
  return (unsigned int)DefaultEndpoint;
}
