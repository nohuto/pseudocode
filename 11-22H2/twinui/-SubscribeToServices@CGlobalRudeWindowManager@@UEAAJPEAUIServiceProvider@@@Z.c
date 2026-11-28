/*
 * XREFs of ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800209D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCGlobalRudeWindowManager@@@Z @ 0x18004B2B0 (--$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z @ 0x18004B374 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNot_ea_18004B374.c)
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z @ 0x18004B424 (--$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x18004B4D4 (--$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDes.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGlobalRudeWindowManager::SubscribeToServices(
        CGlobalRudeWindowManager *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // eax
  int v6; // r8d
  int v7; // r9d
  unsigned int v8; // ebx
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  HRESULT (__cdecl *v13)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v14; // r8d
  int v15; // r9d
  int v16; // eax
  HRESULT (__cdecl *v17)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v18; // eax
  int v19; // r8d
  int v20; // r9d
  HRESULT (__cdecl *v21)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-30h]
  __int64 v27[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v29; // [rsp+88h] [rbp+38h] BYREF
  __int64 v30; // [rsp+90h] [rbp+40h] BYREF
  __int64 v31; // [rsp+98h] [rbp+48h] BYREF

  v27[0] = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v27);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         v27);
  v8 = v5;
  if ( v5 < 0 )
  {
    v23 = 156LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5,
      v26);
    goto LABEL_11;
  }
  v5 = SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CGlobalRudeWindowManager *>(
         (int)this + 112,
         v27[0],
         v6,
         v7);
  v8 = v5;
  if ( v5 < 0 )
  {
    v23 = 175LL;
    goto LABEL_14;
  }
  v29 = 0LL;
  v9 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v9)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v29);
  v8 = v10;
  if ( v10 < 0 )
  {
    v24 = 178LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v10,
      v26);
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    goto LABEL_11;
  }
  v10 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
          (int)this + 240,
          v29,
          v11,
          v12,
          (__int64)this - 24);
  v8 = v10;
  if ( v10 < 0 )
  {
    v24 = 183LL;
    goto LABEL_17;
  }
  v30 = 0LL;
  v13 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v13)(
         a2,
         &SID_VirtualDesktopNotificationService,
         &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
         &v30) >= 0 )
  {
    v16 = SmartCookie::Register<IVirtualDesktopNotificationService,long (IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
            (int)this + 368,
            v30,
            v14,
            v15,
            (__int64)this - 24);
    v8 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v16,
        v26);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_20;
    }
  }
  v31 = 0LL;
  v17 = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v17)(
          a2,
          &SID_GlobalDesktopVisibilityService,
          &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
          &v31);
  v8 = v18;
  if ( v18 < 0 )
  {
    v25 = 197LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v18,
      v26);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
    goto LABEL_19;
  }
  v18 = SmartCookie::Register<IDesktopVisibilityService,long (IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
          (int)this + 496,
          v31,
          v19,
          v20,
          v26,
          (__int64)this - 24);
  v8 = v18;
  if ( v18 < 0 )
  {
    v25 = 203LL;
    goto LABEL_23;
  }
  v21 = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 98);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v21)(
          a2,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          (char *)this + 784);
  v8 = v18;
  if ( v18 < 0 )
  {
    v25 = 205LL;
    goto LABEL_23;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  v8 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v27);
  return v8;
}
