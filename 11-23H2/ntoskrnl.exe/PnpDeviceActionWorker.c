/*
 * XREFs of PnpDeviceActionWorker
 * Callers:
 *     PnpRequestDeviceAction
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     IoReportTargetDeviceChangeAsynchronous
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiConfigureDevice
 *     PiDmaGuardProcessUpdateConsoleLockStateAction
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessDevNodeTree
 *     PiProcessClearDeviceProblem
 *     PiProcessDeviceResetAction
 *     PiProcessReenumeration
 *     PiProcessRequeryDeviceState
 *     PiProcessResourceRequirementsChanged
 *     PiProcessSetDeviceProblem
 *     PiProcessStartSystemDevices
 *     PiQueryPowerRelations
 *     PiRestartDevice
 *     PnpCompleteSystemStartProcess
 *     PnpDeleteDeviceActionRequest
 *     PnpLogActionQueueEvent
 *     PnpProcessRebalance
 *     PopDirectedDripsClearDisengageReason
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpProcessClearProblem
 */

void PnpDeviceActionWorker()
{
  char v0; // r14
  char v1; // r15
  int v2; // r13d
  KIRQL v3; // al
  __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  struct _KTHREAD *CurrentThread; // rax
  char v9; // r15
  int v10; // r14d
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int restarted; // eax
  __int64 v23; // r14
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rbx
  int v26; // r12d
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r15
  KIRQL v30; // al
  bool v31; // zf
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // r14
  int *v34; // rax
  _KEVENT *v35; // rcx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v49; // eax
  unsigned __int8 v50; // cl
  struct _KPRCB *v51; // r10
  _DWORD *v52; // r9
  int v53; // eax
  unsigned __int8 v54; // al
  struct _KPRCB *v55; // r10
  _DWORD *v56; // r9
  int v57; // eax
  int v58; // ecx
  int v59; // ecx
  int v60; // edx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  unsigned __int8 v66; // cl
  struct _KPRCB *v67; // r10
  _DWORD *v68; // r9
  int v69; // eax
  unsigned __int8 v70; // cl
  struct _KPRCB *v71; // r10
  _DWORD *v72; // r9
  int v73; // eax
  unsigned __int8 v74; // dl
  struct _KPRCB *v75; // r10
  _DWORD *v76; // r9
  int v77; // eax
  unsigned __int8 v78; // al
  struct _KPRCB *v79; // r10
  _DWORD *v80; // r9
  int v81; // eax
  unsigned __int8 v82; // al
  struct _KPRCB *v83; // r9
  int v84; // eax
  _DWORD *v85; // r8
  char v86; // [rsp+48h] [rbp-19h]
  char v87; // [rsp+49h] [rbp-18h]
  char v88; // [rsp+4Ah] [rbp-17h]
  char v89; // [rsp+4Bh] [rbp-16h]
  char v90; // [rsp+4Ch] [rbp-15h]
  __int64 v91; // [rsp+50h] [rbp-11h] BYREF
  _OWORD NotificationStructure[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v93; // [rsp+78h] [rbp+17h]
  __int128 v94; // [rsp+80h] [rbp+1Fh] BYREF

  v91 = 0LL;
  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v93 = 0LL;
  v0 = 0;
  v86 = 0;
  v87 = 0;
  v94 = 0LL;
  _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, (__int64)KeGetCurrentThread());
  v1 = 0;
  v88 = 0;
  PpDevNodeLockTree(1);
  while ( 1 )
  {
    v90 = 0;
    v2 = 0;
    v89 = 1;
    v3 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
    v4 = PnpEnumerationRequestList;
    v5 = v3;
    if ( (__int64 *)PnpEnumerationRequestList != &PnpEnumerationRequestList )
    {
      v6 = *(_QWORD *)PnpEnumerationRequestList;
      if ( *(__int64 **)(PnpEnumerationRequestList + 8) != &PnpEnumerationRequestList
        || *(_QWORD *)(v6 + 8) != PnpEnumerationRequestList )
      {
LABEL_170:
        __fastfail(3u);
      }
      PnpEnumerationRequestList = *(_QWORD *)PnpEnumerationRequestList;
      *(_QWORD *)(v6 + 8) = &PnpEnumerationRequestList;
      *(_BYTE *)(v4 + 76) = 1;
      goto LABEL_6;
    }
    if ( !v0 && !v1 && !v88 )
    {
      break;
    }
    v4 = 0LL;
LABEL_6:
    KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v5 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v49 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
        v31 = (v49 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v49;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v5);
    if ( v4 )
    {
      v7 = *(_QWORD *)&NullGuid.Data1 - *(_QWORD *)(v4 + 56);
      if ( *(_QWORD *)&NullGuid.Data1 == *(_QWORD *)(v4 + 56) )
      {
        v7 = *(_QWORD *)NullGuid.Data4 - *(_QWORD *)(v4 + 64);
      }
      if ( v7 )
      {
        v90 = 1;
        v94 = *(_OWORD *)(v4 + 56);
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)&v94;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 80), 0);
      v9 = *(_BYTE *)(v4 + 88);
      ExReleasePushLockEx((_QWORD *)(v4 + 80), 0LL);
      KeLeaveCriticalRegion();
      v10 = *(_DWORD *)(v4 + 24);
      v11 = KeAcquireSpinLockRaiseToDpc(&qword_140C3F3E8);
      KxReleaseSpinLock((volatile signed __int64 *)&qword_140C3F3E8);
      if ( (_DWORD)KiIrqlFlags )
      {
        v50 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v50 >= 2u )
        {
          v51 = KeGetCurrentPrcb();
          v52 = v51->SchedulerAssist;
          v53 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
          v31 = (v53 & v52[5]) == 0;
          v52[5] &= v53;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v51);
          }
        }
      }
      __writecr8(v11);
      v12 = KeAcquireSpinLockRaiseToDpc(&qword_140C38F30);
      dword_140C38F3C = v10;
      if ( byte_140C38FB0 )
      {
        qword_140C38FC8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&qword_140C38F30);
      if ( (_DWORD)KiIrqlFlags )
      {
        v54 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v54 <= 0xFu && (unsigned __int8)v12 <= 0xFu && v54 >= 2u )
        {
          v55 = KeGetCurrentPrcb();
          v56 = v55->SchedulerAssist;
          v57 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
          v31 = (v57 & v56[5]) == 0;
          v56[5] &= v57;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v55);
          }
        }
      }
      __writecr8(v12);
      *(_QWORD *)(v4 + 8) = v4;
      *(_QWORD *)v4 = v4;
      if ( PnpShutdownEvent.Header.SignalState )
      {
        v2 = -1073741431;
      }
      else if ( v9 )
      {
        v2 = -1073741536;
      }
      else
      {
        v13 = *(_QWORD *)(v4 + 16);
        v14 = v13 + 312;
        if ( v13 )
        {
          v15 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
        }
        else
        {
          v15 = 0LL;
        }
        if ( *(_DWORD *)(v15 + 300) != 790 )
        {
          if ( v13 )
          {
            v16 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
            if ( v16 )
            {
              ObfReferenceObjectWithTag(*(PVOID *)(v4 + 16), 'epnP');
              PnpLogActionQueueEvent(v16, *(_DWORD *)(v4 + 24), 1LL, 0);
            }
          }
          else
          {
            v16 = 0LL;
          }
          v17 = *(_DWORD *)(v4 + 24);
          if ( v17 <= 14 )
          {
            if ( v17 == 14 )
            {
              goto LABEL_37;
            }
            if ( v17 > 7 )
            {
              v18 = v17 - 8;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  v20 = v19 - 1;
                  if ( v20 )
                  {
                    v21 = v20 - 1;
                    if ( !v21 )
                    {
                      restarted = PiProcessRequeryDeviceState(v4);
                      goto LABEL_39;
                    }
                    v58 = v21 - 1;
                    if ( v58 )
                    {
                      if ( v58 == 1 )
                      {
                        v2 = PiProcessResourceRequirementsChanged(v4);
                        if ( v2 < 0 )
                        {
                          v86 = 1;
                          v2 = 0;
                        }
                        goto LABEL_40;
                      }
LABEL_136:
                      v2 = -1073741823;
LABEL_40:
                      if ( v16 )
                      {
                        PnpLogActionQueueEvent(v16, *(_DWORD *)(v4 + 24), 2LL, v2);
                        ObfDereferenceObjectWithTag(*(PVOID *)(v4 + 16), 'epnP');
                      }
                      goto LABEL_42;
                    }
LABEL_90:
                    restarted = PiRestartDevice(v4);
LABEL_39:
                    v2 = restarted;
                    goto LABEL_40;
                  }
                }
              }
LABEL_37:
              restarted = PiProcessReenumeration(v4);
LABEL_38:
              v89 = 0;
              goto LABEL_39;
            }
            if ( v17 == 7 )
            {
              v87 = 1;
              goto LABEL_40;
            }
            if ( !v17 )
            {
              v86 = 1;
              goto LABEL_40;
            }
            v36 = v17 - 1;
            if ( v36 )
            {
              v37 = v36 - 1;
              if ( !v37 )
              {
                restarted = PpProcessClearProblem(v4);
                goto LABEL_39;
              }
              v38 = v37 - 1;
              if ( v38 )
              {
                v39 = v38 - 2;
                if ( v39 )
                {
                  if ( v39 != 1 )
                  {
                    goto LABEL_136;
                  }
                  restarted = PnpProcessRebalance(v4);
                }
                else
                {
                  v40 = *(_QWORD *)(v4 + 16);
                  if ( v40 )
                  {
                    v41 = *(_QWORD *)(*(_QWORD *)(v40 + 312) + 40LL);
                  }
                  else
                  {
                    v41 = 0LL;
                  }
                  restarted = PiQueryPowerRelations(v41, 0);
                }
                goto LABEL_39;
              }
            }
LABEL_138:
            restarted = PiProcessClearDeviceProblem(v4);
            goto LABEL_39;
          }
          if ( v17 > 21 )
          {
            v61 = v17 - 22;
            if ( v61 )
            {
              v62 = v61 - 1;
              if ( v62 )
              {
                v63 = v62 - 1;
                if ( v63 )
                {
                  v64 = v63 - 1;
                  if ( v64 )
                  {
                    v65 = v64 - 1;
                    if ( v65 )
                    {
                      if ( v65 != 1 )
                      {
                        goto LABEL_136;
                      }
                      restarted = PiDmaGuardProcessUpdateConsoleLockStateAction(v4);
                    }
                    else
                    {
                      restarted = PiProcessDeviceResetAction(v4);
                    }
                    goto LABEL_39;
                  }
                  goto LABEL_138;
                }
              }
            }
          }
          else if ( v17 != 21 )
          {
            v42 = v17 - 15;
            if ( !v42 )
            {
              restarted = PiProcessSetDeviceProblem(v4);
              goto LABEL_39;
            }
            v43 = v42 - 1;
            if ( !v43 )
            {
              goto LABEL_90;
            }
            v44 = v43 - 1;
            if ( v44 )
            {
              v45 = v44 - 1;
              if ( v45 )
              {
                v59 = v45 - 1;
                if ( v59 )
                {
                  if ( v59 != 1 )
                  {
                    goto LABEL_136;
                  }
                  v60 = 17;
                }
                else
                {
                  DWORD1(NotificationStructure[1]) = 0;
                  *(GUID *)((char *)NotificationStructure + 4) = GUID_TARGET_DEVICE_TRANSPORT_RELATIONS_CHANGED;
                  LODWORD(NotificationStructure[0]) = 2359297;
                  *((_QWORD *)&NotificationStructure[1] + 1) = 0LL;
                  v93 = 0xFFFFFFFFLL;
                  IoReportTargetDeviceChangeAsynchronous(*(PDEVICE_OBJECT *)(v4 + 16), NotificationStructure, 0LL, 0LL);
                  v60 = 21;
                }
                PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent(*(_QWORD *)(v4 + 16), v60);
              }
              else
              {
                v88 = 1;
              }
              goto LABEL_40;
            }
            restarted = PiProcessStartSystemDevices(v4);
            goto LABEL_38;
          }
          restarted = PiConfigureDevice(v4);
          goto LABEL_39;
        }
        v2 = -1073741823;
      }
