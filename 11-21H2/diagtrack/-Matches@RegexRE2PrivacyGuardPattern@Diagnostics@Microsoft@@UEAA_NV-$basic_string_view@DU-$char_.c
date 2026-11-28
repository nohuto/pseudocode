/*
 * XREFs of ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18027C830
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Apply@P6A_NAEBVStringPiece@re2@@AEBVRE2@2@QEBQEBVArg@32@H@ZV12@@RE2@re2@@CA_NP6A_NAEBVStringPiece@1@AEBV01@QEBQEBVArg@01@H@ZV21@1@Z @ 0x18027C4DC (--$Apply@P6A_NAEBVStringPiece@re2@@AEBVRE2@2@QEBQEBVArg@32@H@ZV12@@RE2@re2@@CA_NP6A_NAEBVStringP.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Matches(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  char v5; // bl
  __int64 v6; // rax
  bool (__fastcall *v7)(const struct re2::StringPiece *, const struct re2::RE2 *, const struct re2::RE2::Arg *const *const, int); // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v10,
    (struct _Mtx_internal_imp_t *)(a1 + 40));
  v4 = *(_QWORD *)(a1 + 120);
  v5 = 0;
  if ( v4 )
  {
    v6 = a2[1];
    v9[0] = *a2;
    v9[1] = v6;
    v7 = re2::RE2::FullMatchN;
    if ( !*(_BYTE *)(a1 + 160) )
      v7 = re2::RE2::PartialMatchN;
    v5 = re2::RE2::Apply<bool (*)(re2::StringPiece const &,re2::RE2 const &,re2::RE2::Arg const * const * const,int),re2::StringPiece>(
           (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))v7,
           (__int64)v9,
           v4);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
  return v5;
}
