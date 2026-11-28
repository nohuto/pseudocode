/*
 * XREFs of ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027C8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006B6A0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Matches(__int64 a1, __int128 *a2)
{
  char v4; // bl
  __int64 (__fastcall *v5)(__int64, __int128 *); // r8
  char **v6; // rax
  __int128 v8; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-40h] BYREF
  char *v10[4]; // [rsp+40h] [rbp-30h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (struct _Mtx_internal_imp_t *)(a1 + 40));
  v4 = 0;
  if ( *(_QWORD *)(a1 + 120) )
  {
    v8 = *a2;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v10, (__int64)&v8);
    v5 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 8LL);
    v6 = v10;
    if ( v10[3] >= (char *)0x10 )
      v6 = (char **)v10[0];
    *(_QWORD *)&v8 = v6;
    *((char **)&v8 + 1) = v10[2];
    v4 = v5(a1, &v8);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  return v4;
}
