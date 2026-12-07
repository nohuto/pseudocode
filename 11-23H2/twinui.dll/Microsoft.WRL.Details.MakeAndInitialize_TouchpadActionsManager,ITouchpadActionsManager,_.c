/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadActionsManager@@@Z
 * Callers:
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TouchpadActionsManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsManager,ITouchpadActionsManager,>(
        _QWORD *a1)
{
  TouchpadActionsManager *v2; // rax
  TouchpadActionsManager *v3; // rdi
  unsigned int v4; // ebx
  TouchpadActionsManager *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (TouchpadActionsManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = TouchpadActionsManager::TouchpadActionsManager(v2);
    v4 = (**(__int64 (__fastcall ***)(TouchpadActionsManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_6f47a920_e6de_4062_afd5_792885356de2,
           a1);
    (*(void (__fastcall **)(TouchpadActionsManager *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
