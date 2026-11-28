/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00D1A5C
 * Callers:
 *     InetStartInspectionModule @ 0x1C00C467C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C0221A48 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 408;
  qword_1C0221A50 = *(_QWORD *)(WfpGlobalPtr + 416);
  result = *(unsigned int *)(WfpGlobalPtr + 408);
  dword_1C0221A58 = result;
  dword_1C0221A5C = 96;
  dword_1C0221A60 = 132;
  dword_1C0221A64 = 224;
  dword_1C0221A68 = 640;
  dword_1C0221A6C = 8;
  dword_1C0221A70 = 376;
  dword_1C0221A74 = 4;
  dword_1C0221A78 = 1;
  dword_1C0221A7C = 2;
  return result;
}
