/*
 * XREFs of HUBID_FreeID
 * Callers:
 *     HUBPDO_ReturnDeviceConfigInfo
 * Callees:
 *     <none>
 */

void __fastcall HUBID_FreeID(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'd3HU');
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 4) = 0;
  }
}
