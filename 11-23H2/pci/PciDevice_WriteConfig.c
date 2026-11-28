/*
 * XREFs of PciDevice_WriteConfig @ 0x1C006C150
 * Callers:
 *     <none>
 * Callees:
 *     PciCfgCaptureDataBufferForLog @ 0x1C00010C4 (PciCfgCaptureDataBufferForLog.c)
 *     PciWriteDeviceSpace @ 0x1C0001104 (PciWriteDeviceSpace.c)
 *     PciCfgAccessLog @ 0x1C0002010 (PciCfgAccessLog.c)
 */

__int64 __fastcall PciDevice_WriteConfig(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  __int16 v7; // r9
  __int16 v8; // r8
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF
  int v15; // [rsp+74h] [rbp+1Ch]

  v12 = 0;
  v6 = PciCfgCaptureDataBufferForLog(*(unsigned __int8 **)(a2 + 16), *(_DWORD *)(a2 + 32));
  v7 = *(_WORD *)(a2 + 32);
  v8 = *(_WORD *)(a2 + 24);
  v14 = -1;
  v15 = 0;
  v9 = *(_QWORD *)(a3 + 80);
  v13 = v6;
  PciCfgAccessLog(v9, 0, v8, v7, &v13, retaddr, &v14);
  result = PciWriteDeviceSpace(
             a3,
             0,
             *(_DWORD *)(a2 + 8),
             *(_QWORD *)(a2 + 16),
             *(_DWORD *)(a2 + 24),
             *(_DWORD *)(a2 + 32),
             &v12);
  *(_QWORD *)(a1 + 56) = v12;
  return result;
}
