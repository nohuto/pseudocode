/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x180221150
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x180220504 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180047144 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x1802205F8 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_1802205F8.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x1802206CC (--$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotifica.c)
 *     wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___ @ 0x180220908 (wil--details--ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___--_ScopeExitFn__lambda_70f1.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x180220C90 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180221840 (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x180224764 (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EnterpriseChromeManager::RuntimeClassInitialize(
        EnterpriseChromeManager *this,
        struct IApplicationViewCollection *a2,
        struct IImmersiveApplicationNotificationService *a3)
{
  int inited; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  struct IBadgeWindow **v11; // r15
  const struct _GUID *v12; // rcx
  _QWORD *v13; // r12
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  int (__fastcall *v19)(struct IApplicationViewCollection *, __int64 *); // rbx
  struct IApplicationViewCollection *v20; // [rsp+30h] [rbp-20h] BYREF
  EnterpriseChromeManager *v21; // [rsp+38h] [rbp-18h] BYREF
  char v22; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v24; // [rsp+80h] [rbp+30h] BYREF
  __int64 v25; // [rsp+98h] [rbp+48h] BYREF

  v21 = this;
  v22 = 1;
  inited = CObjectWithThreadUseDetection::InitApartmentId((EnterpriseChromeManager *)((char *)this + 40));
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 73LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)inited);
LABEL_19:
    wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___((__int64)&v21);
    return v8;
  }
  *(_OWORD *)((char *)this + 344) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  g_enterpriseChromeManager = this;
  if ( *((struct IApplicationViewCollection **)this + 46) != a2 )
  {
    v20 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
    v20 = (struct IApplicationViewCollection *)*((_QWORD *)this + 46);
    *((_QWORD *)this + 46) = a2;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v20);
  }
  inited = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
             (__int64)this + 88,
             (__int64)a2,
             v7);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 83LL;
    goto LABEL_7;
  }
  inited = SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
             (__int64)this + 216,
             (__int64)a3,
             v10);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 89LL;
    goto LABEL_7;
  }
  v11 = (struct IBadgeWindow **)((char *)this + 384);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  inited = BadgeWindow_CreateInstance(v12, (void **)this + 48);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 91LL;
    goto LABEL_7;
  }
  v13 = (_QWORD *)((char *)this + 376);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  inited = BadgeWindowController_CreateInstance(
             (struct IEnterpriseChromeManagerInternal *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)),
             *v11,
             (const struct _GUID *)((char *)this + 8),
             (void **)this + 47);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 92LL;
    goto LABEL_7;
  }
  v24 = 0LL;
  v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v13;
  v15 = **(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v16 = v15(v14, &GUID_b935835d_0976_4603_ab24_ba179a71642a, &v24);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 95LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_19;
  }
  (*(void (__fastcall **)(struct IBadgeWindow *, __int64))(*(_QWORD *)*v11 + 136LL))(*v11, v24);
  v16 = EnterpriseChromeManager::EnsureEventHooks(this);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 98LL;
    goto LABEL_18;
  }
  v25 = 0LL;
  v19 = *(int (__fastcall **)(struct IApplicationViewCollection *, __int64 *))(*(_QWORD *)a2 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  if ( v19(a2, &v25) >= 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 48LL))(*v13, v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return 0LL;
}
