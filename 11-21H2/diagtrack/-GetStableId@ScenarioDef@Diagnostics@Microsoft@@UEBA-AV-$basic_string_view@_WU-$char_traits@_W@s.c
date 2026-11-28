/*
 * XREFs of ?GetStableId@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18013CC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetStableId(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rcx
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 88);
  v3 = (_QWORD *)(a1 + 72);
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  a2[1] = v2;
  result = a2;
  *a2 = v3;
  return result;
}
