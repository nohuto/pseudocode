/*
 * XREFs of ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180162418
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007BE54 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x1802E6590 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E68A8 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::LatencyData::Fire(Microsoft::Diagnostics::LatencyData *this)
{
  __int64 v2; // xmm6_8
  double v3; // xmm2_8
  double v4; // xmm1_8
  double v5; // xmm0_8
  double v6; // xmm0_8
  int *v7; // rax
  int v8; // ebx
  char v9; // [rsp+48h] [rbp-C0h] BYREF
  char v10; // [rsp+49h] [rbp-BFh] BYREF
  __m128i v11; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  double v14; // [rsp+70h] [rbp-98h]
  __int128 v15; // [rsp+78h] [rbp-90h] BYREF
  __int128 v16; // [rsp+88h] [rbp-80h]
  int v17[282]; // [rsp+98h] [rbp-70h] BYREF
  int v18[14]; // [rsp+500h] [rbp+3F8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 12) > *((_QWORD *)this + 11) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v11.m128i_i64[1],
      (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
    v15 = *(_OWORD *)((char *)this + 104);
    v2 = v15;
    v16 = *(_OWORD *)((char *)this + 120);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v11.m128i_i64[1]);
    v3 = 0.0;
    if ( v2 )
    {
      if ( v2 < 0 )
        v5 = (double)(int)(v2 & 1 | ((unsigned __int64)v2 >> 1)) + (double)(int)(v2 & 1 | ((unsigned __int64)v2 >> 1));
      else
        v5 = (double)(int)v2;
      v4 = *(double *)&v16 / v5;
    }
    else
    {
      v4 = 0.0;
    }
    SystemTimeAsFileTime = *(_FILETIME *)&v4;
    if ( *((_QWORD *)&v15 + 1) )
    {
      if ( v15 < 0 )
        v6 = (double)(int)(BYTE8(v15) & 1 | (*((_QWORD *)&v15 + 1) >> 1))
           + (double)(int)(BYTE8(v15) & 1 | (*((_QWORD *)&v15 + 1) >> 1));
      else
        v6 = (double)SDWORD2(v15);
      v3 = *((double *)&v16 + 1) / v6;
    }
    v14 = v3;
    v11.m128i_i64[1] = (__int64)L"LatencyData_0";
    v12 = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v17,
      (__int64)&v11.m128i_i64[1],
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v11.m128i_i64[1] = (__int64)L"TriggerLatency";
    v12 = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>((int)v17, (int)v18);
    v11.m128i_i64[1] = (__int64)L"HttpRequestLatency";
    v12 = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>((int)v17, (int)v18);
    v11.m128i_i64[1] = (__int64)L"TriggerCount";
    v12 = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v17,
      (__int64)v18,
      (__m128i *)&v11.m128i_u64[1],
      &v15);
    v11.m128i_i64[1] = (__int64)L"HttpRequestCount";
    v12 = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v17,
      (__int64)v18,
      (__m128i *)&v11.m128i_u64[1],
      (char *)&v15 + 8);
    v9 = 0;
    v11.m128i_i64[1] = (__int64)&v9;
    v12 = (__int64)&v10;
    v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &SystemTimeAsFileTime,
           (__int64)&v11.m128i_i64[1]);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
           *v7);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v17);
    if ( v8 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *((_FILETIME *)this + 12) = SystemTimeAsFileTime;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v11.m128i_i64[1],
        (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
      *(_OWORD *)((char *)this + 104) = 0LL;
      *(_OWORD *)((char *)this + 120) = 0LL;
      Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v11.m128i_i64[1]);
    }
  }
}
