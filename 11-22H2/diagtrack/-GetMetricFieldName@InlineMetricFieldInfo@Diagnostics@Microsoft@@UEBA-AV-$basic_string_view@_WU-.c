/*
 * XREFs of ?GetMetricFieldName@InlineMetricFieldInfo@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180280E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::GetMetricFieldName(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax

  v2 = *(unsigned int *)(a1 + 16);
  v3 = **(_QWORD **)(a1 + 8);
  v4 = v2 + 3;
  LODWORD(v2) = *(_DWORD *)(v3 + 4 * v2 + 4) & 0xFFFFFF;
  *a2 = v3 + 4 * v4;
  a2[1] = (unsigned int)v2;
  return a2;
}
