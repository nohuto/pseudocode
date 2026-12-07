/*
 * XREFs of KiUpdateThreadCpuSetAffinitiesProcess
 * Callers:
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetCpuSetsProcess
 * Callees:
 *     KiUpdateThreadCpuSetAffinitiesFromDpcLevel
 */

char __fastcall KiUpdateThreadCpuSetAffinitiesProcess(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx
  char result; // al

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 48);
  for ( i = *(_QWORD **)(a1 + 48); i != v2; i = (_QWORD *)*i )
  {
    result = KiUpdateThreadCpuSetAffinitiesFromDpcLevel((__int64)(i - 95), a2);
  }
  return result;
}
