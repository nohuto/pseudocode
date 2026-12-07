/*
 * XREFs of PspRemoveCpuRateControl
 * Callers:
 *     PspJobDelete
 * Callees:
 *     KeRemoveSchedulingGroup
 *     ObfDereferenceObjectWithTag
 *     PspFreeRateControl
 */

void __fastcall PspRemoveCpuRateControl(__int64 a1)
{
  void *v2; // rcx

  *(_DWORD *)(*(_QWORD *)(a1 + 1224) + 44LL) = 0;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1536), 0xFFFFFFDF);
  KeRemoveSchedulingGroup((unsigned __int16 *)(*(_QWORD *)(a1 + 1224) + 128LL));
  PspFreeRateControl(*(char ***)(a1 + 1224), 2);
  *(_QWORD *)(a1 + 1224) = 0LL;
  if ( PsCpuFairShareEnabled && *(_QWORD *)(a1 + 1296) == a1 )
  {
    v2 = *(void **)(a1 + 1328);
    if ( v2 )
    {
      ObfDereferenceObjectWithTag(v2, 'bJsP');
      *(_QWORD *)(a1 + 1328) = 0LL;
    }
  }
}
