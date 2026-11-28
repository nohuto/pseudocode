/*
 * XREFs of ?Matches@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18027D410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::Matches(__int64 a1, __int128 *a2)
{
  __int64 *v4; // rcx
  char v5; // bl
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (struct _Mtx_internal_imp_t *)(a1 + 40));
  v4 = *(__int64 **)(a1 + 120);
  v5 = 0;
  if ( v4 )
  {
    v6 = *v4;
    v8 = *a2;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v6 + 8))(v4, &v8);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  return v5;
}
