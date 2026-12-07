/*
 * XREFs of ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@PEAUITabDataModel@Tabs@ComposableShell@Internal@Windows@@PEAUIUnknown@@W4SwitchItemFilterBehavior@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateDCompMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUITabDataModel@Tabs@ComposableShell@Internal@Windows@@AEAPEAUIUnknown@@AEAW4SwitchItemFilterBehavior@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUITabDataModel@Tabs@ComposableShell@Internal@Windows@@AEAPEAUIUnknown@@AEAW4SwitchItemFilterBehavior@@@Z
 *     ?InternalRelease@?$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MultitaskingData_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IVirtualDesktopManagerInternal *a4,
        struct IVirtualDesktopPinnedApps *a5,
        struct IVirtualDesktopNotificationService *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        volatile int *a14)
{
  volatile int *v14; // rdi
  int v15; // eax
  int v16; // ebx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  _DWORD *v19; // rcx
  volatile int *v20; // rcx
  volatile int *v21; // rcx
  __int64 v23; // [rsp+50h] [rbp-30h]
  int v24; // [rsp+58h] [rbp-28h]
  int v25[4]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 v27; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+30h] BYREF
  struct IVirtualDesktopManagerInternal *v30; // [rsp+B8h] [rbp+38h] BYREF

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v27 = a1;
  v25[0] = 0;
  v14 = a14;
  *(_QWORD *)a14 = 0LL;
  a14 = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease(&a14);
  v15 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingData,MultitaskingData,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IVirtualDesktopThumbnailWindowFilter * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopPinnedApps * &,IVirtualDesktopNotificationService * &,IImmersiveSettingsCache * &,ISnapServiceProvider * &,IApplicationViewIconLoader * &,Windows::Internal::ComposableShell::Tabs::ITabDataModel * &,IUnknown * &,enum SwitchItemFilterBehavior &>(
          &a14,
          &v27,
          &v28,
          &v29,
          &v30,
          &a5,
          &a6,
          &a7,
          &a8,
          &a9,
          v23,
          v24,
          v25);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = (unsigned int)v15;
    v18 = 184LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      (const char *)v17);
    goto LABEL_11;
  }
  *(_QWORD *)v14 = 0LL;
  if ( InlineIsEqualGUID(&GUID_992fd7b2_d760_49b8_ad16_359613ec2ae2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v21 = a14;
    *(_QWORD *)v14 = a14;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v21 + 8LL))(v21);
    v16 = 0;
  }
  else if ( InlineIsEqualGUID(v19, v19) )
  {
    v20 = a14;
    *(_QWORD *)v14 = a14;
    v16 = 0;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v20 + 8LL))(v20);
  }
  else
  {
    v16 = -2147467262;
  }
  if ( v16 < 0 )
  {
    v17 = (unsigned int)v16;
    v18 = 186LL;
    goto LABEL_10;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease(&a14);
  return (unsigned int)v16;
}
