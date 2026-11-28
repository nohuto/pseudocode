/*
 * XREFs of ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x180424D98
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x1804276C0 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1804249EC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManag.c)
 *     ??0CredentialResetHostAppManager@@QEAA@XZ @ 0x180425A30 (--0CredentialResetHostAppManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180427CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_180427CA0.c)
 *     ?RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z @ 0x1804280D4 (-RuntimeClassInitialize@CredentialResetHostAppManager@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CredentialResetHostAppManager,IHostAppManager,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  CredentialResetHostAppManager *v4; // rax
  int v5; // esi
  CredentialResetHostAppManager *v6; // rdi

  *a1 = 0LL;
  v4 = (CredentialResetHostAppManager *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CredentialResetHostAppManager::CredentialResetHostAppManager(v4);
    v5 = CredentialResetHostAppManager::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase>>(
             (__int64)v6,
             &GUID_d97aa0f7_e791_41ed_8e33_f536c7f7e881,
             a1);
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase>::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
