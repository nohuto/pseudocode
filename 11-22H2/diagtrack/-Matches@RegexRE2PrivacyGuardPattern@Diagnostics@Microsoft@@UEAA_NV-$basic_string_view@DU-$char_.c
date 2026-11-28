/*
 * XREFs of ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1802B61D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Apply@P6A_NAEBVStringPiece@re2@@AEBVRE2@2@QEBQEBVArg@32@H@ZV12@@RE2@re2@@CA_NP6A_NAEBVStringPiece@1@AEBV01@QEBQEBVArg@01@H@ZV21@1@Z @ 0x1802B5F6C (--$Apply@P6A_NAEBVStringPiece@re2@@AEBVRE2@2@QEBQEBVArg@32@H@ZV12@@RE2@re2@@CA_NP6A_NAEBVStringP.c)
 */

char __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Matches(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v4; // r9
  bool v5; // zf
  bool (__fastcall *v6)(const struct re2::StringPiece *, const struct re2::RE2 *, const struct re2::RE2::Arg *const *const, int); // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 0;
  v4 = a2[1];
  v5 = *(_BYTE *)(a1 + 80) == 0;
  v6 = re2::RE2::FullMatchN;
  v7[0] = *a2;
  v7[1] = v4;
  if ( v5 )
    v6 = re2::RE2::PartialMatchN;
  return re2::RE2::Apply<bool (*)(re2::StringPiece const &,re2::RE2 const &,re2::RE2::Arg const * const * const,int),re2::StringPiece>(
           (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))v6,
           (__int64)v7,
           v2);
}
