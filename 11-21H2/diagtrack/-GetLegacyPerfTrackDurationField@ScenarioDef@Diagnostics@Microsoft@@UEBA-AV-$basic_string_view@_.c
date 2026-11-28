/*
 * XREFs of ?GetLegacyPerfTrackDurationField@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180140A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetLegacyPerfTrackDurationField(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  _QWORD *result; // rax

  v2 = (_QWORD *)(a1 + 168);
  v3 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  a2[1] = v3;
  result = a2;
  *a2 = v2;
  return result;
}
