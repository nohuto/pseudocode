/*
 * XREFs of ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18011E694
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C9F4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180177100 (--1-$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U-$default_delete@UHeartBeatCounters@D.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A9F58 (--1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::HeartBeatCounters *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(a2);
    operator delete(a2, 0x118uLL);
  }
}
