/*
 * XREFs of MmPrefetchVirtualAddresses
 * Callers:
 *     VmpPrefetchForVirtualFault
 * Callees:
 *     MiGetEffectivePagePriorityThread
 *     MmPrefetchVirtualMemory
 *     PsGetIoPriorityThread
 */

NTSTATUS __fastcall MmPrefetchVirtualAddresses(_DWORD *a1)
{
  unsigned int v1; // ecx
  int v2; // r9d
  __int64 v3; // r10

  if ( *a1 != 1 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v1 = a1[1];
  if ( v1 >= 8 || (v1 & 6) > 4 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( (v1 & 6) != 0 && (v1 & 6) != 2 )
  {
    MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  }
  if ( (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) <= 1 )
  {
    v2 |= 0x400u;
  }
  return MmPrefetchVirtualMemory(*(char **)(v3 + 8), *(_QWORD *)(v3 + 16), *(_QWORD *)(v3 + 24), v2);
}
