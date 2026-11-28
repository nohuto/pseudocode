/*
 * XREFs of ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009209C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCredentialResetExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180092020 (-CreateInstance@-$SimpleClassFactory@VCredentialResetExperienceManager@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18003EF2C (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180086250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExpe.c)
 *     ??0CredentialResetExperienceManager@@QEAA@XZ @ 0x18009216C (--0CredentialResetExperienceManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFullscreenCXHExperienceManagerBase@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802F0AE4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFullsc.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CredentialResetExperienceManager,IUnknown,>(
        CredentialResetExperienceManager **a1)
{
  CredentialResetExperienceManager *v2; // rax
  CredentialResetExperienceManager *v3; // rdi
  int v4; // eax
  int CanCastTo; // ebx
  const GUID *v6; // rcx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v2 = (CredentialResetExperienceManager *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CredentialResetExperienceManager::CredentialResetExperienceManager(v2);
    v4 = FullscreenCXHExperienceManagerBase::Initialize(
           (CredentialResetExperienceManager *)((char *)v3 + 8),
           &stru_1804968C0,
           L"Windows.Internal.ShellExperience.CredentialReset");
    CanCastTo = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v3;
        (*(void (__fastcall **)(CredentialResetExperienceManager *))(*(_QWORD *)v3 + 8LL))(v3);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,FullscreenCXHExperienceManagerBase,IWeakReferenceSource>::CanCastTo(
                      v3,
                      v8,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CredentialResetExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::Release((__int64)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
