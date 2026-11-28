/*
 * XREFs of ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x18010DA38
 * Callers:
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180185AEC (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x180186D80 (-OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEA.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        struct IFlightsInfo *a2)
{
  __int64 v3; // rbx
  _WORD *v4; // rcx
  void *Src; // [rsp+20h] [rbp-48h] BYREF
  void *v6[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h]

  Src = 0LL;
  if ( (*(int (__fastcall **)(struct IFlightsInfo *, void **))(*(_QWORD *)a2 + 40LL))(a2, &Src) >= 0 )
  {
    v6[0] = 0LL;
    v3 = 0LL;
    v7 = 0LL;
    v8 = 7LL;
    if ( Src )
    {
      std::wstring::assign(v6, Src);
      v3 = v7;
    }
    std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 704));
    if ( v3 )
    {
      std::wstring::operator=((__int64)this + 784, (__int64)v6);
    }
    else
    {
      v4 = (_WORD *)((char *)this + 784);
      if ( *((_QWORD *)this + 101) >= 8uLL )
        v4 = (_WORD *)*((_QWORD *)this + 98);
      *((_QWORD *)this + 100) = 0LL;
      *v4 = 0;
    }
    _Mtx_unlock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 704));
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v6);
  }
}
