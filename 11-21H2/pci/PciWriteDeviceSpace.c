/*
 * XREFs of PciWriteDeviceSpace @ 0x1C000C644
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C000C590 (PciBusInterface_SetBusData.c)
 *     PciVirtualization_SetFunctionData @ 0x1C002A1B0 (PciVirtualization_SetFunctionData.c)
 *     PciDevice_WriteConfig @ 0x1C006AF50 (PciDevice_WriteConfig.c)
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x1C000C6D4 (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000CED8 (PciVerifierRetrieveFailureData.c)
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
  unsigned int v13; // r10d
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  const char *v16; // [rsp+30h] [rbp-38h]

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
    v16 = "%DevObj%Ulong";
    v15 = *(_QWORD *)(FailureData + 16);
    v14 = FailureData + 8;
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, v13, *(unsigned int *)(FailureData + 4));
LABEL_3:
    LODWORD(v14) = a6;
    result = PciExternalWriteDeviceConfig(a1, a2, a4, a5, v14, v15, v16);
    if ( (int)result >= 0 )
      v10 = a6;
    goto LABEL_5;
  }
  return 3221225626LL;
}
