/*
 * XREFs of PciQueryTargetDeviceRelations @ 0x1C00459B8
 * Callers:
 *     PciDevice_QueryDeviceRelations @ 0x1C0045960 (PciDevice_QueryDeviceRelations.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryTargetDeviceRelations(__int64 a1, PVOID *a2)
{
  __int64 Pool2; // rax
  void *v5; // rbx
  void *v6; // rcx

  Pool2 = ExAllocatePool2(64LL, 16LL, 1114202960LL);
  v5 = (void *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_DWORD *)Pool2 = 1;
  v6 = *(void **)(a1 + 128);
  *(_QWORD *)(Pool2 + 8) = v6;
  ObfReferenceObject(v6);
  if ( *a2 )
    ExFreePoolWithTag(*a2, 0);
  *a2 = v5;
  return 0LL;
}
