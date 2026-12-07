/*
 * XREFs of ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?DxgkWslProcessCleanup@@YAXPEAU_EPROCESS@@@Z
 *     ?ResetVirtualFunction@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_RESETVIRTUALFUNCTION@@@Z
 * Callees:
 *     ??0CEnsureCurrentDxgProcess@@QEAA@PEAVDXGPROCESS@@E@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1CEnsureCurrentDxgProcess@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?BuildEntryHandle@HMGRTABLE@@QEAAII@Z
 *     ?DestroyCopyProtection@ADAPTER_DISPLAY@@QEAAJII@Z
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?DestroyVmProcess@DXGPROCESSVM@@QEAAXXZ
 *     ?DisconnectDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?FlushDevicesForTermination@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetEntryObject@HMGRTABLE@@QEAAPEAXI@Z
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 *     ?PauseVmBusChannels@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?ProcessPendingProcessTerminate@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RemoveCopyProtection@DXGPROCESS@@QEAAXPEAVDXGCOPYPROTECTION@@@Z
 *     ?ResetVirtualMachine@DXGPROCESSVMWP@@QEAAXXZ
 *     ?SetVailObject@DXGPROCESS@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     ?SetVmSyncObject@DXGSYNCOBJECT@@QEAAXPEAVDXGPROCESS@@@Z
 *     ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     ?VailGuestDisconnect@DXGSESSIONDATA@@QEAAJXZ
 *     ?VmBusSendDestroyProcess@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkDestroyCsrssProcess
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     OutputDuplProcessTerminateForSession
 *     OutputDuplProcessTerminateForWddm
 */

