/*
 * XREFs of ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D83DC
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180017500 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D8340 (-SetMode@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180017A88 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F18 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8c73e4e5561786edb5cad111af861764___ @ 0x1800C2418 (Windows--Internal--ComTaskPool--QueueTask__lambda_8c73e4e5561786edb5cad111af861764___.c)
 *     _lambda_8c73e4e5561786edb5cad111af861764_::_lambda_8c73e4e5561786edb5cad111af861764_ @ 0x1800C2604 (_lambda_8c73e4e5561786edb5cad111af861764_--_lambda_8c73e4e5561786edb5cad111af861764_.c)
 *     _lambda_8c73e4e5561786edb5cad111af861764_::__lambda_8c73e4e5561786edb5cad111af861764_ @ 0x1800C2684 (_lambda_8c73e4e5561786edb5cad111af861764_--__lambda_8c73e4e5561786edb5cad111af861764_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NXZ @ 0x1800C2E4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x180172CF4 (--1-$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V-$ComPtr@UITabletModeChangeListener@@@W.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1803D7990 (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803D7A68 (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803D8118 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D9120 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::SetModeInternal(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  TabletModeHelpers *v8; // rcx
  int v9; // eax
  int CallbackArray; // eax
  _DWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14[2]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+78h] [rbp+28h] BYREF
  int v18; // [rsp+80h] [rbp+30h] BYREF
  struct IObjectArray *v19; // [rsp+88h] [rbp+38h] BYREF

  v18 = a3;
  v17 = a2;
  if ( a2 == 1 && !*(_BYTE *)(a1 + 688) )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E0,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007139FLL);
    return v6;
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
    if ( a3 == 4 && TabletModeHelpers::HasConvertibleSlateModeChanged(v8) && !GetSystemMetrics(8195) && a2 != 1 )
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
        L"ExitedTabletModeWhileCSMActive",
        1);
    v9 = TabletModeController::PersistModeTriggerCachedValue((HKEY *)a1);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F5,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v9);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_4133267770>::GetImpl'::`2'::impl)
      && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_4133267770>::GetImpl'::`2'::impl) )
    {
      TabletModeToast::RemoveToast();
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 608), &v19);
    v6 = CallbackArray;
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FD,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)CallbackArray);
LABEL_22:
      details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::~ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>((__int64 *)&v19);
      return v6;
    }
    *(_QWORD *)v14 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v14);
    v11 = (_DWORD *)lambda_8c73e4e5561786edb5cad111af861764_::_lambda_8c73e4e5561786edb5cad111af861764_(
                      (__int64)v15,
                      &v17,
                      &v18,
                      (__int64 *)&v19,
                      v14);
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_8c73e4e5561786edb5cad111af861764___(
           v13,
           v12,
           *(_DWORD *)(a1 + 224),
           v11);
    lambda_8c73e4e5561786edb5cad111af861764_::__lambda_8c73e4e5561786edb5cad111af861764_((__int64)v15);
    if ( (v6 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x318,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
      goto LABEL_22;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::~ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>((__int64 *)&v19);
  }
  return 0LL;
}
