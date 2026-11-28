/*
 * XREFs of ?SubscribeToServices@TransitionCoordinator@@UEAAJPEAUIServiceProvider@@@Z @ 0x180020EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::SubscribeToServices(TransitionCoordinator *this, struct IServiceProvider *a2)
{
  _QWORD *v2; // r15
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v6; // rbx
  int v7; // ebx
  __int64 v8; // rcx
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v10; // rbx
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v12; // rbx
  HRESULT (__cdecl *v13)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_QWORD *)((char *)this + 96);
  QueryService = a2->QueryService;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)this + 96,
                     &v19);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         v6);
  if ( v7 < 0 )
  {
    v15 = 158LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v2 + 24LL))(*v2, &v18);
    if ( v7 < 0 )
    {
      v15 = 160LL;
    }
    else
    {
      v8 = *v2;
      *((_BYTE *)this + 128) = v18 == 1;
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v8 + 72LL))(
             v8,
             ((unsigned __int64)this + 72) & -(__int64)(this != (TransitionCoordinator *)24),
             (char *)this + 132);
      if ( v7 < 0 )
      {
        v15 = 162LL;
      }
      else
      {
        v9 = a2->QueryService;
        v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)this + 104,
                            &v19);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10);
        v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v9)(
               a2,
               &SID_ImmersiveLauncher,
               &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
               v10);
        if ( v7 < 0 )
        {
          v15 = 164LL;
        }
        else
        {
          v11 = a2->QueryService;
          v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)this + 112,
                              &v19);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
          v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v11)(
                 a2,
                 &SID_IImmersiveMonitorService,
                 &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                 v12);
          if ( v7 < 0 )
          {
            v15 = 165LL;
          }
          else
          {
            v13 = a2->QueryService;
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
            v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v13)(
                   a2,
                   &unk_180492B78,
                   &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
                   (char *)this + 120);
            if ( v7 >= 0 )
              return 0LL;
            v15 = 166LL;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)v7,
    v16);
  return (unsigned int)v7;
}
