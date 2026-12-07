/*
 * XREFs of PciWriteDeviceSpace
 * Callers:
 *     PciBusInterface_SetBusData
 *     PciDevice_WriteConfig
 *     PciVirtualization_SetFunctionData
 * Callees:
 *     PciExternalWriteDeviceConfig
 *     PciVerifierRetrieveFailureData
 */

__int64 __fastcall PciWriteDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        char *a4,
        unsigned int a5,
        size_t a6,
        _DWORD *a7)
{
  int v10; // ebx
  __int64 result; // rax
  _DWORD *FailureData; // rax
  int v13; // r8d
  unsigned int v14; // r10d
  size_t Size; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-28h]

  if ( a5 + (unsigned int)a6 < a5 )
  {
    return 3221225621LL;
  }
  v10 = 0;
  if ( !a3 )
  {
    goto LABEL_3;
  }
  if ( a3 == 1382638416 )
  {
    result = 3221225488LL;
LABEL_5:
    *a7 = v10;
    return result;
  }
  FailureData = PciVerifierRetrieveFailureData(4);
  if ( FailureData )
  {
    LODWORD(v16) = v13;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 128),
      246LL,
      v14,
      (unsigned int)FailureData[1],
      (__int64)(FailureData + 2),
      *((_QWORD *)FailureData + 2),
      (__int64)"%DevObj%Ulong",
      *(_QWORD *)(a1 + 128),
      v16);
LABEL_3:
    LODWORD(Size) = a6;
    result = PciExternalWriteDeviceConfig(a1, a2, a4, a5, Size);
    if ( (int)result >= 0 )
    {
      v10 = a6;
    }
    goto LABEL_5;
  }
  return 3221225626LL;
}
