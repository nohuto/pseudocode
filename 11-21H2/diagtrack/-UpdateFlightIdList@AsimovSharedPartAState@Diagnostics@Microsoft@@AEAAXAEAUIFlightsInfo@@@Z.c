/*
 * XREFs of ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x18015D4C8
 * Callers:
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180193824 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x180194A20 (-OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEA.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        struct IFlightsInfo *a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rcx
  _WORD *v5; // rax
  void *Src; // [rsp+20h] [rbp-48h] BYREF
  void *v7[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]

  Src = 0LL;
  if ( (*(int (__fastcall **)(struct IFlightsInfo *, void **))(*(_QWORD *)a2 + 40LL))(a2, &Src) >= 0 )
  {
    v3 = 0LL;
    v8 = 0LL;
    v9 = 7LL;
    LOWORD(v7[0]) = 0;
    if ( Src )
    {
      std::wstring::assign(v7, Src);
      v3 = v8;
    }
    std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 656));
    v4 = (_QWORD *)((char *)this + 736);
    if ( v3 )
    {
      std::wstring::operator=((__int64)v4, (__int64)v7);
    }
    else
    {
      v5 = (_WORD *)((char *)this + 736);
      if ( *((_QWORD *)this + 95) >= 8uLL )
        v5 = (_WORD *)*v4;
      *((_QWORD *)this + 94) = 0LL;
      *v5 = 0;
    }
    _Mtx_unlock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 656));
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  }
}
