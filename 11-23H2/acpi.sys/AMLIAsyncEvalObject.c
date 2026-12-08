/*
 * XREFs of AMLIAsyncEvalObject
 * Callers:
 *     ACPIBuildProcessDeviceGenericEval
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessDevicePhaseDep
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessPowerResourcePhaseDep
 *     ACPIBuildProcessPowerResourcePhaseSetupOnOff
 *     ACPIBuildProcessRunMethodPhaseCheckDep
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBuildProcessThermalZoneDep
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase2SystemSubPhase1
 *     ACPIDevicePowerProcessPhase2SystemSubPhase4
 *     ACPIDevicePowerProcessPhase3
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase4
 *     ACPIEcRunQueryMethod
 *     ACPIFanLoop
 *     AcpiFunctionLevelDeviceReset
 *     ACPIGet
 *     ACPIInternalEvaluateOST
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIRootInitialize
 *     ACPIThermalLoopEx
 *     ACPIWakeDisableAsync
 *     ACPIWakeEnableDisableAsync
 *     ACPIWakeEnableDisableAsyncCallBack
 *     EnableDisableCMOSRegions
 *     EnableDisableIPMIRegions
 *     LinkNodepRestoreIrqRoutingWorker
 *     LinkNodepRunSrsWorker
 *     RegisterOperationRegionHandler
 * Callees:
 *     AMLIDebugger
 *     AsyncEvalObject
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetBaseObject
 *     GetObjectPath
 *     PrintDebugMessage
 *     Simulator_Free_Arguments
 *     Simulator_Pre_AsyncEvalObject
 *     Simulator_TestNotifyRet
 */

__int64 AMLIAsyncEvalObject(__int64 *a1, __int64 a2, unsigned int a3, ...)
{
  __int64 v3; // rbx
  __int64 v7; // rsi
  __int64 result; // rax
  unsigned int v9; // edi
  __int64 BaseObject; // rax
  __int64 v11; // rsi
  char *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  const __int64 *v14; // r8
  char *v15; // rbx
  void *v16; // r8
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+58h] BYREF
  va_list va3; // [rsp+B0h] [rbp+60h] BYREF
  va_list va; // [rsp+98h] [rbp+48h]
  va_list va1; // [rsp+A0h] [rbp+50h]
  va_list va2; // [rsp+A8h] [rbp+58h]

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v3 = 0LL;
  v17 = 0LL;
  dword_1C006F938 = 0;
  v18 = 0LL;
  pszDest[0] = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger();
    v3 = v18;
  }
  v7 = *a1;
  if ( !g_SimulatorCallbackObject )
  {
    goto LABEL_8;
  }
  if ( a2 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_OWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  result = Simulator_Pre_AsyncEvalObject(v7, a2, a3, (__int64 *)va, &v17, (__int64 *)va1, (__int64 *)va2, (__int64)&v18);
  if ( !(_DWORD)result )
  {
    v3 = v18;
LABEL_8:
    if ( (*(_BYTE *)(v7 + 64) & 4) != 0 )
    {
      v9 = -1073741738;
    }
    else
    {
      if ( a2 )
      {
        *(_OWORD *)a2 = 0LL;
        *(_OWORD *)(a2 + 16) = 0LL;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
      BaseObject = GetBaseObject(v7);
      v11 = BaseObject;
      if ( (gDebugger & 8) != 0 )
      {
        ObjectPath = GetObjectPath(BaseObject);
        CurrentThread = KeGetCurrentThread();
        v14 = &qword_1C00622D0;
        v15 = ObjectPath;
        if ( ObjectPath )
        {
          v14 = (const __int64 *)ObjectPath;
        }
        PrintDebugMessage(11, CurrentThread, v14, 0LL, 0LL);
        if ( v15 )
        {
          ExFreePoolWithTag(v15, 0);
        }
        v3 = v18;
      }
      v9 = AsyncEvalObject(v11, a2, a3, v19, v20, v21, 1);
      DereferenceObjectEx(v11);
      if ( v9 == 32772 )
      {
        v9 = 259;
      }
    }
    if ( g_SimulatorCallbackObject && v9 != 259 )
    {
      if ( v3 )
      {
        v9 = Simulator_TestNotifyRet((_DWORD *)v3, v9);
        if ( (unsigned int)(*(_DWORD *)(v3 + 4) - 1) <= 2 )
        {
          Simulator_Free_Arguments(*(_DWORD *)(v3 + 32), *(_QWORD **)(v3 + 40), v16);
        }
        ExFreePoolWithTag((PVOID)v3, 0);
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
    return v9;
  }
  return result;
}
