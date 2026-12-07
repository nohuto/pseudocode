/*
 * XREFs of ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z
 * Callers:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z
 * Callees:
 *     ??0UserOobeHostAppManager@@QEAA@XZ
 *     ??1?$ComPtr@VUserOobeHostAppManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCXHHostAppManagerBase@@@Details@23@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<UserOobeHostAppManager,IHostAppManager,unsigned short const * &,bool>(
        UserOobeHostAppManager **a1,
        const unsigned __int16 **a2,
        char *a3)
{
  UserOobeHostAppManager *v6; // rax
  int CanCastTo; // esi
  UserOobeHostAppManager *v8; // rbx
  volatile int *v9; // rdx
  _DWORD *v10; // rcx
  volatile int *v11; // rdx
  UserOobeHostAppManager *v13; // [rsp+40h] [rbp+8h] BYREF
  UserOobeHostAppManager *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (UserOobeHostAppManager *)operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v14 = v6;
  if ( !v6 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return (unsigned int)CanCastTo;
  }
  v8 = UserOobeHostAppManager::UserOobeHostAppManager(v6);
  v14 = v8;
  v13 = 0LL;
  CanCastTo = UserOobeHostAppManager::RuntimeClassInitialize(v8, *a2, *a3);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<UserOobeHostAppManager>::~ComPtr<UserOobeHostAppManager>((__int64 *)&v14, v9);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d97aa0f7_e791_41ed_8e33_f536c7f7e881, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v8;
    (*(void (__fastcall **)(UserOobeHostAppManager *))(*(_QWORD *)v8 + 8LL))(v8);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CXHHostAppManagerBase>,IOOBEExperienceNotification>::CanCastTo(
                  (__int64)v8,
                  v10,
                  (__int64)a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(UserOobeHostAppManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase,IOOBEExperienceNotification>::Release(
      (__int64)v8,
      v11);
  }
  return (unsigned int)CanCastTo;
}
