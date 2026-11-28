/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry___::_Emplace_reallocate_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry__::_1_::catch$1 @ 0x1803684ED
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802E3014 (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry___::_Emplace_reallocate_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), 32LL * *(_QWORD *)(a2 + 120));
  throw;
}
