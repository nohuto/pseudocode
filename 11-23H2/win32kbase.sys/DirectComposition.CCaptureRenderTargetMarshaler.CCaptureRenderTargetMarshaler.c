/*
 * XREFs of ??0CCaptureRenderTargetMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CCaptureRenderTargetMarshaler *__fastcall DirectComposition::CCaptureRenderTargetMarshaler::CCaptureRenderTargetMarshaler(
        DirectComposition::CCaptureRenderTargetMarshaler *this)
{
  DirectComposition::CCaptureRenderTargetMarshaler *result; // rax

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CCaptureRenderTargetMarshaler::`vftable';
  result = this;
  *((_DWORD *)this + 9) = 20;
  return result;
}
