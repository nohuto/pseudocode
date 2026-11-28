/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C0CA0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C13B0 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1803C0FBC (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UISplashScreen@Activation@ApplicationModel@Windows@@UIWeakReferenceSource@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803C1338 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UISplashScreen@Activat.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C16F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISpl_ea_1803C16F0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenEvents,IUnknown,>(CSplashScreenEvents **a1)
{
  void *v2; // rax
  CSplashScreenEvents *v4; // rbx
  const GUID *v5; // rcx
  __int64 v6; // rcx
  int CanCastTo; // esi
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  void *v9; // [rsp+48h] [rbp+10h]
  void *v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v9 = v2;
  if ( v2 )
  {
    v10 = v2;
    v4 = CSplashScreenEvents::CSplashScreenEvents((CSplashScreenEvents *)v2);
    v8 = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CSplashScreenEvents *))(*(_QWORD *)v4 + 8LL))(v4);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Activation::ISplashScreen,IWeakReferenceSource,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::CanCastTo(
                    v4,
                    v6,
                    a1);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(CSplashScreenEvents *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::Release(v4);
    return (unsigned int)CanCastTo;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    return 2147942414LL;
  }
}
