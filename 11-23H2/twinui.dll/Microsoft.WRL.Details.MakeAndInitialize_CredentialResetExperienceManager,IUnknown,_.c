/*
 * XREFs of ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCredentialResetExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CredentialResetExperienceManager@@QEAA@XZ
 *     ??1?$ComPtr@VOOBEExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VFullscreenCXHExperienceManagerBase@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CredentialResetExperienceManager,IUnknown,>(HSTRING **a1)
{
  CredentialResetExperienceManager *v2; // rax
  HSTRING *v3; // rbx
  int v4; // eax
  int CanCastTo; // edi
  _DWORD *v6; // rcx
  _DWORD *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CredentialResetExperienceManager *v10; // [rsp+40h] [rbp+8h] BYREF
  HSTRING *v11; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CredentialResetExperienceManager *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v10);
    return (unsigned int)CanCastTo;
  }
  v3 = (HSTRING *)CredentialResetExperienceManager::CredentialResetExperienceManager(v2);
  v11 = v3;
  v10 = 0LL;
  v4 = FullscreenCXHExperienceManagerBase::Initialize(
         v3 + 1,
         &stru_180497488,
         L"Windows.Internal.ShellExperience.CredentialReset");
  CanCastTo = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<OOBEExperienceManager>::~ComPtr<OOBEExperienceManager>((__int64 *)&v11);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v3;
    (*((void (__fastcall **)(HSTRING *))*v3 + 1))(v3);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FullscreenCXHExperienceManagerBase>,IWeakReferenceSource>::CanCastTo(
                  (__int64)(v3 + 1),
                  v8,
                  a1);
    if ( CanCastTo >= 0 )
    {
      (*((void (__fastcall **)(HSTRING *))**a1 + 1))(*a1);
    }
  }
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::Release((__int64)v3);
  }
  return (unsigned int)CanCastTo;
}
