/*
 * XREFs of ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callers:
 *     SharePickerExperienceManager_CreateInstance
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CSharePickerExperienceManager@@QEAA@XZ
 *     ??1?$ComPtr@VCSharePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharePickerExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CSharePickerExperienceManager *v4; // rax
  int v5; // edi
  CSharePickerExperienceManager *v6; // rbx
  CSharePickerExperienceManager *v8; // [rsp+30h] [rbp+8h] BYREF
  CSharePickerExperienceManager *v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CSharePickerExperienceManager *)operator new(0x350uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v8);
    return (unsigned int)v5;
  }
  v6 = CSharePickerExperienceManager::CSharePickerExperienceManager(v4);
  v9 = v6;
  v8 = 0LL;
  v5 = CSharePickerExperienceManager::RuntimeClassInitialize(v6, *a2);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<CSharePickerExperienceManager>::~ComPtr<CSharePickerExperienceManager>((__int64 *)&v9);
    goto LABEL_5;
  }
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>>(
         (__int64)v6,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         a1);
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>::Release((__int64)v6);
  }
  return (unsigned int)v5;
}
