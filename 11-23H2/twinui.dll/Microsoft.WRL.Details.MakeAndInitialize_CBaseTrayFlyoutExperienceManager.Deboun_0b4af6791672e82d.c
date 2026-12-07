/*
 * XREFs of ??$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PEAV23@@Details@WRL@Microsoft@@YAJPEAPEAVNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@$$QEAPEAV45@@Z
 * Callers:
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ
 * Callees:
 *     ??0Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAJPEAV23@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification,CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification,CBaseTrayFlyoutExperienceManager::DebounceDetection *>(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification **a1,
        struct CBaseTrayFlyoutExperienceManager::DebounceDetection **a2)
{
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v4; // rax
  int v5; // edi
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v6; // rbx
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v8; // [rsp+30h] [rbp+8h] BYREF
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)operator new(
                                                                              0x40uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v8);
    return (unsigned int)v5;
  }
  v6 = CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Notification(v4);
  v9 = v6;
  v8 = 0LL;
  v5 = CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::RuntimeClassInitialize(v6, *a2);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    goto LABEL_5;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  *a1 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
