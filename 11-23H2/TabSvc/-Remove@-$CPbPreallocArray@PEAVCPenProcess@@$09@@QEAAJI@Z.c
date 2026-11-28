/*
 * XREFs of ?Remove@?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAAJI@Z @ 0x1800043C4
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800136E2 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CPenProcess *,10>::Remove(__int64 a1, unsigned int a2)
{
  int v3; // ecx

  v3 = *(_DWORD *)(a1 + 92);
  if ( a2 < v3 - 1 )
    memcpy_0(
      (void *)(*(_QWORD *)(a1 + 80) + 8LL * a2),
      (const void *)(*(_QWORD *)(a1 + 80) + 8LL * (a2 + 1)),
      8 * (v3 - a2) - 8);
  --*(_DWORD *)(a1 + 92);
  return 0LL;
}
