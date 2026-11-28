/*
 * XREFs of ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF47C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800EC6C4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800EEFD8 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF4DC (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::CensusTaskData *__fastcall Microsoft::Diagnostics::CensusTaskData::CensusTaskData(
        Microsoft::Diagnostics::CensusTaskData *this)
{
  char *v2; // rcx

  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = -1;
  v2 = (char *)this + 8;
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 7LL;
  *(_WORD *)v2 = 0;
  std::wstring::assign(
    (void **)v2,
    Microsoft::Diagnostics::CensusTaskData::k_unsetString,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::CensusTaskData::k_unsetString, 8).m128i_u64[0]);
  Microsoft::Diagnostics::CensusTaskData::QueryValues(this);
  return this;
}
