/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00B5C9C
 * Callers:
 *     InetStartInspectionModule @ 0x1C00B893C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C0219388 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 408;
  qword_1C0219390 = *(_QWORD *)(WfpGlobalPtr + 416);
  result = *(unsigned int *)(WfpGlobalPtr + 408);
  dword_1C02193B4 = 0;
  dword_1C0219398 = result;
  dword_1C021939C = 88;
  dword_1C02193A0 = 132;
  dword_1C02193A4 = 224;
  dword_1C02193A8 = 624;
  dword_1C02193AC = 8;
  dword_1C02193B0 = 360;
  dword_1C02193B8 = 1;
  dword_1C02193BC = 2;
  return result;
}
