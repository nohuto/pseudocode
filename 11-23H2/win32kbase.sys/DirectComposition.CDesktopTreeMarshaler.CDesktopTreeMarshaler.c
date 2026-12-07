/*
 * XREFs of ??0CDesktopTreeMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CDesktopTreeMarshaler *__fastcall DirectComposition::CDesktopTreeMarshaler::CDesktopTreeMarshaler(
        DirectComposition::CDesktopTreeMarshaler *this)
{
  DirectComposition::CDesktopTreeMarshaler *result; // rax

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CDesktopTreeMarshaler::`vftable';
  result = this;
  *((_DWORD *)this + 9) = 53;
  return result;
}