void __fastcall DXGPROCESS::Destroy(DXGPROCESS *this, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2, char a3)
{
  char v3; // r15
  _QWORD *v6; // rdi
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  int v10; // r8d
  _QWORD *v11; // rsi
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // edi
  __int64 v15; // rbx
  struct DXGGLOBAL *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rsi
  unsigned int v19; // edi
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  struct DXGGLOBAL *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rsi
  int v26; // eax
  __int64 v27; // r8
  unsigned int v28; // edi
  unsigned int v29; // edx
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // eax
  _QWORD *v33; // rsi
  __int64 v34; // rsi
  __int64 v35; // r15
  __int64 v36; // r9
  unsigned __int64 *v37; // r13
  char v38; // r12
  char *v39; // rdx
  char *v40; // rdx
  unsigned __int64 *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  DXGSESSIONMGR *v44; // rbx
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  _KPROCESS *CurrentProcess; // rax
  NTSTATUS ProcessExitStatus; // ebx
  __int64 v49; // rcx
  unsigned int v50; // eax
  _QWORD *v51; // rax
  __int64 v52; // rdx
  _QWORD *v53; // rcx
  _QWORD *v54; // rax
  __int64 v55; // rdi
  __int64 v56; // rsi
  DXGVIRTUALMACHINE *v57; // rcx
  DXGVIRTUALMACHINE *v58; // rcx
  unsigned int v59; // edx
  unsigned int v60; // edx
  struct DXGPROTECTEDSESSION *EntryObject; // rbx
  unsigned int v62; // eax
  unsigned int v63; // ebx
  DXGKEYEDMUTEX *v64; // rcx
  __int64 v65; // rdx
  DXGSYNCOBJECT *v66; // rbx
  unsigned int v67; // r15d
  PERESOURCE *v68; // rax
  struct DXGGLOBAL *Global; // rax
  unsigned int v70; // edi
  int v71; // eax
  unsigned int v72; // ebx
  DXGSHAREDVMOBJECT *v73; // rax
  struct DXGPROCESS *v74; // rbx
  __int64 v75; // rcx
  DXGSESSIONMGR *v76; // rbx
  unsigned int v77; // eax
  __int64 v78; // rcx
  DXGSESSIONMGR *v79; // rbx
  unsigned int v80; // eax
  DXGSESSIONDATA *v81; // rax
  struct DXGGLOBAL *v82; // rax
  struct DXGGLOBAL *v83; // rax
  __int64 v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+30h] [rbp-D0h]
  char v87; // [rsp+54h] [rbp-ACh] BYREF
  char v88; // [rsp+55h] [rbp-ABh]
  LARGE_INTEGER Interval; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v90[16]; // [rsp+60h] [rbp-A0h] BYREF
  char v91[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v92; // [rsp+78h] [rbp-88h]
  char v93; // [rsp+80h] [rbp-80h]
  char v94[8]; // [rsp+B0h] [rbp-50h] BYREF
  char v95[64]; // [rsp+B8h] [rbp-48h] BYREF
  char v96[88]; // [rsp+F8h] [rbp-8h] BYREF

  v3 = a3;
  if ( (*((_DWORD *)this + 106) & 0x104) == 4 )
  {
    v44 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( v44 )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v43);
      SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v44, CurrentProcessSessionId);
      if ( SessionDataForSpecifiedSession )
      {
        DispBrokerClient::DisconnectDisplayBroker((struct DXGSESSIONDATA *)((char *)SessionDataForSpecifiedSession
                                                                          + 18968));
      }
    }
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v43, v42);
    ProcessExitStatus = PsGetProcessExitStatus(CurrentProcess);
    v50 = PsGetCurrentProcessSessionId(v49);
    DxgkLogCodePointPacketForSession(0x73u, v50, ProcessExitStatus, 0, 0, 0LL);
  }
  while ( *((_DWORD *)this + 110) )
  {
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v88 = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)&v87);
  if ( (*((_DWORD *)this + 106) & 0x101) == 1 )
  {
    DxgkDestroyCsrssProcess();
  }
  v6 = (_QWORD *)((char *)this + 320);
  if ( (_QWORD *)*v6 != v6 )
  {
    if ( !v3 )
    {
      DXGPROCESS::ReleaseVidPnSourceOwners((struct _KTHREAD **)this, a2);
    }
    while ( 1 )
    {
      v33 = (_QWORD *)*v6;
      if ( (_QWORD *)*v6 == v6 )
      {
        break;
      }
      if ( v33 )
      {
        v34 = (__int64)(v33 - 3);
      }
      else
      {
        v34 = 0LL;
      }
      v35 = *(_QWORD *)(*(_QWORD *)(v34 + 16) + 16LL);
      OutputDuplProcessTerminateForWddm((PERESOURCE *)v35, *(PERESOURCE **)(v34 + 1880));
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v94, v34, 2, v36, 0);
      v37 = *(unsigned __int64 **)(v35 + 2928);
      if ( *(_DWORD *)(v34 + 464) == 2 )
      {
        v38 = 1;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v37 + 6, 0);
        v37[7] = (unsigned __int64)KeGetCurrentThread();
      }
      else
      {
        v38 = 0;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v37 + 3, 0);
        v37[4] = (unsigned __int64)KeGetCurrentThread();
      }
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v94, v39);
      if ( !*(_QWORD *)(v35 + 2928) )
      {
        WdLogSingleEntry1(1LL, 1992LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->IsRenderAdapter()",
          1992LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 16) + 16LL) + 200LL) == 4 )
      {
        v51 = (_QWORD *)(v34 + 24);
        if ( !v34 )
        {
          v51 = 0LL;
        }
        v52 = *v51;
        if ( *(_QWORD **)(*v51 + 8LL) != v51 || (v53 = (_QWORD *)v51[1], (_QWORD *)*v53 != v51) )
        {
          __fastfail(3u);
        }
        *v53 = v52;
        *(_QWORD *)(v52 + 8) = v53;
      }
      else
      {
        if ( *(_DWORD *)(v34 + 608) == 1 )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v94);
          v92 = v35;
          v93 = 0;
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v91);
          if ( *(_DWORD *)(v35 + 200) == 1 )
          {
            DXGDEVICE::FlushScheduler((_QWORD *)v34, 4, 0xFFFFFFFD, 0);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v91);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v94, v40);
          if ( v93 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v91);
          }
        }
        ADAPTER_RENDER::DestroyDevice(*(DXGADAPTER ***)(v35 + 2928), (struct DXGDEVICE *)v34, 0LL);
      }
      if ( v38 )
      {
        v41 = v37 + 6;
      }
      else
      {
        v41 = v37 + 3;
      }
      v41[1] = 0LL;
      ExReleasePushLockExclusiveEx(v41, 0);
      KeLeaveCriticalRegion();
      COREACCESS::~COREACCESS((COREACCESS *)v96);
      COREACCESS::~COREACCESS((COREACCESS *)v95);
    }
    v3 = a3;
  }
  RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  if ( RemoteOutputDuplMgr )
  {
    OUTPUTDUPL_MGR::ProcessPendingProcessTerminate(RemoteOutputDuplMgr);
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = 3060LL;
  }
  OutputDuplProcessTerminateForSession();
  v9 = (_QWORD *)((char *)this + 344);
  if ( (_QWORD *)*v9 != v9 )
  {
    DXGFASTMUTEX::Acquire((DXGPROCESS *)((char *)this + 376));
    while ( 1 )
    {
      v54 = (_QWORD *)*v9;
      if ( (_QWORD *)*v9 == v9 )
      {
        break;
      }
      v55 = (__int64)(v54 - 3);
      if ( !v54 )
      {
        v55 = 0LL;
      }
      v56 = *(_QWORD *)(*(_QWORD *)(v55 + 16) + 16LL);
      COREACCESS::COREACCESS((COREACCESS *)v91, (struct DXGADAPTER *const)v56);
      COREACCESS::AcquireShared((COREACCESS *)v91, 0LL);
      if ( !*(_QWORD *)(v56 + 2920) )
      {
        WdLogSingleEntry1(1LL, 2067LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->IsDisplayAdapter()",
          2067LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(v56 + 200) == 4 )
      {
        DXGPROCESS::RemoveCopyProtection((struct _KTHREAD **)this, v55);
      }
      else
      {
        ADAPTER_DISPLAY::DestroyCopyProtection(
          *(DXGADAPTER ***)(v56 + 2920),
          *(_DWORD *)(v55 + 52),
          *(_DWORD *)(v55 + 48));
      }
      COREACCESS::~COREACCESS((COREACCESS *)v91);
    }
    DXGFASTMUTEX::Release((DXGPROCESS *)((char *)this + 376));
    v3 = a3;
  }
  if ( (*((_DWORD *)this + 106) & 0x80u) != 0 )
  {
    v57 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 76);
    if ( v57 )
    {
      DXGVIRTUALMACHINE::FlushDevicesForTermination(v57);
    }
    v58 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 76);
    if ( v58 )
    {
      DXGVIRTUALMACHINE::PauseVmBusChannels(v58);
    }
  }
  v10 = *((_DWORD *)this + 75);
  v11 = (_QWORD *)((char *)this + 280);
  v12 = *((_DWORD *)this + 74);
  if ( v10 != v12 )
  {
    v28 = 0;
    if ( v12 )
    {
      do
      {
        if ( v28 >= *((_DWORD *)this + 74) )
        {
          WdLogSingleEntry1(1LL, 232LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Index < m_TableSize", 232LL, 0LL, 0LL, 0LL, 0LL);
        }
        v29 = *(_DWORD *)(*v11 + 16LL * v28 + 8) & 0x1F;
        if ( v29 >= 8 )
        {
          v59 = v29 - 8;
          if ( v59 )
          {
            v60 = v59 - 1;
            if ( v60 )
            {
              if ( v60 == 5 )
              {
                EntryObject = (struct DXGPROTECTEDSESSION *)HMGRTABLE::GetEntryObject(
                                                              (DXGPROCESS *)((char *)this + 280),
                                                              v28);
                v62 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v28);
                DXGPROTECTEDSESSION::DestroyProtectedSession(EntryObject, v62);
              }
            }
            else
            {
              HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v28);
              v63 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v28);
              DXGKEYEDMUTEX::SignalAbandoned(v64, v63);
              if ( !DXGKEYEDMUTEX::DestroyHandle(v63, v65) )
              {
                WdLogSingleEntry1(1LL, 2150LL);
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bStatus", 2150LL, 0LL, 0LL, 0LL, 0LL);
              }
            }
          }
          else
          {
            v66 = (DXGSYNCOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v28);
            v67 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v28);
            if ( (*((_DWORD *)this + 106) & 0x80) != 0 )
            {
              Global = DXGGLOBAL::GetGlobal();
              DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v90, Global, 0);
              DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)v90);
              DXGSYNCOBJECT::SetVmSyncObject(v66, 0LL);
              *((_DWORD *)v66 + 20) = 0;
              DXGPROCESS::FreeHandleSafe(this, v67);
              if ( v90[8] )
              {
                DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v90);
              }
            }
            else
            {
              v68 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
              DXGGLOBAL::DestroySyncObject(v68, v66, v67);
            }
          }
        }
        v12 = *((_DWORD *)this + 74);
        ++v28;
      }
      while ( v28 < v12 );
      v10 = *((_DWORD *)this + 75);
      v3 = a3;
    }
  }
  v13 = v12;
  if ( (*((_DWORD *)this + 106) & 0x80u) != 0 && v10 != v12 )
  {
    v70 = 0;
    if ( v12 )
    {
      do
      {
        v71 = HMGRTABLE::GetEntryType((__int64)this + 280, v70) - 12;
        if ( v71 )
        {
          if ( v71 == 1 )
          {
            v72 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v70);
            v73 = (DXGSHAREDVMOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v70);
            DXGSHAREDVMOBJECT::ReleaseReference(v73);
            DXGPROCESS::FreeHandleSafe(this, v72);
          }
        }
        else
        {
          v74 = (struct DXGPROCESS *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v70);
          if ( (*((_DWORD *)v74 + 106) & 0x100) == 0 )
          {
            WdLogSingleEntry1(1LL, 2189LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pProcess->IsVmProcess()",
              2189LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v91, v74, 1);
          DXGPROCESS::DestroyDxgProcess(v74);
          CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v91);
        }
        v13 = *((_DWORD *)this + 74);
        ++v70;
      }
      while ( v70 < v13 );
    }
  }
  if ( *((_DWORD *)this + 75) != v13 )
  {
    v30 = 0;
    if ( v13 )
    {
      do
      {
        if ( v30 >= *((_DWORD *)this + 74) )
        {
          WdLogSingleEntry1(1LL, 232LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Index < m_TableSize", 232LL, 0LL, 0LL, 0LL, 0LL);
        }
        v31 = *(_DWORD *)(*v11 + 16LL * v30 + 8) & 0x1F;
        if ( v31 == 1 )
        {
          v32 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v30);
          DXGADAPTER::DestroyHandle(this, v32);
        }
        else if ( v31 )
        {
          WdLogSingleEntry1(1LL, 2221LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"EntryType == HMGRENTRY_TYPE_FREE",
            2221LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        ++v30;
      }
      while ( v30 < *((_DWORD *)this + 74) );
    }
  }
  if ( *((_QWORD *)this + 74) )
  {
    DXGPROCESS::SetVailObject(this, 0LL);
    if ( *((_QWORD *)this + 74) )
    {
      WdLogSingleEntry1(1LL, 2234LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!IsVailProcess()", 2234LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( *((_BYTE *)this + 600) )
  {
    v76 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( !v76 || (v77 = PsGetCurrentProcessSessionId(v75), !DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v76, v77)) )
    {
      WdLogSingleEntry1(1LL, 2242LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DXGGLOBAL::GetGlobal()->GetSessionData()",
        2242LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v79 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( v79 )
    {
      v80 = PsGetCurrentProcessSessionId(v78);
      v81 = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v79, v80);
    }
    else
    {
      v81 = 0LL;
    }
    if ( (int)DXGSESSIONDATA::VailGuestDisconnect(v81) < 0 )
    {
      WdLogSingleEntry1(1LL, 2244LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 2244LL, 0LL, 0LL, 0LL, 0LL);
    }
    *((_BYTE *)this + 600) = 0;
  }
  v14 = 0;
  v15 = 272LL;
  do
  {
    if ( *(_QWORD *)((char *)DXGGLOBAL::GetGlobal() + v15) )
    {
      v16 = DXGGLOBAL::GetGlobal();
      v17 = *((_QWORD *)this + 8);
      v18 = *(_QWORD *)((char *)v16 + v15);
      if ( v17 )
      {
        if ( *(_QWORD *)(v17 + 8LL * (unsigned int)(*(_DWORD *)v18 - 1) + 16) )
        {
          (*(void (**)(void))(*(_QWORD *)(v18 + 8) + 88LL))();
          *(_QWORD *)(*((_QWORD *)this + 8) + 8LL * (unsigned int)(*(_DWORD *)v18 - 1) + 16) = 0LL;
        }
      }
    }
    ++v14;
    v15 += 8LL;
  }
  while ( v14 < 2 );
  v19 = 0;
  v20 = 256LL;
  do
  {
    if ( *(_QWORD *)((char *)DXGGLOBAL::GetGlobal() + v20) )
    {
      v23 = DXGGLOBAL::GetGlobal();
      v24 = *((_QWORD *)this + 8);
      v25 = *(_QWORD *)((char *)v23 + v20);
      if ( v24 )
      {
        if ( *(_QWORD *)(v24 + 8LL * (unsigned int)(*(_DWORD *)v25 - 1)) )
        {
          (*(void (**)(void))(*(_QWORD *)(v25 + 8) + 360LL))();
          *(_QWORD *)(*((_QWORD *)this + 8) + 8LL * (unsigned int)(*(_DWORD *)v25 - 1)) = 0LL;
        }
      }
    }
    ++v19;
    v20 += 8LL;
  }
  while ( v19 < 2 );
  while ( *((int *)this + 111) > 0 )
  {
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v26 = *((_DWORD *)this + 106);
  if ( v3 )
  {
    if ( (v26 & 0x80u) != 0 )
    {
      DXGPROCESSVMWP::ResetVirtualMachine(this, v21, v22);
    }
  }
  else if ( (v26 & 0x40) != 0 )
  {
    v82 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v82,
      (__int64 (__fastcall *)(_QWORD *, __int64))DestroyProcessCallback,
      (__int64)this,
      2);
  }
  DXGCRITICALREGION::Leave((DXGCRITICALREGION *)&v87);
  if ( (*((_DWORD *)this + 106) & 0x100) != 0 )
  {
    DXGPROCESSVM::DestroyVmProcess(this);
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v85) = *((_DWORD *)this + 106);
    LODWORD(v84) = *((_DWORD *)this + 126);
    McTemplateK0pxqt_EtwWriteTransfer(
      *((_QWORD *)this + 8),
      &EventDestroyDxgProcess,
      v27,
      this,
      *(_QWORD *)(*((_QWORD *)this + 8) + 80LL),
      v84,
      v85);
  }
  if ( !v3 )
  {
    *((_DWORD *)this + 10) = 2;
  }
  if ( *((_DWORD *)this + 126) )
  {
    v83 = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyProcess(*((DXG_GUEST_GLOBAL_VMBUS **)v83 + 214), *((_DWORD *)this + 126));
    *((_DWORD *)this + 126) = 0;
  }
  if ( v88 )
  {
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)&v87);
  }
}
