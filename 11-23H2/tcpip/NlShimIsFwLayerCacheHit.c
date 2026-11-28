/*
 * XREFs of NlShimIsFwLayerCacheHit @ 0x1C0162318
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0162C58 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlShimIsFwLayerCacheHit(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r10

  if ( !a2 )
    return *(_DWORD *)(a1 + 24) == a3;
  v3 = *(_QWORD *)(a2 + 8);
  if ( *(_DWORD *)(*(_QWORD *)v3 + 8LL) != *(_DWORD *)(a1 + 32)
    || *(_DWORD *)(v3 + 8) != *(_DWORD *)(a1 + 36)
    || *(_DWORD *)(*(_QWORD *)(v3 + 16) + 8LL) != *(_DWORD *)(a1 + 48)
    || *(_DWORD *)(v3 + 24) != *(_DWORD *)(a1 + 52)
    || *(_QWORD *)(a2 + 16) != *(_QWORD *)(a1 + 56)
    || *(_DWORD *)(a2 + 24) != *(_DWORD *)(a1 + 64)
    || *(_QWORD *)(a2 + 32) != *(_QWORD *)(a1 + 72)
    || *(_DWORD *)(a2 + 40) != *(_DWORD *)(a1 + 80) )
  {
    return 0;
  }
  return *(_DWORD *)(a2 + 44) == *(_DWORD *)(a1 + 84);
}
