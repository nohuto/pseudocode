/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x18017A204
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18017F5E0 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180100AC8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIHostedApplication@@U.c)
 *     ??0HostedApplication@@QEAA@XZ @ 0x18017BA58 (--0HostedApplication@@QEAA@XZ.c)
 *     ??1?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAA@XZ @ 0x18017BC24 (--1-$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z @ 0x18017E46C (-Attach@-$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801813D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBi_ea_1801813D0.c)
 *     ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x1801815CC (-RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
        HostedApplication **a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2,
        struct IPrivilegedWindowOwnershipOperations **a3)
{
  void *v6; // rax
  int CanCastTo; // esi
  HostedApplication *v8; // rax
  struct IPrivilegedWindowOwnershipOperations *v9; // r8
  HostedApplication *v10; // rbx
  const GUID *v11; // rcx
  HostedApplication *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( !v6 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
    return (unsigned int)CanCastTo;
  }
  v8 = HostedApplication::HostedApplication((HostedApplication *)v6);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<HostedApplication>::Attach(&v13, v8);
  v14 = 0LL;
  v9 = *a3;
  v10 = v13;
  CanCastTo = HostedApplication::RuntimeClassInitialize(v13, *a2, v9);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<HostedApplication>::~ComPtr<HostedApplication>(&v13);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_53966605_79a6_4dfe_818a_8b4017aacdc5, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v10;
    (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)v10 + 8LL))(v10);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::CanCastTo(
                  (__int64)v10,
                  v11);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::Release(v10);
  return (unsigned int)CanCastTo;
}
