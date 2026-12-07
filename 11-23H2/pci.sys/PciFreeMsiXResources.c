/*
 * XREFs of PciFreeMsiXResources
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 * Callees:
 *     <none>
 */

void __fastcall PciFreeMsiXResources(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void **)(a1 + 920);
  if ( v2 )
  {
    MmUnmapIoSpace(v2, 16LL * *(unsigned int *)(a1 + 1044));
    *(_QWORD *)(a1 + 920) = 0LL;
  }
  v3 = *(void **)(a1 + 936);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'BicP');
    *(_QWORD *)(a1 + 936) = 0LL;
  }
  v4 = *(void **)(a1 + 944);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'BicP');
    *(_QWORD *)(a1 + 944) = 0LL;
  }
}
