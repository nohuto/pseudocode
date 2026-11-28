/*
 * XREFs of ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@@Z @ 0x1802B5020
 * Callers:
 *     <none>
 * Callees:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802C3E60 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Scrub(__int64 a1, re2 *a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 40) )
    return re2::RE2::GlobalReplace(a2);
  return result;
}
