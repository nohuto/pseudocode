/*
 * XREFs of ??0CHolographicExclusiveModeMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CHolographicExclusiveModeMarshaler *__fastcall DirectComposition::CHolographicExclusiveModeMarshaler::CHolographicExclusiveModeMarshaler(
        DirectComposition::CHolographicExclusiveModeMarshaler *this)
{
  DirectComposition::CHolographicExclusiveModeMarshaler *result; // rax

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CHolographicExclusiveModeMarshaler::`vftable';
  result = this;
  *((_DWORD *)this + 9) = 77;
  return result;
}
