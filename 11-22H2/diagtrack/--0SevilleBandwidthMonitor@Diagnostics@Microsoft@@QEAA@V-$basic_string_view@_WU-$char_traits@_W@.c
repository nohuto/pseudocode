/*
 * XREFs of ??0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18019A294
 * Callers:
 *     ??$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x180198D90 (--$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180143910 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18019484C (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor(
        __int64 a1,
        __m128i *a2,
        __int128 *a3,
        unsigned int a4,
        __int64 *a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // rax
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __m128i v14; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15[5]; // [rsp+60h] [rbp-28h] BYREF

  v9 = a5[2];
  a5[2] = 0LL;
  v10 = a5[1];
  a5[1] = 0LL;
  v11 = *a5;
  *a5 = 0LL;
  v15[0] = v11;
  v15[1] = v10;
  v15[2] = v9;
  v13 = *a3;
  v14 = *a2;
  Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor(a1, &v14, &v13, a4, v15, a6, a7);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SevilleBandwidthMonitor::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 336));
  *(_DWORD *)(a1 + 416) = -1;
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)a5);
  return a1;
}
