/*
 * XREFs of PciBusInterface_SetBusData @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     PciCfgCaptureDataBufferForLog @ 0x1C00010C4 (PciCfgCaptureDataBufferForLog.c)
 *     PciWriteDeviceSpace @ 0x1C0001104 (PciWriteDeviceSpace.c)
 *     PciCfgAccessLog @ 0x1C0002010 (PciCfgAccessLog.c)
 */

__int64 __fastcall PciBusInterface_SetBusData(__int64 a1, int a2, __int64 a3, int a4, unsigned int a5)
{
  unsigned int v5; // ebx
  int v9; // esi
  int v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp-28h] BYREF
  _DWORD v14[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF

  v5 = a5;
  v16 = 0;
  v9 = a3;
  v10 = PciCfgCaptureDataBufferForLog(a3, a5);
  v14[0] = -1;
  v14[1] = 0;
  v11 = *(_QWORD *)(a1 + 80);
  v13 = v10;
  PciCfgAccessLog(v11, 0, (unsigned __int16)a4, (unsigned __int16)v5, (__int64)&v13, retaddr, (__int64)v14);
  PciWriteDeviceSpace(a1, 0, a2, v9, a4, v5, (__int64)&v16);
  return v16;
}
