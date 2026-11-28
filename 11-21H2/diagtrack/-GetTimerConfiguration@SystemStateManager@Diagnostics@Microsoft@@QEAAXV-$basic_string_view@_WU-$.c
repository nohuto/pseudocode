/*
 * XREFs of ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x1801B3980
 * Callers:
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1801F8380 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802AA2E4 (-GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180083C40 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        bool *a4)
{
  __int64 Timer; // rax
  __int64 v9; // rdx
  __m128i *v10; // rax
  __m128i v11; // xmm0
  __int64 v12; // xmm1_8
  __int32 v13; // eax
  __m128i v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int32 v17; // [rsp+38h] [rbp-18h]
  _BYTE v18[16]; // [rsp+40h] [rbp-10h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v18,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v15 = *a2;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(a1, &v15);
  v9 = *(_QWORD *)(Timer + 72);
  *a4 = v9 != 0;
  if ( v9 )
  {
    v10 = *(__m128i **)(Timer + 72);
    v11 = *v10;
    v12 = v10[1].m128i_i64[0];
    v13 = v10[1].m128i_i32[2];
  }
  else
  {
    v11 = *(__m128i *)(Timer + 40);
    v12 = *(_QWORD *)(Timer + 56);
    v13 = *(_DWORD *)(Timer + 64);
  }
  v17 = v13;
  v16 = v12;
  v15 = v11;
  *a3 = v11;
  a3[1].m128i_i64[0] = v16;
  a3[1].m128i_i32[2] = v17;
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
}
