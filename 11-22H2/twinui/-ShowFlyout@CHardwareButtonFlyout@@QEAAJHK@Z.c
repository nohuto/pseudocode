/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1801193C6
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180118E00 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803EED88 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x180118ECE (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x180118F46 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x18011921C (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180119F2A (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x18011A16C (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x18011A20C (IsolationAwareLoadIconWithScaleDown.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EDC9C (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?_ComputeNotificationDuration@@YAKXZ @ 0x1803EF164 (-_ComputeNotificationDuration@@YAKXZ.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803EFCEC (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803F472C (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, int a2, __int64 a3)
{
  int v3; // r13d
  int DefaultEndpoint; // esi
  char v7; // r12
  int v8; // eax
  int v9; // r14d
  LONG WindowLongW; // eax
  LONG v11; // r8d
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  CHardwareButtonFlyout *v26; // rcx
  HICON *v27; // rbx
  int v28; // eax
  int v29; // edx
  HICON v30; // rax
  DirectUI::Element *v31; // rbx
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // rax
  DirectUI::Element *v34; // rbx
  DirectUI::Element *v35; // r12
  unsigned __int16 v36; // ax
  DirectUI::Element *v37; // rbx
  CHardwareButtonFlyout *v38; // rcx
  HICON *v39; // r15
  int v40; // edx
  HICON v41; // rax
  CHardwareButtonFlyout *v42; // rcx
  HICON *v43; // r15
  int v44; // edx
  HICON v45; // rax
  CHardwareButtonFlyout *v46; // rcx
  DirectUI::Element *v47; // rbx
  unsigned __int16 v48; // ax
  struct DirectUI::Element *v49; // rax
  DirectUI::Element *v50; // rbx
  struct DirectUI::Element *v51; // r13
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rbx
  CHardwareButtonFlyout *v54; // rcx
  HICON *v55; // r15
  int v56; // edx
  HICON v57; // rax
  HICON *v58; // r15
  int v59; // edx
  HICON v60; // rax
  DirectUI::Element *v61; // rbx
  unsigned __int16 v62; // ax
  DirectUI::Element *v63; // rax
  DirectUI::Element *v64; // r14
  int v65; // edx
  UINT v66; // edx
  __int64 v67; // r8
  DirectUI::Element *v69; // rbx
  unsigned __int16 v70; // ax
  DirectUI::Element *v71; // rax
  CHardwareButtonFlyout *v72; // rcx
  __int64 v73; // rax
  tagAR_STATE pState[2]; // [rsp+38h] [rbp-D0h] BYREF
  DirectUI::Element *v75; // [rsp+40h] [rbp-C8h]
  DirectUI::Element *v76; // [rsp+48h] [rbp-C0h]
  DirectUI::Element *v77; // [rsp+50h] [rbp-B8h]
  WCHAR v78[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+68h] [rbp-A0h] BYREF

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
  ScaleRelativePixelsForDevice(0LL);
  v9 = v8;
  *((_BYTE *)this + 234) = 0;
  *((_BYTE *)this + 432) = 0;
  if ( *((_BYTE *)this + 232) || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 11), -20);
    if ( a2 == 5 )
      v11 = WindowLongW | 0x20;
    else
      v11 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*((HWND *)this + 11), -20, v11);
    v12 = (DirectUI::Element *)*((_QWORD *)this + 10);
    v13 = StrToID(L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent(v12, v13);
    v15 = (DirectUI::Element *)*((_QWORD *)this + 10);
    *(_QWORD *)pState = Descendent;
    v16 = StrToID(L"AudioRoot");
    v17 = DirectUI::Element::FindDescendent(v15, v16);
    v18 = (DirectUI::Element *)*((_QWORD *)this + 10);
    *(_QWORD *)v78 = v17;
    v19 = StrToID(L"RadioRoot");
    v20 = DirectUI::Element::FindDescendent(v18, v19);
    v21 = (DirectUI::Element *)*((_QWORD *)this + 10);
    v75 = v20;
    v22 = StrToID(L"AutoLockRoot");
    v23 = DirectUI::Element::FindDescendent(v21, v22);
    v24 = (DirectUI::Element *)*((_QWORD *)this + 10);
    v76 = v23;
    v25 = StrToID(L"PrivacyUIRoot");
    v77 = DirectUI::Element::FindDescendent(v24, v25);
    if ( (a2 & 0xFFFFFFFB) == 0 )
    {
      *((_BYTE *)this + 234) = a2 == 4;
      v73 = *((_QWORD *)this + 51);
      if ( v73 && !*(_BYTE *)(v73 + 8)
        || (DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(
                                *((CEndpointManager **)this + 3),
                                (struct CEndpointMonitor **)this + 51),
            DefaultEndpoint >= 0) )
      {
        CHardwareButtonFlyout::RespondToAudioChangeNotification(this, *((struct CEndpointMonitor **)this + 51), 0);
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
      *((_DWORD *)this + 90) = 0;
LABEL_89:
      if ( v7 )
        goto LABEL_90;
LABEL_71:
      ShowWindow(*((HWND *)this + 11), 0);
      goto LABEL_72;
    }
    switch ( a2 )
    {
      case 3:
        if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v26) )
        {
          v27 = (HICON *)((char *)this + 224);
          if ( !*((_QWORD *)this + 28) )
          {
            ScaleRelativePixelsForDevice(0LL);
            v29 = 5412;
LABEL_15:
            IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v29, v28, v28, (__int64)v27);
            v30 = DuplicateIcon(0LL, *v27);
            DUI_SetElementIcon(*((_QWORD *)this + 44), v30);
          }
        }
        else
        {
          v27 = (HICON *)((char *)this + 216);
          if ( !*((_QWORD *)this + 27) )
          {
            ScaleRelativePixelsForDevice(0LL);
            v29 = 5411;
            goto LABEL_15;
          }
        }
        CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
        DirectUI::Element::SetLayoutPos(v75, -3);
        DirectUI::Element::SetLayoutPos(v76, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v78, -3);
        DirectUI::Element::SetLayoutPos(v77, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, 4);
        *((_DWORD *)this + 90) = 5;
LABEL_90:
        CHardwareButtonFlyout::StartDismissTimer(this);
        goto LABEL_72;
      case 1:
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v78, -3);
        DirectUI::Element::SetLayoutPos(v76, -3);
        DirectUI::Element::SetLayoutPos(v77, -3);
        DirectUI::Element::SetLayoutPos(v75, 4);
        memset_0(Buffer, 0, 0x200uLL);
        v31 = (DirectUI::Element *)*((_QWORD *)this + 10);
        v32 = StrToID(L"RadioStateElement");
        v33 = DirectUI::Element::FindDescendent(v31, v32);
        v34 = (DirectUI::Element *)*((_QWORD *)this + 10);
        v35 = v33;
        v36 = StrToID(L"AirplaneIconElement");
        v37 = DirectUI::Element::FindDescendent(v34, v36);
        if ( v3 == 3 )
        {
          LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
          if ( !*((_QWORD *)this + 18) )
            goto LABEL_36;
          if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v38) )
          {
            v39 = (HICON *)((char *)this + 168);
            if ( !*((_QWORD *)this + 21) )
            {
              v40 = 5408;
LABEL_25:
              IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v40, v9, v9, (__int64)v39);
            }
          }
          else
          {
            v39 = (HICON *)((char *)this + 152);
            if ( !*((_QWORD *)this + 19) )
            {
              v40 = 5406;
              goto LABEL_25;
            }
          }
          v41 = DuplicateIcon(0LL, *v39);
          DUI_SetElementIcon(v37, v41);
          *((_DWORD *)this + 90) = 3;
          goto LABEL_36;
        }
        if ( v3 != 4 )
          goto LABEL_90;
        LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
        if ( !*((_QWORD *)this + 18) )
        {
LABEL_36:
          if ( *((_DWORD *)this + 99) && DirectUI::Element::GetDirection(v35) != 1 )
            DirectUI::Element::SetDirection(v35, 1);
          DirectUI::Element::SetContentString(v35, (const unsigned __int16 *)Buffer);
          CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v46, v35, Buffer, *((OLECHAR **)this + 4));
          DirectUI::Element::SetAccValue(v37, (const unsigned __int16 *)Buffer);
          goto LABEL_90;
        }
        if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v42) )
        {
          v43 = (HICON *)((char *)this + 176);
          if ( !*((_QWORD *)this + 22) )
          {
            v44 = 5409;
LABEL_34:
            IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v44, v9, v9, (__int64)v43);
          }
        }
        else
        {
          v43 = (HICON *)((char *)this + 160);
          if ( !*((_QWORD *)this + 20) )
          {
            v44 = 5407;
            goto LABEL_34;
          }
        }
        v45 = DuplicateIcon(0LL, *v43);
        DUI_SetElementIcon(v37, v45);
        *((_DWORD *)this + 90) = 4;
        goto LABEL_36;
      case 2:
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
        DirectUI::Element::SetLayoutPos(v75, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v78, -3);
        DirectUI::Element::SetLayoutPos(v76, 4);
        DirectUI::Element::SetLayoutPos(v77, -3);
        v47 = (DirectUI::Element *)*((_QWORD *)this + 10);
        v48 = StrToID(L"LockStateElement");
        v49 = DirectUI::Element::FindDescendent(v47, v48);
        v50 = (DirectUI::Element *)*((_QWORD *)this + 10);
        v51 = v49;
        v52 = StrToID(L"AutoLockIconElement");
        v53 = DirectUI::Element::FindDescendent(v50, v52);
        GetAutoRotationState(pState);
        memset_0(Buffer, 0, 0x200uLL);
        if ( pState[0] )
        {
          if ( pState[0] != AR_DISABLED )
          {
            v7 = 0;
LABEL_60:
            CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v54, v51, Buffer, *((OLECHAR **)this + 5));
            DirectUI::Element::SetContentString(v51, (const unsigned __int16 *)Buffer);
            DirectUI::Element::SetAccValue(v53, (const unsigned __int16 *)Buffer);
            goto LABEL_89;
          }
          LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, Buffer, 256);
          if ( !*((_QWORD *)this + 18) )
            goto LABEL_60;
          if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v54) )
          {
            v55 = (HICON *)((char *)this + 208);
            if ( !*((_QWORD *)this + 26) )
            {
              v56 = 5405;
LABEL_50:
              IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v56, v9, v9, (__int64)v55);
            }
          }
          else
          {
            v55 = (HICON *)((char *)this + 192);
            if ( !*((_QWORD *)this + 24) )
            {
              v56 = 5403;
              goto LABEL_50;
            }
          }
          v57 = DuplicateIcon(0LL, *v55);
          DUI_SetElementIcon(v53, v57);
          *((_DWORD *)this + 90) = 2;
          goto LABEL_60;
        }
        LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, Buffer, 256);
        if ( !*((_QWORD *)this + 18) )
          goto LABEL_60;
        if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v54) )
        {
          v58 = (HICON *)((char *)this + 200);
          if ( !*((_QWORD *)this + 25) )
          {
            v59 = 5404;
LABEL_58:
            IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v59, v9, v9, (__int64)v58);
          }
        }
        else
        {
          v58 = (HICON *)((char *)this + 184);
          if ( !*((_QWORD *)this + 23) )
          {
            v59 = 5402;
            goto LABEL_58;
          }
        }
        v60 = DuplicateIcon(0LL, *v58);
        DUI_SetElementIcon(v53, v60);
        *((_DWORD *)this + 90) = 1;
        goto LABEL_60;
    }
    if ( a2 != 5 )
      goto LABEL_90;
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
        goto LABEL_70;
      v61 = (DirectUI::Element *)*((_QWORD *)this + 10);
      v62 = StrToID(L"PrivacyUIHwIconElement");
      v63 = DirectUI::Element::FindDescendent(v61, v62);
      v64 = v63;
      if ( !v63 )
        goto LABEL_76;
      DefaultEndpoint = DirectUI::Element::SetContentString(v63, (const unsigned __int16 *)v78);
      if ( DefaultEndpoint < 0 )
        goto LABEL_71;
      memset_0(Buffer, 0, 0x208uLL);
      v65 = 0;
      if ( (unsigned int)(v3 - 2) <= 1 )
      {
        LOBYTE(v65) = v3 != 3;
        v66 = v65 + 8837;
      }
      else
      {
        LOBYTE(v65) = v3 != 1;
        v66 = v65 + 8833;
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v66, Buffer, 260) - 1) > 0x103 )
      {
LABEL_70:
        DefaultEndpoint = -2147024774;
        goto LABEL_71;
      }
      v69 = (DirectUI::Element *)*((_QWORD *)this + 10);
      v70 = StrToID(L"PrivacyUIHwDescriptionElement");
      v71 = DirectUI::Element::FindDescendent(v69, v70);
      if ( !v71 )
      {
LABEL_76:
        DefaultEndpoint = -2147418113;
        goto LABEL_71;
      }
      DefaultEndpoint = DirectUI::Element::SetContentString(v71, (const unsigned __int16 *)Buffer);
      if ( DefaultEndpoint < 0 )
        goto LABEL_71;
      DefaultEndpoint = DirectUI::Element::SetAccValue(v64, (const unsigned __int16 *)Buffer);
      if ( DefaultEndpoint < 0 )
        goto LABEL_71;
      DefaultEndpoint = CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
                          v72,
                          v64,
                          Buffer,
                          *((OLECHAR **)this + 6));
    }
    if ( DefaultEndpoint < 0 )
      goto LABEL_71;
    goto LABEL_89;
  }
LABEL_72:
  *((_DWORD *)this + 32) = _ComputeNotificationDuration();
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &TDBN_AudioFlyout_Display_Stop,
      v67,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v78);
  return (unsigned int)DefaultEndpoint;
}
