/*
 * XREFs of ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall IncrementCorrelationVector(_QWORD *a1, char *Source)
{
  TraceLoggingCorrelationVector *v3; // rbx
  unsigned __int64 v4; // rax
  char Src[144]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = TraceLoggingCorrelationVector::Set(Source);
  v4 = TraceLoggingCorrelationVector::IncrementImpl(v3);
  TraceLoggingCorrelationVector::ToStringImpl(v3, v4, Src);
  std::string::string(a1, Src);
  if ( v3 )
  {
    operator delete((__int64)v3);
  }
  return a1;
}
