/*
 * XREFs of ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166C48
 * Callers:
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166BD4 (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180080CE8 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

Microsoft::Diagnostics::TimeTriggerDef *__fastcall Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(
        Microsoft::Diagnostics::TimeTriggerDef *this)
{
  void *v1; // rax
  Microsoft::Diagnostics::TimeTriggerDef *result; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = &qword_1804028D8;
  if ( (unsigned __int64)qword_1804028F0 >= 8 )
    v1 = (void *)qword_1804028D8;
  v4.m128i_i64[0] = (__int64)v1;
  v4.m128i_i64[1] = qword_1804028E8;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)this, &v4, 1);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  result = this;
  *((_WORD *)this + 28) = -255;
  *((_QWORD *)this + 9) = 1000LL;
  *((GUID *)this + 5) = GUID_NULL;
  return result;
}
