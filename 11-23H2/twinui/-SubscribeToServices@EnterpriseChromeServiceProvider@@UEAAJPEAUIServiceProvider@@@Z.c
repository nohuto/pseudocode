/*
 * XREFs of ?SubscribeToServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800205F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::SubscribeToServices(
        EnterpriseChromeServiceProvider *this,
        struct IServiceProvider *a2)
{
  char *v2; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v6; // ebx
  HRESULT (__cdecl *v7)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 128;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 16);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         v2);
  if ( v6 < 0 )
  {
    v9 = 83LL;
  }
  else
  {
    v7 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 17);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v7)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (char *)this + 136);
    if ( v6 >= 0 )
      return 0LL;
    v9 = 84LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)v6,
    v10);
  return (unsigned int)v6;
}
