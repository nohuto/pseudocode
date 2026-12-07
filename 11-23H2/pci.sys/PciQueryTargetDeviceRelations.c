/*
 * XREFs of PciQueryTargetDeviceRelations
 * Callers:
 *     PciDevice_QueryDeviceRelations
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryTargetDeviceRelations(__int64 a1, PVOID *a2)
{
  _QWORD *Pool2; // rax
  PVOID v5; // rbx
  void *v6; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'BicP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 1;
  v6 = *(void **)(a1 + 128);
  Pool2[1] = v6;
  ObfReferenceObject(v6);
  if ( *a2 )
  {
    ExFreePoolWithTag(*a2, 0);
  }
  *a2 = v5;
  return 0LL;
}
