/*
 * XREFs of ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B6220
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006E560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BB050 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Matches(__int64 a1, __int128 *a2)
{
  __int64 (__fastcall *v4)(__int64, __int128 *); // r8
  char v5; // bl
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  char *v8[4]; // [rsp+40h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a1 + 40) )
    return 0;
  v6 = *a2;
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v8, (__int64)&v6);
  v6 = *(_OWORD *)std::string::operator std::string_view(v8, &v7);
  v5 = v4(a1, &v6);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v8);
  return v5;
}
