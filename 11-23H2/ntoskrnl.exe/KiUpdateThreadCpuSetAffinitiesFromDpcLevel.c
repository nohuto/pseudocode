/*
 * XREFs of KiUpdateThreadCpuSetAffinitiesFromDpcLevel
 * Callers:
 *     KeUpdateThreadCpuSets
 *     KiUpdateThreadCpuSetAffinitiesProcess
 * Callees:
 *     KeYieldProcessorEx
 *     KiUpdateThreadCpuSets
 */

char __fastcall KiUpdateThreadCpuSetAffinitiesFromDpcLevel(__int64 a1, _QWORD *a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v5);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  return KiUpdateThreadCpuSets(a1, a2);
}
