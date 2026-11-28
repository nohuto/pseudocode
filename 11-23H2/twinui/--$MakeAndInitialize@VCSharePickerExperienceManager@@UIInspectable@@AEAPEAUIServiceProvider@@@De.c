/*
 * XREFs of ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18023FFE0
 * Callers:
 *     SharePickerExperienceManager_CreateInstance @ 0x180244FE0 (SharePickerExperienceManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE6B8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExpe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExper.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x1802405B4 (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCSharePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18024093C (--1-$ComPtr@VCSharePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180242C50 (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharePickerExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  void *v4; // rax
  int v5; // edi
  CSharePickerExperienceManager *v6; // rbx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CSharePickerExperienceManager *v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x350uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = (CSharePickerExperienceManager *)v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    return (unsigned int)v5;
  }
  v6 = CSharePickerExperienceManager::CSharePickerExperienceManager((CSharePickerExperienceManager *)v4);
  v9 = v6;
  v8 = 0LL;
  v5 = CSharePickerExperienceManager::RuntimeClassInitialize(v6, *a2);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<CSharePickerExperienceManager>::~ComPtr<CSharePickerExperienceManager>(&v9);
    goto LABEL_5;
  }
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>>(
         (__int64)v6,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         a1);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>::Release((__int64)v6);
  return (unsigned int)v5;
}
