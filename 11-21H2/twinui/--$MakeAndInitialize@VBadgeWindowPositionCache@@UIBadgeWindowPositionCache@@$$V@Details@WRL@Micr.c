/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z @ 0x18020BEE8
 * Callers:
 *     ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18020CD90 (-BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013E0D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 *     ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x18020C914 (--0BadgeWindowPositionCache@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowPositionCache,IBadgeWindowPositionCache,>(
        BadgeWindowPositionCache **a1)
{
  BadgeWindowPositionCache *v2; // rax
  unsigned int v3; // esi
  BadgeWindowPositionCache *v4; // rdi
  const GUID *v5; // rcx
  volatile int *v6; // rdx

  *a1 = 0LL;
  v2 = (BadgeWindowPositionCache *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = BadgeWindowPositionCache::BadgeWindowPositionCache(v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_6aabce8f_833f_45eb_9899_9319e844b69e, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(BadgeWindowPositionCache *))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = 0;
    }
    else if ( InlineIsEqualGUID(v5, v5) )
    {
      *a1 = v4;
      v3 = 0;
      (*(void (__fastcall **)(BadgeWindowPositionCache *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
        (__int64)v4,
        v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
