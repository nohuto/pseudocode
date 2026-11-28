/*
 * XREFs of ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18014D21C
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18014CF5C (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18014D038 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18014D4DC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18014D4DC.c)
 */

void __fastcall CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(_TP_TIMER **pv)
{
  _TP_TIMER **v2; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  _TP_TIMER *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  if ( RtlIsMultiSessionSku() )
  {
    pv[40] = (_TP_TIMER *)SetCoalescableTimer(
                            0LL,
                            (UINT_PTR)pv[40],
                            0xEA60u,
                            (TIMERPROC)lambda_87273b9680de350898c37c725ac18b01_::_lambda_invoker_cdecl_,
                            0xEA60u);
  }
  else
  {
    v2 = pv + 41;
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_0e408ca3e05edea9ddea79374165990d_::_lambda_invoker_cdecl_,
                        pv,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      pv + 41,
      ThreadpoolTimer);
    if ( !pv[41] )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x3BA,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        v4);
    v5 = *v2;
    if ( *v2 )
    {
      pftDueTime = (_FILETIME)-600000000LL;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0xEA60u);
    }
  }
}
