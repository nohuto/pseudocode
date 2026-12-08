/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ
 *     __security_check_cookie
 *     IsolationAwareLoadIconWithScaleDown
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, __int64 a2, __int64 a3)
{
  int v3; // r13d
  int v4; // r15d
  int DefaultEndpoint; // esi
  char v7; // r12
  __int64 v8; // rdx
  DirectUI *v9; // r8
  unsigned int v10; // r14d
  LONG WindowLongW; // eax
  LONG v12; // r8d
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 Descendent; // rax
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  ULONGLONG v18; // rax
  __int64 v19; // rbx
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  __int64 v25; // rbx
  unsigned __int16 v26; // ax
  CHardwareButtonFlyout *v27; // rcx
  __int64 v28; // rdx
  HICON *v29; // rbx
  unsigned int v30; // eax
  __int64 v31; // rdx
  HICON v32; // rax
  __int64 v33; // rbx
  unsigned __int16 v34; // ax
  __int64 v35; // rax
  __int64 v36; // rbx
  struct DirectUI::Element *v37; // r12
  unsigned __int16 v38; // ax
  __int64 v39; // rbx
  CHardwareButtonFlyout *v40; // rcx
  HICON *v41; // r15
  __int64 v42; // rdx
  HICON v43; // rax
  CHardwareButtonFlyout *v44; // rcx
  HICON *v45; // r15
  __int64 v46; // rdx
  HICON v47; // rax
  CHardwareButtonFlyout *v48; // rcx
  __int64 v49; // rbx
  unsigned __int16 v50; // ax
  __int64 v51; // rax
  __int64 v52; // rbx
  struct DirectUI::Element *v53; // r13
  unsigned __int16 v54; // ax
  __int64 v55; // rbx
  CHardwareButtonFlyout *v56; // rcx
  HICON *v57; // r15
  __int64 v58; // rdx
  HICON v59; // rax
  HICON *v60; // r15
  __int64 v61; // rdx
  HICON v62; // rax
  __int64 v63; // rbx
  unsigned __int16 v64; // ax
  __int64 v65; // rax
  struct DirectUI::Element *v66; // r14
  int v67; // edx
  UINT v68; // edx
  __int64 v69; // r8
  __int64 v71; // rbx
  unsigned __int16 v72; // ax
  __int64 v73; // rax
  CHardwareButtonFlyout *v74; // rcx
  __int64 v75; // rax
  tagAR_STATE pState[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v77; // [rsp+40h] [rbp-C8h]
  __int64 v78; // [rsp+48h] [rbp-C0h]
  __int64 v79; // [rsp+50h] [rbp-B8h]
  _EVENT_DATA_DESCRIPTOR v80; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+68h] [rbp-A0h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &TDBN_AudioFlyout_Display_Start,
      a3,
      1u,
      &v80);
  }
  DefaultEndpoint = 0;
  v7 = 1;
  v10 = ScaleRelativePixelsForDevice(0LL, a2);
  *((_BYTE *)this + 234) = 0;
  *((_BYTE *)this + 432) = 0;
  if ( *((_BYTE *)this + 232)
    || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this, v8, v9), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 11), -20);
    if ( v4 == 5 )
    {
      v12 = WindowLongW | 0x20;
    }
    else
    {
      v12 = (WindowLongW ^ 0x20) & WindowLongW;
    }
    SetWindowLongW(*((HWND *)this + 11), -20, v12);
    v13 = *((_QWORD *)this + 10);
    v14 = StrToID((__int64)L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent(v13, v14);
    v16 = *((_QWORD *)this + 10);
    *(_QWORD *)pState = Descendent;
    v17 = StrToID((__int64)L"AudioRoot");
    v18 = DirectUI::Element::FindDescendent(v16, v17);
    v19 = *((_QWORD *)this + 10);
    v80.Ptr = v18;
    v20 = StrToID((__int64)L"RadioRoot");
    v21 = DirectUI::Element::FindDescendent(v19, v20);
    v22 = *((_QWORD *)this + 10);
    v77 = v21;
    v23 = StrToID((__int64)L"AutoLockRoot");
    v24 = DirectUI::Element::FindDescendent(v22, v23);
    v25 = *((_QWORD *)this + 10);
    v78 = v24;
    v26 = StrToID((__int64)L"PrivacyUIRoot");
    v79 = DirectUI::Element::FindDescendent(v25, v26);
    if ( (v4 & 0xFFFFFFFB) == 0 )
    {
      *((_BYTE *)this + 234) = v4 == 4;
      v75 = *((_QWORD *)this + 51);
      if ( v75 && !*(_BYTE *)(v75 + 8)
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
      DirectUI::Element::SetLayoutPos(*(__int64 *)pState, 4294967293LL);
      DirectUI::Element::SetLayoutPos(v77, 4294967293LL);
      DirectUI::Element::SetLayoutPos(v78, 4294967293LL);
      DirectUI::Element::SetLayoutPos(v79, 4294967293LL);
      DirectUI::Element::SetLayoutPos(v80.Ptr, 4LL);
      *((_DWORD *)this + 90) = 0;
LABEL_89:
      if ( v7 )
      {
        goto LABEL_90;
      }
LABEL_71:
      ShowWindow(*((HWND *)this + 11), 0);
      goto LABEL_72;
    }
    switch ( v4 )
    {
      case 3:
        if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v27) )
        {
          v29 = (HICON *)((char *)this + 224);
          if ( !*((_QWORD *)this + 28) )
          {
            v30 = ScaleRelativePixelsForDevice(0LL, v28);
            v31 = 5412LL;
LABEL_15:
            IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v31, v30, v30, (__int64)v29);
            v32 = DuplicateIcon(0LL, *v29);
            DUI_SetElementIcon(*((_QWORD *)this + 44), v32);
          }
        }
        else
        {
          v29 = (HICON *)((char *)this + 216);
          if ( !*((_QWORD *)this + 27) )
          {
            v30 = ScaleRelativePixelsForDevice(0LL, v28);
            v31 = 5411LL;
            goto LABEL_15;
          }
        }
        CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
        DirectUI::Element::SetLayoutPos(v77, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v78, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v80.Ptr, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v79, 4294967293LL);
        DirectUI::Element::SetLayoutPos(*(__int64 *)pState, 4LL);
        *((_DWORD *)this + 90) = 5;
