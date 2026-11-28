/*
 * XREFs of ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x180012200
 * Callers:
 *     _lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_ @ 0x1800121E0 (_lambda_758c38640b581edb5340cc523171395a_--_lambda_invoker_cdecl_.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802ECB9C (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ @ 0x1802ED050 (-v_SetActive@CredentialResetExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180012308 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x180012364 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CredentialResetExperienceManager::s_ReportRunning(unsigned __int8 a1)
{
  unsigned int v1; // esi
  __int64 v2; // rbx
  int (__fastcall *v3)(__int64, GUID *, GUID *, __int64 *); // rdi
  unsigned int Buffer; // [rsp+60h] [rbp+28h] BYREF
  __int64 v5; // [rsp+68h] [rbp+30h] BYREF
  struct ILockAppHost *v6; // [rsp+70h] [rbp+38h] BYREF
  __int64 v7; // [rsp+78h] [rbp+40h] BYREF

  v1 = a1;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)GetLockAppHost(&v6) >= 0 )
  {
    v7 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(&v6, &v7) >= 0 )
    {
      v5 = 0LL;
      v2 = v7;
      v3 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
      if ( v3(v2, &IID_IAboveLockActivationManager, &GUID_f50a27f7_82b6_4711_be12_9becff694462, &v5) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 4LL, v1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v7);
  }
  Buffer = v1;
  RtlPublishWnfStateData(WNF_NGC_CREDENTIAL_RESET_EXPERIENCE_ACTIVE, 0LL, &Buffer, 4u, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