LABEL_42:
      v23 = *(unsigned int *)(v4 + 24);
      v24 = KeAcquireSpinLockRaiseToDpc(&qword_140C3F3E8);
      KxReleaseSpinLock((volatile signed __int64 *)&qword_140C3F3E8);
      if ( (_DWORD)KiIrqlFlags )
      {
        v66 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v66 <= 0xFu && (unsigned __int8)v24 <= 0xFu && v66 >= 2u )
        {
          v67 = KeGetCurrentPrcb();
          v68 = v67->SchedulerAssist;
          v69 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v24 + 1));
          v31 = (v69 & v68[5]) == 0;
          v68[5] &= v69;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v67);
          }
        }
      }
      __writecr8(v24);
      v25 = KeAcquireSpinLockRaiseToDpc(&qword_140C38F30);
      if ( byte_140C38FB0 )
      {
        *(&PopDirectedDripsDiagSessionContext + v23 + 26) = (char *)*(&PopDirectedDripsDiagSessionContext + v23 + 26)
                                                          + *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                          - qword_140C38FC8;
        qword_140C38FC8 = 0LL;
      }
      dword_140C38F3C = 28;
      KxReleaseSpinLock((volatile signed __int64 *)&qword_140C38F30);
      if ( (_DWORD)KiIrqlFlags )
      {
        v70 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu && (unsigned __int8)v25 <= 0xFu && v70 >= 2u )
        {
          v71 = KeGetCurrentPrcb();
          v72 = v71->SchedulerAssist;
          v73 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v25 + 1));
          v31 = (v73 & v72[5]) == 0;
          v72[5] &= v73;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v71);
          }
        }
      }
      __writecr8(v25);
      v26 = 1;
      do
      {
        v27 = *(volatile signed __int32 **)v4;
        v28 = **(_QWORD **)v4;
        if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || *(volatile signed __int32 **)(v28 + 8) != v27 )
        {
          goto LABEL_170;
        }
        *(_QWORD *)v4 = v28;
        *(_QWORD *)(v28 + 8) = v4;
        v29 = *((unsigned int *)v27 + 6);
        v30 = KeAcquireSpinLockRaiseToDpc(&qword_140C3F3E8);
        v31 = dword_140C3F3F0-- == 1;
        v32 = v30;
        if ( v31 )
        {
          PopDirectedDripsClearDisengageReason(4);
        }
        KxReleaseSpinLock((volatile signed __int64 *)&qword_140C3F3E8);
        if ( (_DWORD)KiIrqlFlags )
        {
          v74 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v74 <= 0xFu && (unsigned __int8)v32 <= 0xFu && v74 >= 2u )
          {
            v75 = KeGetCurrentPrcb();
            v76 = v75->SchedulerAssist;
            v77 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
            v31 = (v77 & v76[5]) == 0;
            v76[5] &= v77;
            if ( v31 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v75);
            }
          }
        }
        __writecr8(v32);
        v33 = KeAcquireSpinLockRaiseToDpc(&qword_140C38F30);
        if ( !--dword_140C38F38 && byte_140C38FB0 )
        {
          qword_140C38FB8 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140C38FC0;
          qword_140C38FC0 = 0LL;
        }
        --*((_DWORD *)&PopDirectedDripsDiagSessionContext + v29 + 16);
        KxReleaseSpinLock((volatile signed __int64 *)&qword_140C38F30);
        if ( (_DWORD)KiIrqlFlags )
        {
          v78 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v78 <= 0xFu && (unsigned __int8)v33 <= 0xFu && v78 >= 2u )
          {
            v79 = KeGetCurrentPrcb();
            v80 = v79->SchedulerAssist;
            v81 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v33 + 1));
            v31 = (v81 & v80[5]) == 0;
            v80[5] &= v81;
            if ( v31 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v79);
            }
          }
        }
        __writecr8(v33);
        v34 = (int *)*((_QWORD *)v27 + 6);
        if ( v34 )
        {
          *v34 = v2;
        }
        v35 = (_KEVENT *)*((_QWORD *)v27 + 5);
        if ( v35 )
        {
          KeSetEvent(v35, 0, 0);
        }
        if ( v27 == (volatile signed __int32 *)v4 )
        {
          v26 = 0;
          if ( v89 )
          {
            ObfDereferenceObject(*((PVOID *)v27 + 2));
          }
        }
        PnpDeleteDeviceActionRequest(v27);
      }
      while ( v26 );
      v0 = v86;
      v1 = v87;
      if ( v90 )
      {
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
      }
    }
    else if ( v0 || v1 )
    {
      LODWORD(v91) = 3;
      BYTE4(v91) = PnPBootDriversInitialized;
      ObfReferenceObjectWithTag(*((PVOID *)IopRootDeviceNode + 4), 'tlfD');
      PipProcessDevNodeTree((__int64)IopRootDeviceNode, 0LL, (__int64)&v91, v1 == 0 ? 3 : 0, v0, 0, 0);
      v0 = 0;
      v86 = 0;
      v1 = 0;
      v87 = 0;
    }
    else
    {
      PnpCompleteSystemStartProcess();
      v88 = 0;
    }
  }
  PnpEnumerationInProgress = 0;
  KeSetEvent(&PnpEnumerationLock, 0, 0);
  KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v82 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v82 <= 0xFu && (unsigned __int8)v5 <= 0xFu && v82 >= 2u )
    {
      v83 = KeGetCurrentPrcb();
      v84 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v85 = v83->SchedulerAssist;
      v31 = (v84 & v85[5]) == 0;
      v85[5] &= v84;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v83);
      }
    }
  }
  __writecr8(v5);
  _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, 0LL);
  PpDevNodeUnlockTree(1);
}
