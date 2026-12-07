/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z
 * Callers:
 *     _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()
 * Callees:
 *     ??0HostedApplication@@QEAA@XZ
 *     ??1?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
        HostedApplication **a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2,
        struct IPrivilegedWindowOwnershipOperations **a3,
        __int64 *a4)
{
  HostedApplication *v8; // rax
  volatile int *v10; // rax
  __int64 v11; // rax
  struct IPrivilegedWindowOwnershipOperations *v12; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rdx
  HostedApplication *v14; // rbx
  int v15; // eax
  int CanCastTo; // esi
  volatile int *v17; // rdx
  _DWORD *v18; // rcx
  volatile int *v19; // rdx
  int v20[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HostedApplication *v22; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (HostedApplication *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v20 = v8;
  if ( v8 )
  {
    v10 = (volatile int *)HostedApplication::HostedApplication(v8);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<HostedApplication>::Attach((__int64 *)&v22, v10);
    *(_QWORD *)v20 = 0LL;
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    v14 = v22;
    *((_QWORD *)v22 + 8) = v11;
    v15 = HostedApplication::RuntimeClassInitialize(v14, v13, v12);
    CanCastTo = v15;
    if ( v15 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_53966605_79a6_4dfe_818a_8b4017aacdc5, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v14;
        (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)v14 + 8LL))(v14);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::CanCastTo(
                      (__int64)v14,
                      v18,
                      (__int64)a1);
        if ( CanCastTo >= 0 )
        {
          (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)*a1 + 8LL))(*a1);
        }
      }
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::Release(
        (__int64)v14,
        v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1429LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<HostedApplication>::~ComPtr<HostedApplication>((__int64 *)&v22, v17);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)v20);
    }
    return (unsigned int)CanCastTo;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)v20);
    return 2147942414LL;
  }
}
