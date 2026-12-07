/*
 * XREFs of ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callers:
 *     TrayBatteryFlyoutExperienceManager_CreateInstance
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CTrayBatteryFlyoutExperienceManager@@QEAA@XZ
 *     ??1?$ComPtr@VCTrayBatteryFlyoutExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayBatteryFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CTrayBatteryFlyoutExperienceManager *v4; // rax
  int v5; // edi
  CTrayBatteryFlyoutExperienceManager *v6; // rax
  struct IServiceProvider *v7; // rdx
  __int64 v8; // rbx
  CTrayBatteryFlyoutExperienceManager *v10; // [rsp+30h] [rbp+8h] BYREF
  CTrayBatteryFlyoutExperienceManager *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CTrayBatteryFlyoutExperienceManager *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v10);
    return (unsigned int)v5;
  }
  v6 = CTrayBatteryFlyoutExperienceManager::CTrayBatteryFlyoutExperienceManager(v4);
  v7 = *a2;
  v10 = 0LL;
  v8 = (__int64)v6;
  v11 = v6;
  v5 = CTrayBatteryFlyoutExperienceManager::RuntimeClassInitialize(v6, v7);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<CTrayBatteryFlyoutExperienceManager>::~ComPtr<CTrayBatteryFlyoutExperienceManager>((__int64 *)&v11);
    goto LABEL_5;
  }
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>>(
         v8,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         a1);
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Release(v8);
  }
  return (unsigned int)v5;
}
