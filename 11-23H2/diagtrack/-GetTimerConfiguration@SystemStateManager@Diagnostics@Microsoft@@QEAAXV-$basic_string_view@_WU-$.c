/*
 * XREFs of ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x1801B5544
 * Callers:
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x180201CF0 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802E6A18 (-GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180045C9C (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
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
  __int128 *v10; // rax
  __m128i *v11; // rax
  __m128i v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+30h] [rbp-40h]
  int v15; // [rsp+38h] [rbp-38h]
  _BYTE v16[16]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h]
  int v19; // [rsp+68h] [rbp-8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v13 = *a2;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(a1, &v13);
  v9 = *(_QWORD *)(Timer + 72);
  *a4 = v9 != 0;
  if ( v9 )
  {
    v10 = *(__int128 **)(Timer + 72);
    v17 = *v10;
    v18 = *((_QWORD *)v10 + 2);
    v19 = *((_DWORD *)v10 + 6);
  }
  else
  {
    v13 = *(__m128i *)(Timer + 40);
    v14 = *(_QWORD *)(Timer + 56);
    v15 = *(_DWORD *)(Timer + 64);
  }
  v11 = &v13;
  if ( v9 )
    v11 = (__m128i *)&v17;
  *a3 = *v11;
  a3[1].m128i_i64[0] = v11[1].m128i_i64[0];
  a3[1].m128i_i32[2] = v11[1].m128i_i32[2];
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
}
