/*
 * XREFs of ??$make_shared@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@PEBD@std@@YA?AV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@0@$$QEAPEBD@Z
 * Callers:
 *     ?GetCorrelationVector@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@PEAUHSTRING__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Delete@?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@AEAAXXZ
 *     ?_Reset0@?$_Ptr_base@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@QEAAXPEAVCorrelationVectorWrapper@Background@ContentDeliveryManager@@PEAV_Ref_count_base@2@@Z
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<ContentDeliveryManager::Background::CorrelationVectorWrapper,char const *>(
        _QWORD *a1,
        const char **a2)
{
  struct TraceLoggingCorrelationVector *v4; // rax
  __int64 v5; // rdi
  const char *v6; // rcx
  struct TraceLoggingCorrelationVector *v8; // [rsp+60h] [rbp+18h] BYREF

  v4 = (struct TraceLoggingCorrelationVector *)operator new(0xA0uLL);
  v5 = (__int64)v4;
  v8 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<ContentDeliveryManager::Background::CorrelationVectorWrapper>::`vftable';
    v6 = *a2;
    *((_QWORD *)v4 + 2) = 0LL;
    v8 = TraceLoggingCorrelationVector::Set(v6);
    std::unique_ptr<TraceLoggingCorrelationVector>::operator=((__int64 *)(v5 + 16), (__int64 *)&v8);
    std::unique_ptr<TraceLoggingCorrelationVector>::_Delete((__int64 *)&v8);
    TraceLoggingCorrelationVector::ToStringImpl(
      *(TraceLoggingCorrelationVector **)(v5 + 16),
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)(v5 + 16) + 136LL), 0LL),
      (char *)(v5 + 24));
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<ContentDeliveryManager::Background::CorrelationVectorWrapper>::_Reset0(a1, v5 + 16, v5);
  return a1;
}
