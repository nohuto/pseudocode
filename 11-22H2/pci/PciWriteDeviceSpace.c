/*
 * XREFs of PciWriteDeviceSpace @ 0x1C0001104
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C0001010 (PciBusInterface_SetBusData.c)
 *     PciVirtualization_SetFunctionData @ 0x1C002E290 (PciVirtualization_SetFunctionData.c)
 *     PciDevice_WriteConfig @ 0x1C006C100 (PciDevice_WriteConfig.c)
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x1C0001194 (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000CEE8 (PciVerifierRetrieveFailureData.c)
 */

__int64 __fastcall PciWriteDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  int v10; // ebx
  __int64 result; // rax
  __int64 FailureData; // rax
  int v13; // r8d
  unsigned int v14; // r10d

  if ( a5 + a6 < a5 )
    return 3221225621LL;
  v10 = 0;
  if ( !a3 )
    goto LABEL_3;
  if ( a3 == 1382638416 )
  {
    result = 3221225488LL;
LABEL_5:
    *a7 = v10;
    return result;
  }
  FailureData = PciVerifierRetrieveFailureData(4LL);
  if ( FailureData )
  {
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 128),
      246LL,
      v14,
      *(unsigned int *)(FailureData + 4),
      FailureData + 8,
      *(_QWORD *)(FailureData + 16),
      "%DevObj%Ulong",
      *(_QWORD *)(a1 + 128),
      v13);
LABEL_3:
    result = PciExternalWriteDeviceConfig(a1, a2, a4, a5, a6);
    if ( (int)result >= 0 )
      v10 = a6;
    goto LABEL_5;
  }
  return 3221225626LL;
}
