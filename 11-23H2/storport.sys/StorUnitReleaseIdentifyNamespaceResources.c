/*
 * XREFs of StorUnitReleaseIdentifyNamespaceResources
 * Callers:
 *     StorAdapterNVMeEnumerate
 *     StorAdapterNVMeInitializeEnumUnitIdentifyInfo
 * Callees:
 *     <none>
 */

void __fastcall StorUnitReleaseIdentifyNamespaceResources(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 3464);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'INaR');
    *(_QWORD *)(a1 + 3464) = 0LL;
  }
  v3 = *(void **)(a1 + 3472);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'INaR');
    *(_QWORD *)(a1 + 3472) = 0LL;
  }
}
