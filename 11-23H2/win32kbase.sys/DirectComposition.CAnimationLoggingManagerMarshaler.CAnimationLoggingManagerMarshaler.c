/*
 * XREFs of ??0CAnimationLoggingManagerMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CAnimationLoggingManagerMarshaler *__fastcall DirectComposition::CAnimationLoggingManagerMarshaler::CAnimationLoggingManagerMarshaler(
        DirectComposition::CAnimationLoggingManagerMarshaler *this)
{
  char v1; // al

  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 9) = 4;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CAnimationLoggingManagerMarshaler::`vftable';
  *((_QWORD *)this + 11) = 16LL;
  *((_BYTE *)this + 64) = 1;
  *((_QWORD *)this + 17) = 16LL;
  *((_BYTE *)this + 112) = 1;
  *((_BYTE *)this + 160) = 1;
  *((_QWORD *)this + 23) = 24LL;
  *((_BYTE *)this + 208) = 1;
  *((_QWORD *)this + 29) = 8LL;
  v1 = *((_BYTE *)this + 256) & 0xFE;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 65) = 1065353216;
  *((_BYTE *)this + 256) = v1 & 0xFD;
  return this;
}
