/*
 * XREFs of ??$Apply@P6A_NAEBVStringPiece@re2@@AEBVRE2@2@QEBQEBVArg@32@H@ZV12@@RE2@re2@@CA_NP6A_NAEBVStringPiece@1@AEBV01@QEBQEBVArg@01@H@ZV21@1@Z @ 0x1802B4CCC
 * Callers:
 *     ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1802B4F30 (-Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@DU-$char_.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall re2::RE2::Apply<bool (*)(re2::StringPiece const &,re2::RE2 const &,re2::RE2::Arg const * const * const,int),re2::StringPiece>(
        __int64 (__fastcall *a1)(__int64, __int64, _QWORD, _QWORD),
        __int64 a2,
        __int64 a3)
{
  return a1(a2, a3, 0LL, 0LL);
}
