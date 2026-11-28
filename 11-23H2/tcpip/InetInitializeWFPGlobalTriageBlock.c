/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00D238C
 * Callers:
 *     InetStartInspectionModule @ 0x1C00C4FAC (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C0222A08 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 408;
  qword_1C0222A10 = *(_QWORD *)(WfpGlobalPtr + 416);
  result = *(unsigned int *)(WfpGlobalPtr + 408);
  dword_1C0222A18 = result;
  dword_1C0222A1C = 96;
  dword_1C0222A20 = 132;
  dword_1C0222A24 = 224;
  dword_1C0222A28 = 640;
  dword_1C0222A2C = 8;
  dword_1C0222A30 = 376;
  dword_1C0222A34 = 4;
  dword_1C0222A38 = 1;
  dword_1C0222A3C = 2;
  return result;
}
