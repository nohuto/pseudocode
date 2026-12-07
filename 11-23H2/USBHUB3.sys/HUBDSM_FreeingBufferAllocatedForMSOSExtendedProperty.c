/*
 * XREFs of HUBDSM_FreeingBufferAllocatedForMSOSExtendedProperty
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBDSM_FreeingBufferAllocatedForMSOSExtendedProperty(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  ExFreePoolWithTag(*(PVOID *)(v1 + 2112), 'd3HU');
  *(_QWORD *)(v1 + 2112) = 0LL;
  return 4077LL;
}
