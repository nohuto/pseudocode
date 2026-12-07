/*
 * XREFs of ACPIGet
 * Callers:
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCls
 *     ACPIBuildProcessDevicePhaseHid
 *     ACPIBuildProcessDevicePhaseHrv
 *     ACPIBuildProcessDevicePhaseSub
 *     ACPIBuildProcessDevicePhaseUid
 *     ACPIBuildProcessDevicePhaseUidOrHid
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIBuildProcessThermalZoneHrv
 *     ACPIBuildProcessThermalZoneSub
 *     ACPIBuildProcessThermalZoneUid
 *     ACPIBusAndFilterIrpEject
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 *     ACPIBusIrpQueryInstanceId
 *     ACPIBusIrpQueryResources
 *     ACPICMButtonStartWorker
 *     ACPICMLidSetPower
 *     ACPICMLidWorker
 *     ACPIDetectCouldExtensionBeInRelation
 *     ACPIDetectDockDevices
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     ACPIDevicePowerProcessPhase0DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase4
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase2
 *     ACPIDockIntfUpdateDeparture
 *     ACPIDockIrpEject
 *     ACPIDockIrpQueryID
 *     ACPIDockIrpRemoveDevice
 *     ACPIDockIrpStartDevice
 *     AcpiEjectBusNumberTranslator
 *     ACPIInitStopDevice
 *     ACPIInternalSetProximityDomain
 *     ACPIProcessorGetInitialApicId
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPISystemPowerGetDeviceWake
 *     ACPISystemPowerGetSxD
 *     ACPIThermalGetParameter
 *     ACPIThermalLoopEx
 *     ACPIThermalWorker
 *     CmosGetOpRegionType
 *     GetPciAddressWorker
 *     IsPciBusAsyncWorker
 *     IsPciDeviceWorker
 *     LinkNodeGetPossibleResources
 *     LinkNodepRunSrsWorker
 *     PnpBiosGetDeviceResourceList
 *     TranslateEjectInterface
 * Callees:
 *     _ACPIInternalError
 *     _guard_dispatch_icall
 *     AMLIDebugger
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AsyncEvalObject
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetObjectPath
 *     HeapFree
 *     PrintDebugMessage
 *     Simulator_AllocAndInitTestData
 *     Simulator_Copy_Arguments
 *     Simulator_Free_Arguments
 *     Simulator_TestNotify
 *     Simulator_TestNotifyRet
 */

