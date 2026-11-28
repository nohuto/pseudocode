/*
 * XREFs of ??1?$_Optional_destruct_base@VETWForwarder@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180225828
 * Callers:
 *     ?NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1802295A0 (-NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForward.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Optional_destruct_base<Microsoft::Diagnostics::ETWForwarder,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ETWForwarder,0>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 144) )
    return (**(__int64 (__fastcall ***)(__int64, _QWORD))a1)(a1, 0LL);
  return result;
}
