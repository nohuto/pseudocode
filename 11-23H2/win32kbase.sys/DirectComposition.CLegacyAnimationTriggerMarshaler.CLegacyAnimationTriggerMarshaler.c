/*
 * XREFs of ??0CLegacyAnimationTriggerMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CLegacyAnimationTriggerMarshaler *__fastcall DirectComposition::CLegacyAnimationTriggerMarshaler::CLegacyAnimationTriggerMarshaler(
        DirectComposition::CLegacyAnimationTriggerMarshaler *this)
{
  DirectComposition::CLegacyAnimationTriggerMarshaler *result; // rax

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CLegacyAnimationTriggerMarshaler::`vftable';
  result = this;
  *((_DWORD *)this + 9) = 94;
  return result;
}
