/*
 * XREFs of ?OnTargetedMessage@CortanaDesktopExperienceView@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callers:
 *     ?OnMessage@CortanaDesktopExperienceView@@EEAAJI_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?DismissCortanaApp@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?GetViewWrapper@CortanaDesktopExperienceView@@AEAA?AV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRegisteredWithLightDismiss@SingleViewLightDismissHelper@@QEAA_NXZ
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z
 *     ?NotifyShellModeChanged@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?NotifyView@CortanaDesktopExperienceView@@AEAAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     CortanaHelpers::AllowCortanaAttractModeAboveLock
 *     CortanaHelpers::IsCortanaInAmbientMode
 *     CortanaHelpers::SetIsAssignedAccess
 *     CortanaHelpers::SetWindowsHelloActive
 *     IsUserAssignedAccessSingleApp
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaDesktopExperienceView::OnTargetedMessage(__int64 a1, int a2, __int64 a3, int *a4)
{
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  _BYTE *v15; // rdi
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // esi
  int v19; // eax
  int v20; // eax
  bool v21; // sf
  int v22; // eax
  int v23; // eax
  unsigned int v24; // edi
  SingleViewLightDismissHelper *v25; // rdi
  SingleViewLightDismissHelper *v26; // rcx
  __int64 *ViewWrapper; // rax
  int v28; // eax
  bool v29; // sf
  int v30; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v32; // [rsp+68h] [rbp+10h] BYREF
  __int64 v33; // [rsp+78h] [rbp+20h] BYREF

  if ( !a2 )
  {
    *(_BYTE *)(a1 + 245) = (_WORD)a3 != 0;
    CortanaDesktopExperienceView::NotifyShellModeChanged((CortanaDesktopExperienceView *)a1);
    return 0LL;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v32 = 0;
    v28 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
            L"AnyAboveLockAppsActive",
            4u,
            (BYTE *)&v32,
            4u);
    v29 = v28 < 0;
    if ( v28 > 0 )
    {
      v28 = (unsigned __int16)v28 | 0x80070000;
      v29 = v28 < 0;
    }
    if ( v29 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        141LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
        (const char *)(unsigned int)v28);
    }
    CortanaHelpers::SetWindowsHelloActive();
    v30 = IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL);
    CortanaHelpers::SetIsAssignedAccess(v30 != 0);
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v25 = (SingleViewLightDismissHelper *)(a1 + 296);
    v26 = (SingleViewLightDismissHelper *)(a1 + 296);
    if ( (_WORD)a3 )
    {
      if ( !SingleViewLightDismissHelper::IsRegisteredWithLightDismiss(v26) )
      {
        ViewWrapper = CortanaDesktopExperienceView::GetViewWrapper(a1, &v33);
        SingleViewLightDismissHelper::RegisterWithLightDismiss(
          v25,
          0x703u,
          (a1 + 32) & -(__int64)(a1 != 0),
          (ExperienceManagerUtils *)*ViewWrapper);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v33);
      }
    }
    else
    {
      SingleViewLightDismissHelper::UnregisterWithLightDismiss(v26);
    }
    return 0LL;
  }
  v7 = (unsigned int)(v6 - 1);
  if ( !(_DWORD)v7 )
  {
    *(_BYTE *)(a1 + 247) = (_WORD)a3 != 0;
    v15 = (_BYTE *)(a1 + 246);
    if ( !(_WORD)a3 )
    {
      goto LABEL_68;
    }
    *(_BYTE *)(a1 + 243) = 0;
    if ( *v15 )
    {
      *(_BYTE *)(a1 + 250) = 1;
    }
    if ( CortanaHelpers::AllowCortanaAttractModeAboveLock(a1, v7, a3, a4) )
    {
      if ( !*(_BYTE *)(a1 + 237) )
      {
        v17 = LaunchCortanaApp(L"StartMode=Attract&QuerySource=AttractAboveLock", v16, 0);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1415LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
            (const char *)(unsigned int)v17);
          return v18;
        }
      }
    }
    else
    {
LABEL_68:
      if ( *(_BYTE *)(a1 + 247) )
      {
        if ( *(_BYTE *)(a1 + 237) )
        {
          goto LABEL_40;
        }
      }
      else if ( *(_DWORD *)(a1 + 140) != 4 )
      {
        goto LABEL_40;
      }
      v19 = CortanaDesktopExperienceView::DismissCortanaApp((CortanaDesktopExperienceView *)a1);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1426LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
          (const char *)(unsigned int)v19);
      }
    }
LABEL_40:
    if ( *v15 )
    {
      if ( !*(_BYTE *)(a1 + 247) )
      {
        CortanaHelpers::SetWindowsHelloActive();
LABEL_54:
        *(_BYTE *)(a1 + 237) = 0;
        return 0LL;
      }
    }
    else if ( !*(_BYTE *)(a1 + 247) )
    {
      v32 = 0;
      v20 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
              L"AnyAboveLockAppsActive",
              4u,
              (BYTE *)&v32,
              4u);
      v21 = v20 < 0;
      if ( v20 > 0 )
      {
        v20 = (unsigned __int16)v20 | 0x80070000;
        v21 = v20 < 0;
      }
      if ( v21 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          141LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
          (const char *)(unsigned int)v20);
      }
      CortanaHelpers::SetWindowsHelloActive();
      v22 = IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL);
      CortanaHelpers::SetIsAssignedAccess(v22 != 0);
      v23 = CortanaDesktopExperienceView::NotifyView(
              (CortanaDesktopExperienceView *)a1,
              L"NotifyLockStatusChanged",
              0LL);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1437LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
          (const char *)(unsigned int)v23);
        return v24;
      }
      if ( *(_BYTE *)(a1 + 248) )
      {
        *(_BYTE *)(a1 + 248) = 0;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 64LL))(*(_QWORD *)(a1 + 96));
      }
      goto LABEL_54;
    }
    if ( !*(_BYTE *)(a1 + 248) )
    {
      *(_BYTE *)(a1 + 248) = 1;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 56LL))(*(_QWORD *)(a1 + 96));
    }
    goto LABEL_54;
  }
  v8 = (unsigned int)(v7 - 1);
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 != 1 )
    {
      v9 = -2147418113;
      v10 = 1522LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( !(_WORD)a3 )
    {
      return 0LL;
    }
    if ( !*(_BYTE *)(a1 + 247) )
    {
      return 0LL;
    }
    if ( !*(_BYTE *)(a1 + 242) )
    {
      return 0LL;
    }
    if ( CortanaHelpers::IsCortanaInAmbientMode(a1, v8) )
    {
      return 0LL;
    }
    v11 = CortanaDesktopExperienceView::DismissCortanaApp((CortanaDesktopExperienceView *)a1);
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    v12 = 1516LL;
    goto LABEL_14;
  }
  if ( !(_WORD)a3 )
  {
    if ( CortanaHelpers::AllowCortanaAttractModeAboveLock(a1, v8, a3, a4) )
    {
      if ( *(_BYTE *)(a1 + 247) )
      {
        if ( !*(_BYTE *)(a1 + 242) )
        {
          v9 = LaunchCortanaApp(L"StartMode=Attract&QuerySource=AttractAboveLock", v13, 0);
          if ( v9 < 0 )
          {
            v10 = 1500LL;
            goto LABEL_26;
          }
        }
      }
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 247) )
  {
    if ( *(_BYTE *)(a1 + 242) )
    {
      if ( !CortanaHelpers::IsCortanaInAmbientMode(a1, v8) )
      {
        v11 = CortanaDesktopExperienceView::DismissCortanaApp((CortanaDesktopExperienceView *)a1);
        if ( v11 < 0 )
        {
          v12 = 1486LL;
LABEL_14:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v12,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
            (const char *)(unsigned int)v11);
        }
      }
    }
  }
  return 0LL;
}
