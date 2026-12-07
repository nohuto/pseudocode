/*
 * XREFs of ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureComponentSettingsManager@@@Z
 * Callers:
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TouchpadSettingsManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadGestureComponentSettingsManager,>(
        _QWORD *a1)
{
  TouchpadSettingsManager *v2; // rax
  TouchpadSettingsManager *v3; // rdi
  unsigned int v4; // ebx
  TouchpadSettingsManager *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (TouchpadSettingsManager *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = TouchpadSettingsManager::TouchpadSettingsManager(v2);
    v4 = (**(__int64 (__fastcall ***)(TouchpadSettingsManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_518f36f0_45f8_4bcb_9d96_3001ae56d22b,
           a1);
    (*(void (__fastcall **)(TouchpadSettingsManager *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
