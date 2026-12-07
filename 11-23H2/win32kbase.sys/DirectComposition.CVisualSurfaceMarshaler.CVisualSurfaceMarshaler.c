/*
 * XREFs of ??0CVisualSurfaceMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CVisualSurfaceMarshaler *__fastcall DirectComposition::CVisualSurfaceMarshaler::CVisualSurfaceMarshaler(
        DirectComposition::CVisualSurfaceMarshaler *this)
{
  DirectComposition::CVisualSurfaceMarshaler *result; // rax

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CVisualSurfaceMarshaler::`vftable';
  result = this;
  *((_DWORD *)this + 9) = 202;
  return result;
}
