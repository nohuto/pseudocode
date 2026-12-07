/*
 * XREFs of ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     ?AcquireLocksForStop@DXGADAPTER@@QEAAXPEA_K@Z
 *     ?IommuBeginExclusiveAccess@ADAPTER_RENDER@@CAXPEAUSYSMM_ADAPTER@@PEAX@Z
 * Callees:
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?AcquireDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Flush@DXGDODPRESENT@@QEAAXXZ
 *     ?FlushAllDevice@DXGPROCESS@@QEAAXPEBVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?StartCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEADPEAU_EPROCESS@@@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     DpiEnableD3Requests
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::AcquireCoreResourceExclusive(__int64 a1, int a2, char a3)
{
  int v5; // r13d
  __int64 v6; // r8
  DXGGLOBAL *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _EPROCESS *v10; // rax
  __int64 v11; // r8
  char v12; // r12
  __int64 v13; // r8
  __int64 v14; // rcx
  DXGDODPRESENT *v15; // rcx
  __int64 v16; // r8
  int FirstProfilerInterface; // eax
  __int64 v18; // r8
  bool v19; // zf
  DXGGLOBAL *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct _EPROCESS *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v27; // r13
  int v28; // r12d
  __int64 v29; // rax
  DXGGLOBAL *Global; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  char v34; // dl
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // rax
  DXGDODPRESENT *v38; // rcx
  __int64 v39; // [rsp+20h] [rbp-58h]
  char v41; // [rsp+98h] [rbp+20h]

  v5 = a2;
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 168)) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, a1, 0LL, 0LL);
  }
  if ( v5 == 3 )
  {
    KeEnterCriticalRegion();
    Current = DXGPROCESS::GetCurrent(v25, v24);
    v27 = Current;
    v28 = a3 & 2;
    if ( v28 )
    {
      if ( !Current )
      {
        WdLogSingleEntry1(1LL, 4173LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 4173LL, 0LL, 0LL, 0LL, 0LL);
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v27 + 27, 0);
      *((_QWORD *)v27 + 28) = KeGetCurrentThread();
      DXGPROCESS::AcquireDeviceLockForAllDevices((struct _KTHREAD **)v27, (struct DXGADAPTER *)a1);
      v29 = *(_QWORD *)(a1 + 2928);
      if ( v29 && *(_QWORD *)(v29 + 744) )
      {
        DXGPROCESS::FlushAllDevice((struct _KTHREAD **)v27, (const struct DXGADAPTER *)a1);
      }
    }
    Global = DXGGLOBAL::GetGlobal();
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v32, v31);
    DXGGLOBAL::StartCoreDripsBlockerTracking(Global, *(_QWORD *)(a1 + 232), 0LL, CurrentProcess);
    v34 = DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)a1);
    v41 = v34;
    if ( bTracingEnabled
      && (qword_1C013F870 & 0x1000000) != 0
      && (qword_1C013F870 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
    {
      LODWORD(v39) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v35, a1, v39);
      v34 = v41;
    }
    DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(a1, 3, v34 != 0);
    if ( bTracingEnabled
      && (qword_1C013F870 & 0x1000000) != 0
      && (qword_1C013F870 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
    {
      LODWORD(v39) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v36, a1, v39);
    }
    if ( *(_DWORD *)(a1 + 200) == 1 )
    {
      DpiEnableD3Requests(*(_QWORD *)(a1 + 216));
    }
    v37 = *(_QWORD *)(a1 + 2928);
    if ( v37 && *(_QWORD *)(v37 + 744) )
    {
      if ( *(_BYTE *)(v37 + 752) )
      {
        WdLogSingleEntry1(1LL, 4216LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"this->GetRenderCore()->m_bSchedulerSuspendedByAcquireCoreResource == FALSE",
          4216LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)ADAPTER_RENDER::SuspendScheduler(*(ADAPTER_RENDER **)(a1 + 2928), 0, 0) < 0 )
      {
        WdLogSingleEntry1(1LL, 4218LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NT_SUCCESS(SchedulerStatus)",
          4218LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 2928) + 752LL) = 1;
    }
    if ( !*(_QWORD *)(a1 + 2928) )
    {
      v38 = *(DXGDODPRESENT **)(*(_QWORD *)(a1 + 2920) + 448LL);
      if ( v38 )
      {
        DXGDODPRESENT::Flush(v38);
      }
    }
    if ( v28 )
    {
      DXGPROCESS::ReleaseDeviceLockForAllDevices((struct _KTHREAD **)v27, (struct DXGADAPTER *)a1);
      *((_QWORD *)v27 + 28) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v27 + 27, 0);
      KeLeaveCriticalRegion();
    }
    v5 = a2;
    goto LABEL_13;
  }
  KeEnterCriticalRegion();
  if ( (a3 & 1) == 0 )
  {
    v7 = DXGGLOBAL::GetGlobal();
    v10 = (struct _EPROCESS *)PsGetCurrentProcess(v9, v8);
    DXGGLOBAL::StartCoreDripsBlockerTracking(v7, *(_QWORD *)(a1 + 232), 0LL, v10);
    v12 = DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)a1);
    if ( bTracingEnabled
      && (qword_1C013F870 & 0x1000000) != 0
      && (qword_1C013F870 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
    {
      LODWORD(v39) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v11, a1, v39);
    }
    DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(a1, v5, v12 != 0);
    if ( bTracingEnabled
      && (qword_1C013F870 & 0x1000000) != 0
      && (qword_1C013F870 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
    {
      LODWORD(v39) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v13, a1, v39);
    }
    if ( *(_DWORD *)(a1 + 200) == 1 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 64LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 4104), 0xFFFFFFFF) == 1 )
      {
        DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel((KSPIN_LOCK *)v14);
      }
    }
LABEL_12:
    if ( !*(_QWORD *)(a1 + 2928) )
    {
      v15 = *(DXGDODPRESENT **)(*(_QWORD *)(a1 + 2920) + 448LL);
      if ( v15 )
      {
        DXGDODPRESENT::Flush(v15);
      }
    }
LABEL_13:
    *(_DWORD *)(a1 + 176) = v5;
    return;
  }
  if ( bTracingEnabled
    && (qword_1C013F870 & 0x1000000) != 0
    && (qword_1C013F870 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
  {
    LODWORD(v39) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v6, a1, v39);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 168), 0);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 168)) )
  {
    *(_DWORD *)(a1 + 4676) = v5;
    FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
    v19 = bTracingEnabled == 0;
    *(_DWORD *)(a1 + 4680) = FirstProfilerInterface;
    if ( !v19
      && (qword_1C013F870 & 0x1000000) != 0
      && (qword_1C013F870 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
    {
      LODWORD(v39) = 1;
      McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v18, a1, v39);
    }
    v20 = DXGGLOBAL::GetGlobal();
    v23 = (struct _EPROCESS *)PsGetCurrentProcess(v22, v21);
    DXGGLOBAL::StartCoreDripsBlockerTracking(v20, *(_QWORD *)(a1 + 232), 0LL, v23);
    goto LABEL_12;
  }
  if ( bTracingEnabled
    && (qword_1C013F870 & 0x1000000) != 0
    && (qword_1C013F870 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
  {
    LODWORD(v39) = 0;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v16, a1, v39);
  }
  KeLeaveCriticalRegion();
}
