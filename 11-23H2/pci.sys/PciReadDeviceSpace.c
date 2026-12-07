/*
 * XREFs of PciReadDeviceSpace
 * Callers:
 *     PciDevice_ReadConfig
 *     PciVirtualization_GetFunctionData
 * Callees:
 *     PciExternalReadDeviceConfig
 *     PciReadRomImage
 *     PciVerifierRetrieveFailureData
 */

__int64 __fastcall PciReadDeviceSpace(
        ULONG_PTR a1,
        __int64 a2,
        int a3,
        char *a4,
        unsigned int a5,
        size_t a6,
        unsigned int *a7)
{
  unsigned __int16 v8; // r15
  unsigned int v11; // ebx
  _DWORD *FailureData; // rax
  int v13; // r8d
  unsigned int v14; // r10d
  int DeviceConfig; // ecx
  size_t Size; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-28h]

  v8 = a2;
  if ( a5 + (unsigned int)a6 < a5 )
  {
    return 3221225621LL;
  }
  v11 = 0;
  if ( !a3 )
  {
LABEL_8:
    LODWORD(Size) = a6;
    DeviceConfig = PciExternalReadDeviceConfig(a1, v8, a4, a5, Size);
    if ( DeviceConfig >= 0 )
    {
      v11 = a6;
    }
    *a7 = v11;
    return (unsigned int)DeviceConfig;
  }
  if ( a3 != 1382638416 )
  {
    FailureData = PciVerifierRetrieveFailureData(4);
    if ( !FailureData )
    {
      return 3221225626LL;
    }
    LODWORD(v17) = v13;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 128),
      246LL,
      v14,
      (unsigned int)FailureData[1],
      (__int64)(FailureData + 2),
      *((_QWORD *)FailureData + 2),
      (__int64)"%DevObj%Ulong",
      *(_QWORD *)(a1 + 128),
      v17);
    goto LABEL_8;
  }
  *a7 = a6;
  return (unsigned int)PciReadRomImage(a1, a2, a4, (int)a4, a7);
}
