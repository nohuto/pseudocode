/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z
 * Callers:
 *     ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0BadgeWindowPositionCache@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowPositionCache,IBadgeWindowPositionCache,>(
        BadgeWindowPositionCache **a1)
{
  BadgeWindowPositionCache *v2; // rax
  BadgeWindowPositionCache *v4; // rbx
  _DWORD *v5; // rcx
  volatile int *v6; // rdx
  unsigned int v7; // edi
  BadgeWindowPositionCache *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (BadgeWindowPositionCache *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = BadgeWindowPositionCache::BadgeWindowPositionCache(v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_6aabce8f_833f_45eb_9899_9319e844b69e, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(BadgeWindowPositionCache *))(*(_QWORD *)v4 + 8LL))(v4);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v5, v5) )
    {
      *a1 = v4;
      v7 = 0;
      (*(void (__fastcall **)(BadgeWindowPositionCache *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v4 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
        (__int64)v4,
        v6);
    }
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v8);
    return 2147942414LL;
  }
}
