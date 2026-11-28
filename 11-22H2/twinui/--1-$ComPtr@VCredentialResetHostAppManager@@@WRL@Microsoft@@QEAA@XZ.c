/*
 * XREFs of ??1?$ComPtr@VCredentialResetHostAppManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18042A71C
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x18042995C (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CredentialResetHostAppManager_IHostAppManager_unsigned_short_const___&__::_1_::dtor$1 @ 0x180429A16 (_Microsoft--WRL--Details--MakeAndInitialize_CredentialResetHostAppManager_IHostAppM_ea_180429A16.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042C690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_18042C690.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CredentialResetHostAppManager>::~ComPtr<CredentialResetHostAppManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase>::Release(result);
  }
  return result;
}
