/*
 * XREFs of ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001FC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AEAAJXZ @ 0x1800910A0 (-_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::SubscribeToServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // rcx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v10; // rbx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 144);
  v5 = *((_QWORD *)this + 18);
  QueryService = a2->QueryService;
  if ( v5 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))QueryService)(
         a2,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         v2);
  if ( v7 < 0 )
  {
    v12 = 14LL;
  }
  else
  {
    v8 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 16);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
           a2,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           (char *)this + 128);
    if ( v7 < 0 )
    {
      v12 = 15LL;
    }
    else
    {
      v7 = CCompatibilityPolicyManager::_SubscribeToTabletModeNotifications((char *)this - 40);
      if ( v7 < 0 )
      {
        v12 = 16LL;
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 16) + 96LL))(
               *((_QWORD *)this + 16),
               ((unsigned __int64)this + 104) & -(__int64)(this != (CCompatibilityPolicyManager *)40),
               (char *)this + 208);
        if ( v7 < 0 )
        {
          v12 = 17LL;
        }
        else
        {
          v9 = a2->QueryService;
          v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)this + 136,
                              &v15);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
          v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v9)(
                 a2,
                 &SID_IImmersiveMonitorService,
                 &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                 v10);
          if ( v7 < 0 )
          {
            v12 = 20LL;
          }
          else
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 17) + 24LL))(
                   *((_QWORD *)this + 17),
                   ((unsigned __int64)this + 112) & -(__int64)(this != (CCompatibilityPolicyManager *)40),
                   (char *)this + 212);
            if ( v7 >= 0 )
              return 0LL;
            v12 = 21LL;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v7,
    v13);
  return (unsigned int)v7;
}
