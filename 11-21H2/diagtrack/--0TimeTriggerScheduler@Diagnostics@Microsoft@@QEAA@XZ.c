/*
 * XREFs of ??0TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x180243D3C
 * Callers:
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180226878 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F3A50 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TimeTriggerScheduler::TimeTriggerScheduler(_QWORD *pv)
{
  _QWORD *v2; // rax
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *pv = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 1));
  pv[11] = 0LL;
  pv[12] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v2 = v2;
  v2[1] = v2;
  pv[11] = v2;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::TimeTriggerScheduler::TimerCallback, pv, 0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\timetriggerscheduler.cpp",
      v4);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv,
    (__int64)ThreadpoolTimer);
  return pv;
}
