/*
 * XREFs of ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x1802CB238
 * Callers:
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802755E8 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18013C838 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015B0A0 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180166B50 (--1-$_Tidy_guard@V-$vector@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x180166B70 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1801906A8 (-_Buy_raw@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ??$?0PEBE$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0AEBV?$allocator@E@1@@Z @ 0x1802CB190 (--$-0PEBE$0A@@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0AEBV-$allocator@E@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::TriggerBufferMonitor *__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2,
        struct Microsoft::Diagnostics::TriggerBuffer *a3)
{
  __int128 *v6; // rsi
  unsigned __int8 *v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  std::recursive_mutex::recursive_mutex(this);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((_QWORD *)this + 10);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v6 = (__int128 *)((char *)this + 128);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 76) = 1;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = a3;
  v7 = Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds;
  v8 = std::vector<unsigned char>::vector<unsigned char>(
         &v11,
         Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
         byte_180392F77);
  if ( (_QWORD *)((char *)this + 104) != v8 )
  {
    std::vector<unsigned char>::_Tidy((__int64)this + 104);
    *((_QWORD *)this + 13) = *v8;
    *((_QWORD *)this + 14) = v8[1];
    *((_QWORD *)this + 15) = v8[2];
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
  }
  std::vector<unsigned char>::_Tidy((__int64)&v11);
  v11 = 0LL;
  v12 = 0LL;
  std::vector<void *>::_Buy_raw(&v11, 7uLL);
  v9 = (_QWORD *)v11;
  do
    *v9++ = *v7++;
  while ( v7 != byte_180392F77 );
  *((_QWORD *)&v11 + 1) = v9;
  v13 = 0LL;
  std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>(&v13);
  if ( v6 != &v11 )
  {
    std::vector<unsigned __int64>::_Tidy((__int64)this + 128);
    *v6 = v11;
    *((_QWORD *)this + 18) = v12;
    v11 = 0LL;
    v12 = 0LL;
  }
  std::vector<unsigned __int64>::_Tidy((__int64)&v11);
  Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(this, -1);
  return this;
}
