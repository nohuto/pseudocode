/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 *     ?RemoveToast@TabletModeToast@@SAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_dd677135df9986214786fe3670aa83ee_::__lambda_dd677135df9986214786fe3670aa83ee_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dd677135df9986214786fe3670aa83ee___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::SetModeInternal(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  TabletModeHelpers *v8; // rcx
  int v9; // eax
  int CallbackArray; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v14[2]; // [rsp+28h] [rbp-18h] BYREF
  struct IObjectArray *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v18; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 == 1 && !*(_BYTE *)(a1 + 688) )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      714LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007139FLL);
    return v6;
  }
  if ( TabletModeController::IsAllowedModeSwitch(a1, a2) )
  {
    *(_DWORD *)(a1 + 192) = a2;
    *(_DWORD *)(a1 + 744) = a3;
    if ( a2 == 1 )
    {
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"TabletModeActivated",
        1);
    }
    if ( a3 == 4 && TabletModeHelpers::HasConvertibleSlateModeChanged(v8) && !GetSystemMetrics(8195) && a2 != 1 )
    {
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"ExitedTabletModeWhileCSMActive",
        1);
    }
    v9 = TabletModeController::PersistModeTriggerCachedValue((HKEY *)a1);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        735LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v9);
    }
    TabletModeToast::RemoveToast();
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 608), &v18);
    v6 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        740LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)CallbackArray);
LABEL_19:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
      return v6;
    }
    v13 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
    v14[0] = a2;
    v14[1] = a3;
    v15 = v18;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
    v16 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_dd677135df9986214786fe3670aa83ee___(
           v12,
           v11,
           *(_DWORD *)(a1 + 224),
           v14);
    lambda_dd677135df9986214786fe3670aa83ee_::__lambda_dd677135df9986214786fe3670aa83ee_((__int64)v14);
    if ( (v6 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        767LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      goto LABEL_19;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
  }
  return 0LL;
}
