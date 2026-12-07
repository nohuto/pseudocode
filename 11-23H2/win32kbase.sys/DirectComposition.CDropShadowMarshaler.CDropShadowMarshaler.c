/*
 * XREFs of ??0CDropShadowMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

DirectComposition::CDropShadowMarshaler *__fastcall DirectComposition::CDropShadowMarshaler::CDropShadowMarshaler(
        DirectComposition::CDropShadowMarshaler *this)
{
  DirectComposition::CDropShadowMarshaler *result; // rax

  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 9) = 55;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *(_QWORD *)this = &DirectComposition::CDropShadowMarshaler::`vftable';
  *((_QWORD *)this + 14) = 1065353216LL;
  *((_DWORD *)this + 23) = 1065353216;
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 24) = 1091567616;
  return result;
}
