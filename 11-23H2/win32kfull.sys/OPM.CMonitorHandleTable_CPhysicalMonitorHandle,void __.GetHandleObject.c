/*
 * XREFs of ?GetHandleObject@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAPEAVCPhysicalMonitorHandle@@@Z
 * Callers:
 *     ?DdcciGetCapabilitiesString@CMonitorAPI@@QEAAJPEAXPEADK@Z
 *     ?DdcciGetCapabilitiesStringLength@CMonitorAPI@@QEAAJPEAXPEAK@Z
 *     ?DdcciGetTimingReport@CMonitorAPI@@QEAAJPEAXPEAU_MC_TIMING_REPORT@@@Z
 *     ?DdcciGetVCPFeature@CMonitorAPI@@QEAAJPEAXKPEAW4_MC_VCP_CODE_TYPE@@PEAK2@Z
 *     ?DestroyHandle@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 *     ?GetMonitorDescription@CMonitorAPI@@QEAAJPEAXKPEAG@Z
 *     NtGdiDDCCISaveCurrentSettings
 *     NtGdiDDCCISetVCPFeature
 * Callees:
 *     ?GetElement@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAJKPEAPEAVCPhysicalMonitorHandle@@@Z
 */

__int64 __fastcall OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::GetHandleObject(
        __int64 a1,
        void *a2,
        __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  if ( OPM::INVALID_MONITOR_HANDLE == a2 || (unsigned __int64)a2 > 0xFFFFFFFF )
  {
    return *(unsigned int *)(a1 + 16);
  }
  v7 = 0LL;
  if ( (int)OPM::CList<CPhysicalMonitorHandle>::GetElement(a1, (unsigned int)a2, &v7) < 0 )
  {
    return *(unsigned int *)(a1 + 16);
  }
  v6 = v7;
  if ( !(unsigned __int8)OPM::CMonitorPDO::DoesCurrentProcessOwnProtectedOutput(v7) )
  {
    return *(unsigned int *)(a1 + 16);
  }
  *a3 = v6;
  return 0LL;
}
