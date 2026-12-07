/*
 * XREFs of PciBusInterface_SetBusData
 * Callers:
 *     <none>
 * Callees:
 *     PciCfgAccessLog
 *     PciCfgCaptureDataBufferForLog
 *     PciWriteDeviceSpace
 */

__int64 __fastcall PciBusInterface_SetBusData(
        __int64 a1,
        int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  int v10; // eax
  __int64 v11; // rcx
  size_t v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v15[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v5 = a5;
  v17 = 0;
  v10 = PciCfgCaptureDataBufferForLog(a3, a5);
  v15[0] = -1;
  v15[1] = 0;
  v11 = *(_QWORD *)(a1 + 80);
  v14 = v10;
  PciCfgAccessLog(v11, 0, a4, v5, &v14, retaddr, v15);
  LODWORD(v13) = v5;
  PciWriteDeviceSpace(a1, 0, a2, (char *)a3, a4, v13, &v17);
  return v17;
}