LABEL_90:
        CHardwareButtonFlyout::StartDismissTimer((HWND *)this);
        goto LABEL_72;
      case 1:
        DirectUI::Element::SetLayoutPos(*(__int64 *)pState, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v80.Ptr, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v78, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v79, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v77, 4LL);
        memset_0(Buffer, 0, 0x200uLL);
        v33 = *((_QWORD *)this + 10);
        v34 = StrToID((__int64)L"RadioStateElement");
        v35 = DirectUI::Element::FindDescendent(v33, v34);
        v36 = *((_QWORD *)this + 10);
        v37 = (struct DirectUI::Element *)v35;
        v38 = StrToID((__int64)L"AirplaneIconElement");
        v39 = DirectUI::Element::FindDescendent(v36, v38);
        if ( v3 == 3 )
        {
          LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
          if ( !*((_QWORD *)this + 18) )
          {
            goto LABEL_36;
          }
          if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v40) )
          {
            v41 = (HICON *)((char *)this + 168);
            if ( !*((_QWORD *)this + 21) )
            {
              v42 = 5408LL;
LABEL_25:
              IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v42, v10, v10, (__int64)v41);
            }
          }
          else
          {
            v41 = (HICON *)((char *)this + 152);
            if ( !*((_QWORD *)this + 19) )
            {
              v42 = 5406LL;
              goto LABEL_25;
            }
          }
          v43 = DuplicateIcon(0LL, *v41);
          DUI_SetElementIcon(v39, v43);
          *((_DWORD *)this + 90) = 3;
          goto LABEL_36;
        }
        if ( v3 != 4 )
        {
          goto LABEL_90;
        }
        LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
        if ( !*((_QWORD *)this + 18) )
        {
LABEL_36:
          if ( *((_DWORD *)this + 99) && (unsigned int)DirectUI::Element::GetDirection((__int64)v37) != 1 )
          {
            DirectUI::Element::SetDirection((__int64)v37, 1LL);
          }
          DirectUI::Element::SetContentString((__int64)v37, (__int64)Buffer);
          CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v48, v37, Buffer, *((unsigned __int16 **)this + 4));
          DirectUI::Element::SetAccValue(v39, (__int64)Buffer);
          goto LABEL_90;
        }
        if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v44) )
        {
          v45 = (HICON *)((char *)this + 176);
          if ( !*((_QWORD *)this + 22) )
          {
            v46 = 5409LL;
LABEL_34:
            IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v46, v10, v10, (__int64)v45);
          }
        }
        else
        {
          v45 = (HICON *)((char *)this + 160);
          if ( !*((_QWORD *)this + 20) )
          {
            v46 = 5407LL;
            goto LABEL_34;
          }
        }
        v47 = DuplicateIcon(0LL, *v45);
        DUI_SetElementIcon(v39, v47);
        *((_DWORD *)this + 90) = 4;
        goto LABEL_36;
      case 2:
        DirectUI::Element::SetLayoutPos(*(__int64 *)pState, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v77, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v80.Ptr, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v78, 4LL);
        DirectUI::Element::SetLayoutPos(v79, 4294967293LL);
        v49 = *((_QWORD *)this + 10);
        v50 = StrToID((__int64)L"LockStateElement");
        v51 = DirectUI::Element::FindDescendent(v49, v50);
        v52 = *((_QWORD *)this + 10);
        v53 = (struct DirectUI::Element *)v51;
        v54 = StrToID((__int64)L"AutoLockIconElement");
        v55 = DirectUI::Element::FindDescendent(v52, v54);
        GetAutoRotationState(pState);
        memset_0(Buffer, 0, 0x200uLL);
        if ( pState[0] )
        {
          if ( pState[0] != AR_DISABLED )
          {
            v7 = 0;
LABEL_60:
            CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
              v56,
              v53,
              Buffer,
              *((unsigned __int16 **)this + 5));
            DirectUI::Element::SetContentString((__int64)v53, (__int64)Buffer);
            DirectUI::Element::SetAccValue(v55, (__int64)Buffer);
            goto LABEL_89;
          }
          LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, Buffer, 256);
          if ( !*((_QWORD *)this + 18) )
          {
            goto LABEL_60;
          }
          if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v56) )
          {
            v57 = (HICON *)((char *)this + 208);
            if ( !*((_QWORD *)this + 26) )
            {
              v58 = 5405LL;
LABEL_50:
              IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v58, v10, v10, (__int64)v57);
            }
          }
          else
          {
            v57 = (HICON *)((char *)this + 192);
            if ( !*((_QWORD *)this + 24) )
            {
              v58 = 5403LL;
              goto LABEL_50;
            }
          }
          v59 = DuplicateIcon(0LL, *v57);
          DUI_SetElementIcon(v55, v59);
          *((_DWORD *)this + 90) = 2;
          goto LABEL_60;
        }
        LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, Buffer, 256);
        if ( !*((_QWORD *)this + 18) )
        {
          goto LABEL_60;
        }
        if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v56) )
        {
          v60 = (HICON *)((char *)this + 200);
          if ( !*((_QWORD *)this + 25) )
          {
            v61 = 5404LL;
LABEL_58:
            IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 18), v61, v10, v10, (__int64)v60);
          }
        }
        else
        {
          v60 = (HICON *)((char *)this + 184);
          if ( !*((_QWORD *)this + 23) )
          {
            v61 = 5402LL;
            goto LABEL_58;
          }
        }
        v62 = DuplicateIcon(0LL, *v60);
        DUI_SetElementIcon(v55, v62);
        *((_DWORD *)this + 90) = 1;
        goto LABEL_60;
    }
    if ( v4 != 5 )
    {
      goto LABEL_90;
    }
    DirectUI::Element::SetLayoutPos(*(__int64 *)pState, 4294967293LL);
    DirectUI::Element::SetLayoutPos(v77, 4294967293LL);
    DirectUI::Element::SetLayoutPos(v80.Ptr, 4294967293LL);
    DirectUI::Element::SetLayoutPos(v78, 4294967293LL);
    DirectUI::Element::SetLayoutPos(v79, 4LL);
    if ( v3 == 4 )
    {
      v7 = 0;
    }
    else
    {
      v80.Ptr = 0LL;
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, (((v3 - 1) & 0xFFFFFFFD) != 0) + 8835, (LPWSTR)&v80, 4) - 1) > 3 )
      {
        goto LABEL_70;
      }
      v63 = *((_QWORD *)this + 10);
      v64 = StrToID((__int64)L"PrivacyUIHwIconElement");
      v65 = DirectUI::Element::FindDescendent(v63, v64);
      v66 = (struct DirectUI::Element *)v65;
      if ( !v65 )
      {
        goto LABEL_76;
      }
      DefaultEndpoint = DirectUI::Element::SetContentString(v65, (__int64)&v80);
      if ( DefaultEndpoint < 0 )
      {
        goto LABEL_71;
      }
      memset_0(Buffer, 0, 0x208uLL);
      v67 = 0;
      if ( (unsigned int)(v3 - 2) <= 1 )
      {
        LOBYTE(v67) = v3 != 3;
        v68 = v67 + 8837;
      }
      else
      {
        LOBYTE(v67) = v3 != 1;
        v68 = v67 + 8833;
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v68, Buffer, 260) - 1) > 0x103 )
      {
LABEL_70:
        DefaultEndpoint = -2147024774;
        goto LABEL_71;
      }
      v71 = *((_QWORD *)this + 10);
      v72 = StrToID((__int64)L"PrivacyUIHwDescriptionElement");
      v73 = DirectUI::Element::FindDescendent(v71, v72);
      if ( !v73 )
      {
LABEL_76:
        DefaultEndpoint = -2147418113;
        goto LABEL_71;
      }
      DefaultEndpoint = DirectUI::Element::SetContentString(v73, (__int64)Buffer);
      if ( DefaultEndpoint < 0 )
      {
        goto LABEL_71;
      }
      DefaultEndpoint = DirectUI::Element::SetAccValue((__int64)v66, (__int64)Buffer);
      if ( DefaultEndpoint < 0 )
      {
        goto LABEL_71;
      }
      DefaultEndpoint = CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
                          v74,
                          v66,
                          Buffer,
                          *((unsigned __int16 **)this + 6));
    }
    if ( DefaultEndpoint < 0 )
    {
      goto LABEL_71;
    }
    goto LABEL_89;
  }
LABEL_72:
  *((_DWORD *)this + 32) = _ComputeNotificationDuration();
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &TDBN_AudioFlyout_Display_Stop,
      v69,
      1u,
      &v80);
  }
  return (unsigned int)DefaultEndpoint;
}
