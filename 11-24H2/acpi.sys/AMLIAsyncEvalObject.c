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
 *     ACPIInternalEvaluateOST
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIrpDispatchDeviceControl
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
 *     GetObjectPath
 *     PrintDebugMessage
 *     Simulator_AllocAndInitTestData
 *     Simulator_Copy_Arguments
 *     Simulator_Free_Arguments
 *     Simulator_TestNotify
 *     Simulator_TestNotifyRet
 */

__int64 __fastcall AMLIAsyncEvalObject(__int64 *a1, __int64 a2, int a3, __int64 a4, void *a5, __int64 a6)
{
  _DWORD *inited; // rbx
  __int64 v7; // r13
  __int64 v11; // rsi
  __int64 v12; // rbp
  void *v13; // r15
  unsigned int v14; // edi
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  bool v18; // zf
  _BYTE *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  const char *v21; // r8
  void *v22; // r14
  void *v23; // r8
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF

  inited = 0LL;
  v7 = a3;
  dword_140089668 = 0;
  pszDest = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v16);
  }
  v11 = *a1;
  if ( g_SimulatorCallbackObject )
  {
    if ( a2 )
    {
      *(_OWORD *)a2 = 0LL;
      *(_OWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
    }
    v24 = 0LL;
    inited = Simulator_AllocAndInitTestData();
    if ( !inited )
    {
      return 3221225626LL;
    }
    result = Simulator_Copy_Arguments(v7, a4, &v24);
    if ( (int)result < 0 )
    {
      v12 = a6;
      v13 = a5;
    }
    else
    {
      v17 = v24;
      v13 = &Simulator_AsyncEvalObjectCallBack;
      *inited = 1;
      inited[1] = 2;
      inited[2] = 1;
      *((_QWORD *)inited + 2) = v11;
      *((_QWORD *)inited + 3) = a2;
      *((_QWORD *)inited + 4) = v7;
      *((_QWORD *)inited + 5) = v17;
      *((_QWORD *)inited + 6) = a5;
      *((_QWORD *)inited + 7) = a6;
      *((_QWORD *)inited + 8) = 0LL;
      result = Simulator_TestNotify(inited);
      v12 = (__int64)inited;
      v18 = (_DWORD)result == 0;
      if ( (int)result < 0 )
      {
        goto LABEL_23;
      }
      if ( *((_QWORD *)inited + 8) == 1LL )
      {
        a4 = *((_QWORD *)inited + 5);
      }
    }
    v18 = (_DWORD)result == 0;
LABEL_23:
    if ( !v18 )
    {
      return result;
    }
    goto LABEL_5;
  }
  v12 = a6;
  v13 = a5;
LABEL_5:
  if ( (*(_BYTE *)(v11 + 64) & 4) != 0 )
  {
    v14 = -1073741738;
  }
  else
  {
    if ( a2 )
    {
      *(_OWORD *)a2 = 0LL;
      *(_OWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
    }
    while ( *(_WORD *)(v11 + 66) == 128 )
    {
      v11 = *(_QWORD *)(v11 + 80);
    }
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 112));
    }
    if ( (gDebugger & 8) != 0 )
    {
      ObjectPath = GetObjectPath(v11);
      CurrentThread = KeGetCurrentThread();
      v21 = byte_1400753D8;
      v22 = ObjectPath;
      if ( ObjectPath )
      {
        v21 = ObjectPath;
      }
      PrintDebugMessage(0xBu, CurrentThread, v21, 0LL, 0LL);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
      }
    }
    v14 = AsyncEvalObject(v11, a2, v7, a4, (__int64)v13, v12, 1);
    DereferenceObjectEx(v11);
    if ( v14 == 32772 )
    {
      v14 = 259;
    }
  }
  if ( g_SimulatorCallbackObject && v14 != 259 )
  {
    if ( inited )
    {
      v14 = Simulator_TestNotifyRet(inited, v14);
      if ( (unsigned int)(inited[1] - 1) <= 2 )
      {
        Simulator_Free_Arguments(inited[8], *((_QWORD **)inited + 5), v23);
      }
      ExFreePoolWithTag(inited, 0);
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return v14;
}
