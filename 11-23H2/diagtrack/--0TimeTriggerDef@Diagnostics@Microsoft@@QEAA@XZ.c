/*
 * XREFs of ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011CB78
 * Callers:
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x18011CB04 (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027E568 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18002D174 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

Microsoft::Diagnostics::TimeTriggerDef *__fastcall Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(
        Microsoft::Diagnostics::TimeTriggerDef *this)
{
  void *v1; // rax
  Microsoft::Diagnostics::TimeTriggerDef *result; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = &qword_180453BD8;
  if ( (unsigned __int64)qword_180453BF0 >= 8 )
    v1 = (void *)qword_180453BD8;
  v4.m128i_i64[0] = (__int64)v1;
  v4.m128i_i64[1] = qword_180453BE8;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)this, &v4, 1);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  result = this;
  *((_WORD *)this + 28) = -255;
  *((_QWORD *)this + 9) = 1000LL;
  *((GUID *)this + 5) = GUID_NULL;
  return result;
}
