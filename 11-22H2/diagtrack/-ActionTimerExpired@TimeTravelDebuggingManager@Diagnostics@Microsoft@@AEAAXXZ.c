/*
 * XREFs of ?ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026D8A4
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?ActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x18026D410 (--$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-Actio.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026D944 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-58h] BYREF
  GUID v3; // [rsp+30h] [rbp-48h]
  int v4; // [rsp+40h] [rbp-38h]
  _QWORD v5[2]; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v2,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  Microsoft::Diagnostics::TimeTravelDebuggingManager::CleanFiles(this);
  v3 = GUID_NULL;
  v4 = 0;
  v5[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_DWORD *)this + 10) = 0;
  std::wstring::operator=((__int64)this + 48, (__int64)v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v5);
  *((_BYTE *)this + 16) = 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
}
