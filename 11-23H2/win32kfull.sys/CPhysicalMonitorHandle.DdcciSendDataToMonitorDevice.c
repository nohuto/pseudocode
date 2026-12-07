/*
 * XREFs of ?DdcciSendDataToMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_JPEAXK@Z
 * Callers:
 *     ?DdcciGetCapabilitiesStringFromMonitor@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?DdcciGetTimingReport@CPhysicalMonitorHandle@@QEAAJPEAU_MC_TIMING_REPORT@@@Z
 *     ?DdcciGetVCPFeature@CPhysicalMonitorHandle@@QEAAJKPEAW4_MC_VCP_CODE_TYPE@@PEAK1@Z
 *     ?DdcciSaveCurrentSettings@CPhysicalMonitorHandle@@QEAAJXZ
 *     ?DdcciSetVCPFeature@CPhysicalMonitorHandle@@QEAAJKK@Z
 * Callees:
 *     ?ComputeDDCCIMessageChecksum@CPhysicalMonitorHandle@@CAEEPEBEK@Z
 *     ?DdcciSendIoctlToMonitorDevice@CPhysicalMonitorHandle@@AEAAJK_JPEAXK1K@Z
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciSendDataToMonitorDevice(
        CPhysicalMonitorHandle *this,
        LARGE_INTEGER a2,
        unsigned __int8 *a3,
        int a4)
{
  char v7; // al
  __int64 v8; // r8
  int v9; // r11d
  _DWORD v11[2]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 *v12; // [rsp+48h] [rbp-10h]

  v7 = CPhysicalMonitorHandle::ComputeDDCCIMessageChecksum(110, a3, a4 - 1);
  a3[v8] = v7;
  v11[0] = 110;
  v11[1] = v9;
  v12 = a3;
  return CPhysicalMonitorHandle::DdcciSendIoctlToMonitorDevice(this, 0x232443u, a2, (__int64)v11, 0x10u, 0LL, 0);
}
