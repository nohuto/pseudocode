/*
 * XREFs of ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1802207D8
 * Callers:
 *     ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x18021FCAC (-s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x18021FF94 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180220578 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIEnterpriseChromeMana.c)
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1802209F8 (-InternalRelease@-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EnterpriseChromeManager_CreateInstance(
        struct IApplicationViewCollection *a1,
        struct IImmersiveApplicationNotificationService *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // eax
  int CanCastTo; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  const GUID *v9; // rcx
  EnterpriseChromeManager *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationViewCollection *v13; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveApplicationNotificationService *v14; // [rsp+38h] [rbp+10h] BYREF
  EnterpriseChromeManager *v15; // [rsp+40h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v15);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
         &v15,
         &v13,
         &v14);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 292LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)v7);
    goto LABEL_10;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_4ea5c164_584a_4ba9_b420_86aa52d1c92f, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v10 = v15;
    *a4 = v15;
    (*(void (__fastcall **)(EnterpriseChromeManager *))(*(_QWORD *)v10 + 8LL))(v10);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::CanCastTo(
                  (__int64)v15,
                  v9);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
  }
  if ( CanCastTo < 0 )
  {
    v7 = (unsigned int)CanCastTo;
    v8 = 293LL;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v15);
  return (unsigned int)CanCastTo;
}
