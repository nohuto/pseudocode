/*
 * XREFs of ??0CHoverPointerSourceMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CHoverPointerSourceMarshaler *__fastcall DirectComposition::CHoverPointerSourceMarshaler::CHoverPointerSourceMarshaler(
        DirectComposition::CHoverPointerSourceMarshaler *this)
{
  DirectComposition::CHoverPointerSourceMarshaler *result; // rax

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CHoverPointerSourceMarshaler::`vftable';
  result = this;
  *((_DWORD *)this + 9) = 82;
  return result;
}
