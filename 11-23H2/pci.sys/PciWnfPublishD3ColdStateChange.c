/*
 * XREFs of PciWnfPublishD3ColdStateChange
 * Callers:
 *     PciD3ColdPropertyUpdateWorker
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciWnfPublishD3ColdStateChange(__int64 a1)
{
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = ((unsigned __int8)*(_DWORD *)(a1 + 32) >> 5) | (8
                                                         * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(_DWORD *)(a1 + 28))));
  return ZwUpdateWnfStateData(&WNF_PO_D3COLD_STATE_CHANGED, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
