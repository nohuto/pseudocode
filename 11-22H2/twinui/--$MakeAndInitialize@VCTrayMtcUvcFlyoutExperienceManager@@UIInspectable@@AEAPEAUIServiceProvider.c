/*
 * XREFs of ??$MakeAndInitialize@VCTrayMtcUvcFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18024B210
 * Callers:
 *     TrayMtcUvcFlyoutExperienceManager_CreateInstance @ 0x18024B630 (TrayMtcUvcFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E7800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITra_ea_1801E7800.c)
 *     ??1?$ComPtr@VCTrayBatteryFlyoutExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18024A810 (--1-$ComPtr@VCTrayBatteryFlyoutExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayMtcUvcFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayMtcUvcFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18024B168 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayMtcUvcFlyou.c)
 *     ??0CTrayMtcUvcFlyoutExperienceManager@@QEAA@XZ @ 0x18024B2C4 (--0CTrayMtcUvcFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18024B4FC (-RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayMtcUvcFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  void *v4; // rax
  int v5; // edi
  CTrayMtcUvcFlyoutExperienceManager *v6; // rax
  struct IServiceProvider *v7; // rdx
  __int64 v8; // rbx
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  CTrayMtcUvcFlyoutExperienceManager *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return (unsigned int)v5;
  }
  v6 = CTrayMtcUvcFlyoutExperienceManager::CTrayMtcUvcFlyoutExperienceManager((CTrayMtcUvcFlyoutExperienceManager *)v4);
  v7 = *a2;
  v10 = 0LL;
  v8 = (__int64)v6;
  v11 = v6;
  v5 = CTrayMtcUvcFlyoutExperienceManager::RuntimeClassInitialize(v6, v7);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<CTrayBatteryFlyoutExperienceManager>::~ComPtr<CTrayBatteryFlyoutExperienceManager>((__int64 *)&v11);
    goto LABEL_5;
  }
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Windows::Foundation::IClosable>>(
         v8,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         a1);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Release(v8);
  return (unsigned int)v5;
}
