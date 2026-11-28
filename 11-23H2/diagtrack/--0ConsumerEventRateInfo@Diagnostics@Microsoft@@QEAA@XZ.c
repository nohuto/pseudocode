/*
 * XREFs of ??0ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B6DB0
 * Callers:
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B6A8C (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ConsumerEventRateInfo *__fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::ConsumerEventRateInfo(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rax

  v1 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v3 = operator new(0xB0uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v1 = v3;
  return this;
}
