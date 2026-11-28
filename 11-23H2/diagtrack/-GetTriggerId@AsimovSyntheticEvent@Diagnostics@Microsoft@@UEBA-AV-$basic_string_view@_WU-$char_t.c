/*
 * XREFs of ?GetTriggerId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800E9D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTriggerId(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rax
  bool v3; // cf
  __int64 v4; // rcx
  _QWORD *result; // rax

  v2 = (__int64 *)(a1 + 704);
  v3 = *(_QWORD *)(a1 + 728) < 8uLL;
  v4 = a1 + 704;
  if ( !v3 )
    v4 = *v2;
  a2[1] = v2[2];
  result = a2;
  *a2 = v4;
  return result;
}
