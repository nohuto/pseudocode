/*
 * XREFs of ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801575EC
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC004 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802E70B8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::Clear(Microsoft::Diagnostics::HeartBeatCounters *this)
{
  _WORD *v2; // rdx

  memset_0(this, 0, 0xD0uLL);
  v2 = (_WORD *)((char *)this + 208);
  if ( *((_QWORD *)this + 29) >= 8uLL )
    v2 = (_WORD *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 28) = 0LL;
  *v2 = 0;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)this + 240);
}
