/*
 * XREFs of ??0CPrimitiveColorMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CPrimitiveColorMarshaler *__fastcall DirectComposition::CPrimitiveColorMarshaler::CPrimitiveColorMarshaler(
        DirectComposition::CPrimitiveColorMarshaler *this)
{
  DirectComposition::CPrimitiveColorMarshaler *result; // rax

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CPrimitiveColorMarshaler::`vftable';
  result = this;
  *((_DWORD *)this + 9) = 128;
  return result;
}