__int64 __fastcall ACPIGet(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v9; // r15d
  volatile signed __int32 *v12; // rsi
  int v13; // ebp
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r12
  char *Pool2; // rax
  char *v18; // r13
  KIRQL v19; // al
  _QWORD *v20; // rcx
  KIRQL v21; // dl
  _QWORD *v22; // rax
  KIRQL v23; // dl
  __int64 *v24; // rax
  __int64 *i; // rbx
  int v26; // ebx
  unsigned int v27; // ebx
  KIRQL v28; // al
  _QWORD *v29; // r9
  PVOID *v30; // r8
  _OWORD *v32; // rdi
  __int64 v33; // r14
  void *v34; // r15
  _DWORD *inited; // r12
  __int64 v36; // rbp
  __int64 v37; // rcx
  DWORD v38; // edx
  LPVOID v39; // r8
  __int64 v40; // rcx
  _BYTE *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  void *v43; // rbx
  void *v44; // r8
  void (__fastcall *v45)(volatile signed __int32 *, _QWORD, char *, char *); // [rsp+40h] [rbp-68h]
  __int128 *v46; // [rsp+48h] [rbp-60h]
  __int64 v47; // [rsp+50h] [rbp-58h] BYREF
  __int128 v48; // [rsp+58h] [rbp-50h] BYREF
  __int128 v49; // [rsp+68h] [rbp-40h]
  __int64 v50; // [rsp+78h] [rbp-30h]
  unsigned int v51; // [rsp+C0h] [rbp+18h]

  v50 = 0LL;
  v9 = a3 & 0x20000000;
  v46 = 0LL;
  v51 = 0;
  v12 = (volatile signed __int32 *)a1;
  v48 = 0LL;
  v49 = 0LL;
  v13 = a3 & 0x4000000;
  if ( (a3 & 0x4000000) == 0 )
  {
    v12 = *(volatile signed __int32 **)(a1 + 760);
  }
  v14 = 0LL;
  if ( !v13 )
  {
    v14 = a1;
  }
  v15 = a3 & 0x1F0000;
  if ( (a3 & 0x1F0000) == 0x10000 )
  {
    v45 = (void (__fastcall *)(volatile signed __int32 *, _QWORD, char *, char *))&ACPIGetWorkerForBuffer;
  }
  else
  {
    switch ( v15 )
    {
      case 0x40000:
        v16 = v14;
        v45 = (void (__fastcall *)(volatile signed __int32 *, _QWORD, char *, char *))&ACPIGetWorkerForInteger;
        if ( (a3 & 0x4000800) == 0x800 && _bittest64((const signed __int64 *)(v14 + 8), 0x39u) )
        {
          v16 = *(_QWORD *)(v14 + 184);
          v12 = *(volatile signed __int32 **)(v16 + 760);
        }
        goto LABEL_8;
      case 0x20000:
        v45 = (void (__fastcall *)(volatile signed __int32 *, _QWORD, char *, char *))&ACPIGetWorkerForData;
        break;
      case 0x80000:
        v45 = (void (__fastcall *)(volatile signed __int32 *, _QWORD, char *, char *))&ACPIGetWorkerForString;
        break;
      case 0x100000:
        v45 = (void (__fastcall *)(volatile signed __int32 *, _QWORD, char *, char *))&ACPIGetWorkerForNothing;
        break;
      default:
        return 3221225713LL;
    }
  }
  v16 = v14;
LABEL_8:
  if ( (a3 & 0x3800000) != 0 )
  {
    if ( (a3 & 0x800000) != 0 )
    {
      WORD1(v48) = 1;
      *(_QWORD *)&v49 = a4;
    }
    else
    {
      if ( (a3 & 0x1000000) != 0 )
      {
        WORD1(v48) = 2;
      }
      else
      {
        if ( (a3 & 0x2000000) == 0 )
        {
          ACPIInternalError(0x600BFuLL);
        }
        WORD1(v48) = 3;
      }
      DWORD2(v49) = a5;
      v50 = a4;
    }
    v51 = 1;
    v46 = &v48;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'MpcA');
  v18 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = a3;
  *((_DWORD *)Pool2 + 1) = a2;
  *((_QWORD *)Pool2 + 3) = v14;
  *((_QWORD *)Pool2 + 4) = v12;
  *((_QWORD *)Pool2 + 5) = a6;
  *((_QWORD *)Pool2 + 6) = a7;
  *((_QWORD *)Pool2 + 7) = a8;
  *((_QWORD *)Pool2 + 8) = a9;
  v19 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
  v20 = (_QWORD *)qword_14008B5F8;
  v21 = v19;
  v22 = v18 + 8;
  if ( *(__int64 **)qword_14008B5F8 != &AcpiGetListEntry )
  {
    goto LABEL_30;
  }
  *((_QWORD *)v18 + 2) = qword_14008B5F8;
  *v22 = &AcpiGetListEntry;
  *v20 = v22;
  qword_14008B5F8 = (__int64)(v18 + 8);
  KeReleaseSpinLock(&AcpiGetLock, v21);
  if ( !v13 && (*(_QWORD *)(v14 + 8) & 0x208000000000000LL) == 0x8000000000000LL )
  {
LABEL_18:
    v26 = -1073741772;
    goto LABEL_19;
  }
  v23 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v24 = (__int64 *)(*(_QWORD *)v12 + 24LL);
  for ( i = (__int64 *)*v24; ; i = (__int64 *)*i )
  {
    if ( v24 == i )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v23);
LABEL_17:
      v12 = 0LL;
      goto LABEL_18;
    }
    if ( a2 == *((_DWORD *)i + 10) )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v23);
  if ( !i )
  {
    goto LABEL_17;
  }
  v12 = (volatile signed __int32 *)(i + 15);
  dword_140089668 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)i + 32);
  }
  if ( i == (__int64 *)-120LL )
  {
    goto LABEL_18;
  }
  if ( *(_WORD *)(*(_QWORD *)v12 + 66LL) == 8
    && v16
    && a3 >= 0
    && *(_QWORD *)(v16 + 648)
    && (*(_BYTE *)(v16 + 1120) & 0x40) == 0 )
  {
    v26 = -1073741661;
LABEL_19:
    *(_DWORD *)v18 |= 0x10000000u;
    v45(v12, (unsigned int)v26, v18 + 80, v18);
    if ( v12 )
    {
      AMLIDereferenceHandleEx(v12);
    }
    v27 = *((_DWORD *)v18 + 18);
    v28 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
    v29 = (_QWORD *)*((_QWORD *)v18 + 1);
    if ( (char *)v29[1] == v18 + 8 )
    {
      v30 = (PVOID *)*((_QWORD *)v18 + 2);
      if ( *v30 == v18 + 8 )
      {
        *v30 = v29;
        v29[1] = v30;
        KeReleaseSpinLock(&AcpiGetLock, v28);
        ExFreePoolWithTag(v18, 0);
        return v27;
      }
    }
LABEL_30:
    __fastfail(3u);
  }
  v32 = v18 + 80;
  if ( !v9 )
  {
    v26 = AMLIEvalNameSpaceObject(i + 15, (__int64)(v18 + 80), v51, (__int64)v46);
    goto LABEL_19;
  }
  v33 = (__int64)v18;
  v34 = v45;
  inited = 0LL;
  dword_140089668 = 0;
  pszDest = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v40);
  }
  v36 = *(_QWORD *)v12;
  if ( g_SimulatorCallbackObject )
  {
    if ( v18 != (char *)-80LL )
    {
      *v32 = 0LL;
      *((_OWORD *)v18 + 6) = 0LL;
      *((_QWORD *)v18 + 14) = 0LL;
    }
    v47 = 0LL;
    inited = Simulator_AllocAndInitTestData();
    if ( inited )
    {
      v26 = Simulator_Copy_Arguments(v51, (__int64)v46, &v47);
      if ( v26 >= 0 )
      {
        *inited = 1;
        inited[1] = 2;
        inited[2] = 1;
        *((_QWORD *)inited + 2) = v36;
        *((_QWORD *)inited + 3) = v32;
        *((_QWORD *)inited + 4) = v51;
        *((_QWORD *)inited + 5) = v47;
        *((_QWORD *)inited + 6) = v45;
        v34 = &Simulator_AsyncEvalObjectCallBack;
        *((_QWORD *)inited + 7) = v18;
        *((_QWORD *)inited + 8) = 0LL;
        v26 = Simulator_TestNotify(inited);
        v33 = (__int64)inited;
        if ( v26 >= 0 && *((_QWORD *)inited + 8) == 1LL )
        {
          v46 = (__int128 *)*((_QWORD *)inited + 5);
        }
      }
      if ( !v26 )
      {
        goto LABEL_40;
      }
    }
    else
    {
      v26 = -1073741670;
    }
LABEL_50:
    if ( v26 != 259 )
    {
      goto LABEL_19;
    }
  }
  else
  {
LABEL_40:
    if ( (*(_BYTE *)(v36 + 64) & 4) != 0 )
    {
      v26 = -1073741738;
    }
    else
    {
      if ( v18 != (char *)-80LL )
      {
        *v32 = 0LL;
        *((_OWORD *)v18 + 6) = 0LL;
        *((_QWORD *)v18 + 14) = 0LL;
      }
      for ( ; *(_WORD *)(v36 + 66) == 128; v36 = *(_QWORD *)(v36 + 80) )
      {
        ;
      }
      if ( (gdwfAMLI & 4) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v36 + 112));
      }
      if ( (gDebugger & 8) != 0 )
      {
        ObjectPath = GetObjectPath(v36);
        CurrentThread = KeGetCurrentThread();
        v43 = ObjectPath;
        if ( ObjectPath )
        {
          PrintDebugMessage(0xBu, CurrentThread, ObjectPath, 0LL, 0LL);
          ExFreePoolWithTag(v43, 0);
        }
        else
        {
          PrintDebugMessage(0xBu, CurrentThread, byte_1400753D8, 0LL, 0LL);
        }
      }
      v26 = AsyncEvalObject(v36, (__int64)(v18 + 80), v51, (__int64)v46, (__int64)v34, v33, 1);
      DereferenceObjectEx(v36);
      if ( v26 == 32772 )
      {
        v26 = 259;
      }
    }
    if ( !g_SimulatorCallbackObject )
    {
      goto LABEL_50;
    }
    if ( v26 != 259 )
    {
      if ( inited )
      {
        v26 = Simulator_TestNotifyRet(inited, v26);
        if ( (unsigned int)(inited[1] - 1) <= 2 )
        {
          Simulator_Free_Arguments(inited[8], *((_QWORD **)inited + 5), v44);
        }
        ExFreePoolWithTag(inited, 0);
      }
      else
      {
        v26 = -1073741823;
      }
      goto LABEL_50;
    }
  }
  dword_140089668 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    v37 = *(_QWORD *)v12;
    if ( v12 == (volatile signed __int32 *)(*(_QWORD *)v12 + 120LL) )
    {
      DereferenceObjectEx(v37);
    }
    else
    {
      DereferenceObjectEx(v37);
      HeapFree((HANDLE)v12, v38, v39);
    }
  }
  return 259LL;
}
