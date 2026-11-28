/*
 * XREFs of ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1802161D0
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180129D34 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180129FC8 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?at@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x18012A504 (-at@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 *     ?at@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x180137840 (-at@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VIIdleResourc.c)
 *     ?_Tidy@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180176308 (-_Tidy@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetector::RunWorkerThread(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::IdleDetector *a2,
        PTP_WORK a3)
{
  unsigned __int64 v4; // rbx
  Microsoft::Diagnostics::IIdleResource **v5; // rax
  const char *v6; // r9
  unsigned __int64 i; // rdi
  __int64 v8; // rbx
  unsigned __int64 j; // rsi
  _QWORD *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  try
  {
    while ( v4 < (__int64)(*((_QWORD *)a2 + 7) - *((_QWORD *)a2 + 6)) >> 3 )
    {
      v5 = (Microsoft::Diagnostics::IIdleResource **)std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::at(
                                                       (_QWORD *)a2 + 6,
                                                       v4);
      Microsoft::Diagnostics::IIdleResource::UpdateStatistics(*v5);
      ++v4;
    }
    Microsoft::Diagnostics::IdleDetector::WaitForIdleResources(a2);
    for ( i = 0LL; i < (__int64)(*((_QWORD *)a2 + 7) - *((_QWORD *)a2 + 6)) >> 3; ++i )
    {
      v8 = *(_QWORD *)std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::at((_QWORD *)a2 + 6, i);
      for ( j = 0LL; j < (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8); ++j )
      {
        v10 = (_QWORD *)std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at((_QWORD *)(v8 + 32), j);
        std::deque<Microsoft::Diagnostics::IdleSample>::_Tidy(v10);
      }
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_DWORD *)(v8 + 16) = 0;
      *(_WORD *)(v8 + 20) = 256;
      *(_QWORD *)(v8 + 24) = 0LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA1,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v6);
  }
}
