/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803DB4A0
 * Callers:
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1800EDDAC (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1803D9F24 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803DB410 (-SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18002140C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a27433ebf3a4158068749ca98eba61b6___ @ 0x1803D90E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a27433ebf3a4158068749ca98eba61b6___.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1803DA81C (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803DA910 (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803DB164 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803DC3F0 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::SetModeInternal(__int64 a1, int a2, int a3)
{
  TabletModeHelpers *v7; // rcx
  int v8; // eax
  int CallbackArray; // eax
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v16[2]; // [rsp+28h] [rbp-18h] BYREF
  struct IObjectArray *v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v20; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 == 1 && !*(_BYTE *)(a1 + 688) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x294,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  if ( TabletModeController::IsAllowedModeSwitch(a1, a2) )
  {
    *(_DWORD *)(a1 + 192) = a2;
    *(_DWORD *)(a1 + 744) = a3;
    if ( a2 == 1 )
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"TabletModeActivated",
        1);
    if ( a3 == 4 && TabletModeHelpers::HasConvertibleSlateModeChanged(v7) && !GetSystemMetrics(8195) && a2 != 1 )
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"ExitedTabletModeWhileCSMActive",
        1);
    v8 = TabletModeController::PersistModeTriggerCachedValue((TabletModeController *)a1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2A9,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v8);
    TabletModeToast::RemoveToast();
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v20);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 608), &v20);
    v10 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AE,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)CallbackArray);
LABEL_20:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v20);
      return (unsigned int)v10;
    }
    v15 = a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    v17 = v20;
    v16[0] = a2;
    v16[1] = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    v18 = a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_a27433ebf3a4158068749ca98eba61b6___(
            v12,
            v11,
            *(_DWORD *)(a1 + 224),
            v16);
    v14 = v18;
    v10 = v13;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v17);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C9,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      goto LABEL_20;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v20);
  }
  return 0LL;
}
