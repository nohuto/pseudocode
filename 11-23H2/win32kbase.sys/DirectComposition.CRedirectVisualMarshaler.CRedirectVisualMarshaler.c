/*
 * XREFs of ??0CRedirectVisualMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0CVisualMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

_QWORD *__fastcall DirectComposition::CRedirectVisualMarshaler::CRedirectVisualMarshaler(
        DirectComposition::CRedirectVisualMarshaler *this)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  DirectComposition::CVisualMarshaler::CVisualMarshaler((__int64)this, 141);
  result = v1;
  *v1 = &DirectComposition::CRedirectVisualMarshaler::`vftable';
  return result;
}
