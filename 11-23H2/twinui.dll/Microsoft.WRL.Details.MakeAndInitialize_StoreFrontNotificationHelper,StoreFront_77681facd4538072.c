/*
 * XREFs of ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVStoreFrontNotificationHelper@@@Z
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z
 * Callees:
 *     ??0StoreFrontNotificationHelper@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StoreFrontNotificationHelper,StoreFrontNotificationHelper,>(
        StoreFrontNotificationHelper **a1)
{
  StoreFrontNotificationHelper *v2; // rax
  StoreFrontNotificationHelper *v4; // rax
  StoreFrontNotificationHelper *v5; // rbx
  StoreFrontNotificationHelper *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (StoreFrontNotificationHelper *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = StoreFrontNotificationHelper::StoreFrontNotificationHelper(v2);
    v6 = v4;
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(StoreFrontNotificationHelper *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
