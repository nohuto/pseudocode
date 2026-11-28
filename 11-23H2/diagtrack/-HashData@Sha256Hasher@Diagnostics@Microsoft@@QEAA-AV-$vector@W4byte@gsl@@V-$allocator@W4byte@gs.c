/*
 * XREFs of ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F2E68
 * Callers:
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F2B10 (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_W.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F2C74 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180187054 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B4110 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Construct_n@AEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBW4byte@gsl@@@Z @ 0x18015AEE4 (--$_Construct_n@AEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180187890 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Sha256Hasher::HashData(__int64 a1, __int64 a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  NTSTATUS v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]
  __int64 v14; // [rsp+60h] [rbp+18h]

  v13 = a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v14 = a1 + 16;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 16));
  v7 = BCryptHashData(*(BCRYPT_HASH_HANDLE *)(a1 + 8), *(PUCHAR *)(a3 + 8), *(_DWORD *)a3, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x15,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Sha256Hasher.h",
      (const char *)(unsigned int)v7,
      0);
  v12 = 0;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  std::vector<enum gsl::byte>::_Construct_n<enum gsl::byte const &>(a2, v8, &v12);
  v9 = BCryptFinishHash(*(BCRYPT_HASH_HANDLE *)(a1 + 8), *(PUCHAR *)a2, *(_DWORD *)(a2 + 8) - *(_DWORD *)a2, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x1A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Sha256Hasher.h",
      (const char *)(unsigned int)v9,
      1);
  _Mtx_unlock(v6);
  return a2;
}
