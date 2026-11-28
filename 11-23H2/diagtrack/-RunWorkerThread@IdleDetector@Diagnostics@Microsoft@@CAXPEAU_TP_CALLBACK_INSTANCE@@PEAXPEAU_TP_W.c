/*
 * XREFs of ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180220430
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DE194 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DE424 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?at@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x1800DE8BC (-at@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 *     ?at@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x1800F0DB0 (-at@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VIIdleResourc.c)
 *     ?_Tidy@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180163210 (-_Tidy@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetector::RunWorkerThread(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        PTP_WORK a3)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // r14
  Microsoft::Diagnostics::IIdleResource **v6; // rax
  const char *v7; // r9
  unsigned __int64 i; // rdi
  __int64 v9; // rbx
  unsigned __int64 j; // rsi
  _QWORD *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  try
  {
    while ( 1 )
    {
      v5 = a2 + 6;
      if ( v4 >= (__int64)(a2[7] - a2[6]) >> 3 )
        break;
      v6 = (Microsoft::Diagnostics::IIdleResource **)std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::at(
                                                       a2 + 6,
                                                       v4);
      Microsoft::Diagnostics::IIdleResource::UpdateStatistics(*v6);
      ++v4;
    }
    Microsoft::Diagnostics::IdleDetector::WaitForIdleResources((Microsoft::Diagnostics::IdleDetector *)a2);
    for ( i = 0LL; i < (__int64)(v5[1] - *v5) >> 3; ++i )
    {
      v9 = *(_QWORD *)std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::at(v5, i);
      for ( j = 0LL; j < (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9); ++j )
      {
        v11 = (_QWORD *)std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at((_QWORD *)(v9 + 32), j);
        std::deque<Microsoft::Diagnostics::IdleSample>::_Tidy(v11);
      }
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_DWORD *)(v9 + 16) = 0;
      *(_WORD *)(v9 + 20) = 256;
      *(_QWORD *)(v9 + 24) = 0LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA1,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v7);
  }
}
