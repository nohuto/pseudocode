/*
 * XREFs of ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180166180
 * Callers:
 *     _Microsoft::Diagnostics::HeartBeat::Fire_::_1_::dtor$0 @ 0x18034ECDD (_Microsoft--Diagnostics--HeartBeat--Fire_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1802E6944 (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(a1, *a1);
  return result;
}
