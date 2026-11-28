/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x18020640C
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x180205780 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18001C9A4 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180205880 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_180205880.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180205954 (--$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotifica.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180205DB0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x180205EE0 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180206B80 (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x180209418 (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EnterpriseChromeManager::RuntimeClassInitialize(
        EnterpriseChromeManager *this,
        struct IApplicationViewCollection *a2,
        struct IImmersiveApplicationNotificationService *a3)
{
  char v6; // r13
  int inited; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct IBadgeWindow **v12; // r15
  const struct _GUID *v13; // rcx
  _QWORD *v14; // r12
  const struct _GUID *v15; // r8
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // rdx
  int (__fastcall *v20)(struct IApplicationViewCollection *, __int64 *); // rbx
  __int64 v22[2]; // [rsp+30h] [rbp-20h] BYREF
  char v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  v22[1] = (__int64)this;
  v6 = 1;
  v23 = 1;
  inited = CObjectWithThreadUseDetection::InitApartmentId((EnterpriseChromeManager *)((char *)this + 40));
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 77LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_23;
  }
  *(_OWORD *)((char *)this + 344) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  g_enterpriseChromeManager = this;
  if ( *((struct IApplicationViewCollection **)this + 46) != a2 )
  {
    v22[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
    v22[0] = *((_QWORD *)this + 46);
    *((_QWORD *)this + 46) = a2;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v22);
  }
  inited = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
             (__int64)this + 88,
             (__int64)a2,
             v8);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 87LL;
    goto LABEL_13;
  }
  inited = SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
             (__int64)this + 216,
             (__int64)a3,
             v11);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 93LL;
    goto LABEL_13;
  }
  v12 = (struct IBadgeWindow **)((char *)this + 384);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  inited = BadgeWindow_CreateInstance(v13, (void **)this + 48);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 95LL;
    goto LABEL_13;
  }
  v14 = (_QWORD *)((char *)this + 376);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  inited = BadgeWindowController_CreateInstance(
             (EnterpriseChromeManager *)((char *)this + 8),
             *v12,
             v15,
             (void **)this + 47);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 96LL;
    goto LABEL_13;
  }
  v26 = 0LL;
  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v14;
  v17 = **(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v18 = v17(v16, &GUID_b935835d_0976_4603_ab24_ba179a71642a, &v26);
  v9 = v18;
  if ( v18 >= 0 )
  {
    (*(void (__fastcall **)(struct IBadgeWindow *, __int64))(*(_QWORD *)*v12 + 136LL))(*v12, v26);
    v18 = EnterpriseChromeManager::EnsureEventHooks(this);
    v9 = v18;
    if ( v18 >= 0 )
    {
      v25 = 0LL;
      v20 = *(int (__fastcall **)(struct IApplicationViewCollection *, __int64 *))(*(_QWORD *)a2 + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      if ( v20(a2, &v25) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 48LL))(*v14, v25);
      v6 = 0;
      v9 = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      goto LABEL_22;
    }
    v19 = 102LL;
  }
  else
  {
    v19 = 99LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    (const char *)(unsigned int)v18);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_23:
  if ( v6 )
    EnterpriseChromeManager::Destroy(this);
  return v9;
}
