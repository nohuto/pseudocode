/*
 * XREFs of ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180143C58
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC4E4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011995C (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180143B70 (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  Microsoft::Diagnostics::HeartBeat *v1; // rax
  unsigned __int64 v2; // rbx
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx

  v1 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v1 = *(Microsoft::Diagnostics::HeartBeat **)this;
  v2 = *((_QWORD *)this + 2);
  v3 = 7LL;
  if ( v2 <= 7 )
    v3 = *((_QWORD *)this + 2);
  v4 = _o__wcsnicmp(v1, Microsoft::Diagnostics::TriggerAggregator::k_defaultTimerName, v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v2 - 7;
  return v5 == 0;
}
