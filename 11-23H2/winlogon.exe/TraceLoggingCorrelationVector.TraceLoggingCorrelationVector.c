/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QEAA@XZ
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 * Callees:
 *     ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z
 *     __security_check_cookie
 *     memset_0
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this)
{
  __int64 v2; // rdx
  TraceLoggingCorrelationVector *result; // rax
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  *((_BYTE *)this + 130) = 65;
  Uuid = 0LL;
  UuidCreate(&Uuid);
  *((_BYTE *)this + 129) = 17;
  *((_QWORD *)this + 17) = 0x1300000000LL;
  memset_0(this, 0, 0x81uLL);
  TLV::Base64Encode<129>((char *)&Uuid, v2, (__int64)this);
  result = this;
  *((_WORD *)this + 8) = 46;
  return result;
}
