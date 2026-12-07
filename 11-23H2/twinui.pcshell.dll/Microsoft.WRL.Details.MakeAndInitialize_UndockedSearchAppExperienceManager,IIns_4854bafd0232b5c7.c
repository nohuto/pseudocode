/*
 * XREFs of ??$MakeAndInitialize@VUndockedSearchAppExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAV?$ComPtr@VIMiniSearch@@@12@@Z
 * Callers:
 *     ?GetExperienceManager@UndockedSearchAppExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0UndockedSearchAppExperienceManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@UndockedSearchAppExperienceManager@@UEAAKXZ
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@4V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@wistd@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<UndockedSearchAppExperienceManager,IInspectable,IServiceProvider * &,Microsoft::WRL::ComPtr<IMiniSearch> &>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  UndockedSearchAppExperienceManager *v6; // rax
  UndockedSearchAppExperienceManager *v7; // rax
  __int64 v8; // rdx
  UndockedSearchAppExperienceManager *v9; // rdi
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v14[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (UndockedSearchAppExperienceManager *)operator new(912LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = UndockedSearchAppExperienceManager::UndockedSearchAppExperienceManager(v6);
    v8 = *a2;
    v15 = 0LL;
    v9 = v7;
    v16 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14[0] = 0LL;
    v10 = UndockedSearchAppExperienceManager::RuntimeClassInitialize(
            v7,
            v8,
            a3,
            (winrt::Windows::Foundation::IUnknown *)v14,
            (CUndockedSearchAppExperienceManagerConfig **)&v13,
            &v12,
            (void (__fastcall ****)(_QWORD, __int64))&v16,
            (void (__fastcall ****)(_QWORD, __int64))&v15);
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>>(
              (__int64)v9,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a1);
    }
    if ( v9 )
    {
      UndockedSearchAppExperienceManager::Release(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
