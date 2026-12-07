/*
 * XREFs of DpiPowerArbiterThread
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 *     ?DisablePinnedHardware@ADAPTER_RENDER@@QEAAXXZ
 *     ?DmmAdapterPowerChange@@YAJQEAXE@Z
 *     ?DmmResetModeState@@YAJQEAXK@Z
 *     ?DpiFinishSuspendAdapter@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DpiGetPowerActionQueueEntry@@YAPEAU_LIST_ENTRY@@PEAU_FDO_CONTEXT@@@Z
 *     ?DpiStartSuspendingAdapter@@YAEPEAU_FDO_CONTEXT@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 *     ?PrepareToRemove@DXGADAPTER@@QEAAXXZ
 *     ?PurgeSegments@ADAPTER_RENDER@@AEAAXU_VIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     ?StopDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 *     ?TdrResetFromTimeoutWorkItem@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     DpiIsPowerRuntimeDStateTransition
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 *     DxgkAcquireAdapterCoreSync
 *     DxgkIsAdapterCoreSyncAcquired
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifySharedPowerGraphicsPowerTransition
 *     DxgkReleaseAdapterCoreSync
 *     DxgkResumeMemorySegments
 *     DxgkShutdownBootGraphics
 *     DxgkSuspendMemorySegments
 *     MonitorAdapterPowerChange
 */

void __fastcall DpiPowerArbiterThread(_QWORD *StartContext)
{
  __int64 v1; // rdi
  char v2; // r14
  NTSTATUS v3; // r15d
  bool v4; // zf
  void *v5; // rax
  NTSTATUS v6; // eax
  struct _LIST_ENTRY *v7; // rsi
  int Blink; // edx
  char v9; // r13
  __int64 Blink_low; // r8
  bool v11; // r12
  bool v12; // bl
  __int64 v13; // r8
  int v14; // eax
  DXGADAPTER **v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rdx
  _KEVENT *v18; // r13
  int v19; // eax
  char started; // al
  __int64 v21; // r8
  DXGADAPTER *v22; // r14
  DXGADAPTER *v23; // rcx
  struct DXGGLOBAL *v24; // rax
  PERESOURCE **v25; // rax
  PERESOURCE **v26; // rcx
  PERESOURCE **v27; // rcx
  int v28; // eax
  unsigned int v29; // ebx
  PERESOURCE *v30; // rcx
  int v31; // esi
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // edx
  DXGADAPTER *v36; // rsi
  struct DXGGLOBAL *v37; // rax
  PERESOURCE **v38; // rax
  PERESOURCE **v39; // rcx
  PERESOURCE **v40; // rcx
  int v41; // eax
  unsigned int v42; // ebx
  int v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  int v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  int v49; // eax
  __int64 v50; // rbx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // esi
  int v55; // eax
  DXGADAPTER *v56; // rcx
  int v57; // edx
  DXGADAPTER *v58; // rcx
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v60; // rbx
  struct DXGGLOBAL *v61; // rax
  __int64 v62; // rcx
  struct DXGGLOBAL *v63; // rax
  PERESOURCE **v64; // rax
  PERESOURCE **v65; // rcx
  PERESOURCE **v66; // rcx
  unsigned int v67; // ebx
  struct DXGGLOBAL *v68; // rax
  PERESOURCE **v69; // rax
  PERESOURCE **v70; // rcx
  PERESOURCE **v71; // rcx
  unsigned int v72; // ebx
  int v73; // edx
  __int64 v74; // [rsp+58h] [rbp-69h] BYREF
  __int128 v75; // [rsp+60h] [rbp-61h]
  __int64 v76; // [rsp+70h] [rbp-51h]
  struct _TDR_RECOVERY_CONTEXT *v77; // [rsp+78h] [rbp-49h]
  __int64 v78; // [rsp+80h] [rbp-41h] BYREF
  __int128 v79; // [rsp+88h] [rbp-39h]
  __int64 v80; // [rsp+98h] [rbp-29h]
  struct _TDR_RECOVERY_CONTEXT *v81; // [rsp+A0h] [rbp-21h]
  __int64 v82; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v83; // [rsp+B0h] [rbp-11h]
  __int64 v84; // [rsp+C0h] [rbp-1h]
  struct _TDR_RECOVERY_CONTEXT *v85; // [rsp+C8h] [rbp+7h]
  __int64 v86; // [rsp+D0h] [rbp+Fh] BYREF
  __int128 v87; // [rsp+D8h] [rbp+17h]
  __int64 v88; // [rsp+E8h] [rbp+27h]
  struct _TDR_RECOVERY_CONTEXT *v89; // [rsp+F0h] [rbp+2Fh]
  struct _LIST_ENTRY *PowerActionQueueEntry; // [rsp+128h] [rbp+67h]

  v1 = StartContext[8];
  v2 = 0;
  v3 = 0;
  v4 = *(_DWORD *)(v1 + 4000) == 7;
  *(_QWORD *)(v1 + 3976) = KeGetCurrentThread();
  if ( !v4 )
  {
    v5 = (void *)(v1 + 3952);
    do
    {
      v6 = KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
      v3 = v6;
      if ( v6 )
      {
        WdLogSingleEntry1(2LL, v6);
      }
      else
      {
        PowerActionQueueEntry = DpiGetPowerActionQueueEntry((KSPIN_LOCK *)v1);
        v7 = PowerActionQueueEntry;
        if ( PowerActionQueueEntry )
        {
          while ( 1 )
          {
            Blink = (int)v7[2].Blink;
            v9 = 0;
            Blink_low = LODWORD(v7[1].Blink);
            v3 = 0;
            v11 = Blink != 64;
            v12 = Blink != 64;
            if ( LODWORD(v7[1].Blink) != 1 )
            {
              switch ( LODWORD(v7[1].Blink) )
              {
                case 2:
                  if ( *(_DWORD *)(v1 + 4000) == 1 )
                  {
                    v30 = *(PERESOURCE **)(v1 + 3912);
                    *(_DWORD *)(v1 + 4000) = 2;
                    v31 = (int)v7[2].Blink;
                    MonitorAdapterPowerChange(v30, 0LL, (__int64)PowerActionQueueEntry[5].Flink);
                    if ( DpiIsPowerRuntimeDStateTransition(v1) )
                    {
                      if ( v31 != 64 )
                      {
                        WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
                        LODWORD(PowerActionQueueEntry[4].Blink) = 0;
                        v12 = 0;
                        KeSetEvent((PRKEVENT)&PowerActionQueueEntry[3], 0, 0);
                        PowerActionQueueEntry = 0LL;
                        if ( *(_BYTE *)(v1 + 5680) )
                        {
                          DxgkNotifySharedPowerGraphicsPowerTransition(*(__int64 **)(v1 + 3912), 1u, 0);
                        }
                      }
                    }
                    v3 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 3912), 5, v32);
                    if ( DpiIsPowerRuntimeDStateTransition(v1) )
                    {
                      if ( v31 == 64 )
                      {
                        DpiSetDevicePowerTransitionStateAtPassiveLevel(v33, 0, 0);
                        if ( *(_BYTE *)(v1 + 5680) )
                        {
                          DxgkNotifySharedPowerGraphicsPowerTransition(*(__int64 **)(v1 + 3912), 1u, 0);
                        }
                      }
                      KeSetEvent((PRKEVENT)(v1 + 4112), 0, 0);
                      DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel((KSPIN_LOCK *)v1);
                    }
                    goto LABEL_47;
                  }
LABEL_48:
                  v2 = 0;
                  goto LABEL_49;
                case 3:
                case 4:
                  if ( *(_DWORD *)(v1 + 4000) == 3 || !*(_QWORD *)(v1 + 3912) )
                  {
                    *(_DWORD *)(v1 + 4000) = 3;
                  }
                  else
                  {
                    if ( (_DWORD)Blink_low == 4 )
                    {
                      KeClearEvent((PRKEVENT)(v1 + 4136));
                      v12 = 0;
                      LODWORD(PowerActionQueueEntry[4].Blink) = 0;
                      KeSetEvent((PRKEVENT)&PowerActionQueueEntry[3], 0, 0);
                      PowerActionQueueEntry = 0LL;
                    }
                    v56 = *(DXGADAPTER **)(v1 + 3912);
                    if ( v56 )
                    {
                      DXGADAPTER::PrepareToRemove(v56);
                      v56 = *(DXGADAPTER **)(v1 + 3912);
                    }
                    if ( *(_QWORD *)(v1 + 488) )
                    {
                      KeSetEvent((PRKEVENT)(v1 + 4112), 0, 0);
                      PoFxUnregisterDevice(*(POHANDLE *)(v1 + 488));
                      *(_QWORD *)(*(_QWORD *)(v1 + 3912) + 3032LL) = 0LL;
                      *(_QWORD *)(v1 + 488) = 0LL;
                      v56 = *(DXGADAPTER **)(v1 + 3912);
                    }
                    if ( *(_DWORD *)(v1 + 4000) == 1 )
                    {
                      v57 = 5;
                      if ( (*(_BYTE *)(v1 + 3920) & 0x18) == 0 && *(_BYTE *)(v1 + 1161) )
                      {
                        v57 = 2;
                      }
                      v3 = DxgkReleaseAdapterCoreSync((__int64)v56, v57, Blink_low);
                    }
                    v58 = *(DXGADAPTER **)(v1 + 3912);
                    if ( v58 && *((_DWORD *)v58 + 50) != 2 && *((_DWORD *)v58 + 50) != 4 )
                    {
                      DXGADAPTER::Stop(v58, *(_BYTE *)(v1 + 1161), *(_BYTE *)(v1 + 1162));
                    }
                    Global = DXGGLOBAL::GetGlobal();
                    DXGGLOBAL::NotifyAdapterRemoval(Global);
                    *(_DWORD *)(v1 + 4000) = 3;
                    KeSetEvent((PRKEVENT)(v1 + 4136), 0, 0);
                  }
LABEL_47:
                  if ( v3 >= 0 )
                  {
                    goto LABEL_48;
                  }
                  break;
                case 5:
                  if ( (Blink & 1) != 0 )
                  {
                    DxgkAcquireAdapterCoreSync(*(_QWORD *)(v1 + 3912), 3, Blink_low);
                    DXGADAPTER::ApplyCoreSyncAction(*(_QWORD *)(v1 + 3912), 1);
                    goto LABEL_100;
                  }
                  if ( (Blink & 2) == 0 )
                  {
                    v52 = DxgkAcquireAdapterCoreSync(*(_QWORD *)(v1 + 3912), 2, Blink_low);
                    v2 = 0;
                    v3 = v52;
                    if ( v52 < 0 )
                    {
                      WdLogSingleEntry1(2LL, v52);
                      goto LABEL_108;
                    }
LABEL_100:
                    v2 = 1;
                  }
                  if ( ((__int64)v7[2].Blink & 1) == 0 )
                  {
                    v51 = DxgkSuspendMemorySegments(*(_QWORD *)(v1 + 3912));
                    v3 = v51;
                    if ( v51 < 0 )
                    {
                      WdLogSingleEntry1(3LL, v51);
                      v12 = v11;
                      goto LABEL_116;
                    }
                    v9 = 1;
                  }
                  if ( ((__int64)v7[2].Blink & 4) == 0
                    || (v53 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 2920))(*(_QWORD *)(v1 + 2896)), v3 = v53, v53 >= 0) )
                  {
                    *(_DWORD *)(v1 + 4000) = 5;
                    *(_DWORD *)(v1 + 4004) |= LODWORD(v7[2].Blink);
                    goto LABEL_120;
                  }
                  WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 2920), v53);
                  v12 = v11;
                  break;
                case 6:
                  v43 = *(_DWORD *)(v1 + 4004);
                  if ( (v43 & 4) != 0 )
                  {
                    v44 = *(_QWORD *)(v1 + 2896);
                    *(_DWORD *)(v1 + 4004) = v43 & 0xFFFFFFFB;
                    v45 = (*(__int64 (__fastcall **)(__int64))(v1 + 2928))(v44);
                    if ( v45 < 0 )
                    {
                      WdLogSingleEntry4(0LL, 275LL, 21LL, *(_QWORD *)(v1 + 2928), v45);
                    }
                  }
                  v46 = *(_DWORD *)(v1 + 4004);
                  v47 = *(_QWORD *)(v1 + 3912);
                  if ( (v46 & 1) != 0 )
                  {
                    *(_DWORD *)(v1 + 4004) = v46 & 0xFFFFFFFE;
                    v48 = DxgkReleaseAdapterCoreSync(v47, 5, Blink_low);
                    v3 = v48;
                    if ( v48 < 0 )
                    {
                      WdLogSingleEntry3(0LL, 275LL, 21LL, v48);
                    }
                  }
                  else
                  {
                    v49 = DxgkResumeMemorySegments(v47);
                    v3 = v49;
                    v50 = v49;
                    if ( v49 < 0 )
                    {
                      WdLogSingleEntry1(2LL, v49);
                    }
                    if ( (*(_DWORD *)(v1 + 4004) & 2) == 0
                      && (int)DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 3912), 2, Blink_low) < 0 )
                    {
                      WdLogSingleEntry3(0LL, 275LL, 21LL, v50);
                    }
                    *(_DWORD *)(v1 + 4004) &= ~2u;
                  }
                  *(_DWORD *)(v1 + 4000) = 6;
LABEL_120:
                  v12 = v11;
                  goto LABEL_47;
                case 7:
                  if ( *(_DWORD *)(v1 + 4000) == 1 )
                  {
                    v3 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 3912), 5, Blink_low);
                  }
                  *(_DWORD *)(v1 + 4000) = 7;
                  goto LABEL_47;
                default:
                  goto LABEL_48;
              }
              if ( v9 == 1 )
              {
                v54 = DxgkResumeMemorySegments(*(_QWORD *)(v1 + 3912));
                if ( v54 < 0 )
                {
                  WdLogSingleEntry1(2LL, v3);
                  v3 = v54;
                }
              }
LABEL_116:
              if ( v2 == 1 )
              {
                v55 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 3912), 5, Blink_low);
                v2 = 0;
                if ( v55 < 0 )
                {
                  WdLogSingleEntry3(0LL, 275LL, 21LL, v55);
                }
                goto LABEL_49;
              }
              goto LABEL_48;
            }
            if ( ((*(_DWORD *)(v1 + 4000) - 1) & 0xFFFFFFFD) == 0 )
            {
              v2 = 0;
              if ( DpiIsPowerRuntimeDStateTransition(v1) )
              {
                DpiSetDevicePowerTransitionStateAtPassiveLevel(v34, 5, 0);
              }
              goto LABEL_49;
            }
            DxgkShutdownBootGraphics(0LL, 0);
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite((PERESOURCE)(v1 + 3808), 1u);
            ExReleaseResourceLite((PERESOURCE)(v1 + 3808));
            KeLeaveCriticalRegion();
            v14 = (int)v7[2].Blink;
            v15 = (DXGADAPTER **)(v1 + 3912);
            v16 = *(_QWORD *)(v1 + 3912);
            if ( (v14 & 0x40) != 0 )
            {
              DxgkAcquireAdapterCoreSync(v16, 4, v13);
              v2 = 0;
              if ( !DxgkIsAdapterCoreSyncAcquired(*v15, 2) )
              {
                WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
                DpiSetDevicePowerTransitionStateAtPassiveLevel(v1, 0, 0);
                v3 = STATUS_UNSUCCESSFUL;
LABEL_108:
                v12 = v11;
LABEL_49:
                v18 = (_KEVENT *)PowerActionQueueEntry;
                goto LABEL_50;
              }
              WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
            }
            else
            {
              v35 = 6;
              if ( (v14 & 0x98) == 0 )
              {
                v35 = 3;
              }
              DxgkAcquireAdapterCoreSync(v16, v35, v13);
              v2 = 0;
            }
            v18 = (_KEVENT *)PowerActionQueueEntry;
            if ( *(_DWORD *)(v1 + 284) == 1 )
            {
              LOBYTE(v17) = 1;
              MonitorAdapterPowerChange((PERESOURCE *)*v15, v17, (__int64)PowerActionQueueEntry[5].Flink);
              DmmAdapterPowerChange((PERESOURCE *)*v15, 1);
            }
            DmmResetModeState((PERESOURCE *)*v15, -1);
            v19 = (int)PowerActionQueueEntry[2].Blink;
            if ( (v19 & 0x20) != 0 )
            {
              v60 = *v15;
              if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)*v15) )
              {
                WdLogSingleEntry1(1LL, 3712LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"IsCoreResourceExclusiveOwner()",
                  3712LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v61 = DXGGLOBAL::GetGlobal();
              WdLogSingleEntry3(9LL, (__int64)v60, 4LL, *((unsigned __int8 *)v61 + 304400));
              v62 = *((_QWORD *)v60 + 366);
              if ( v62 )
              {
                ADAPTER_RENDER::FlushScheduler(v62, 6, 0xFFFFFFFF, 0);
              }
              goto LABEL_36;
            }
            if ( (v19 & 0x10) != 0 )
            {
              break;
            }
            if ( (v19 & 8) != 0 )
            {
              v36 = *v15;
              if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v36) )
              {
                WdLogSingleEntry1(1LL, 3712LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"IsCoreResourceExclusiveOwner()",
                  3712LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v63 = DXGGLOBAL::GetGlobal();
              WdLogSingleEntry3(9LL, (__int64)v36, 2LL, *((unsigned __int8 *)v63 + 304400));
              v64 = (PERESOURCE **)*((_QWORD *)v36 + 366);
              if ( v64 )
              {
                ADAPTER_RENDER::FlushScheduler(*((_QWORD *)v36 + 366), 8, 0xFFFFFFFF, 0);
                v64 = (PERESOURCE **)*((_QWORD *)v36 + 366);
              }
              v65 = (PERESOURCE **)*((_QWORD *)v36 + 365);
              if ( v65 )
              {
                ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v65, v64);
              }
              v66 = (PERESOURCE **)*((_QWORD *)v36 + 366);
              if ( !v66 )
              {
                goto LABEL_75;
              }
              ADAPTER_RENDER::DisablePinnedHardware(v66);
              v67 = *((_BYTE *)v36 + 207) != 0 ? 67 : 3;
              if ( *((_BYTE *)v36 + 4784) )
              {
                v67 |= 0x80u;
                *((_BYTE *)v36 + 4784) = 0;
              }
              ADAPTER_RENDER::FlushScheduler(*((_QWORD *)v36 + 366), 9, 0xFFFFFFFF, 0);
              WdLogSingleEntry2(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870));
              ADAPTER_RENDER::PurgeSegments(*((_EX_RUNDOWN_REF **)v36 + 366), v67, 0LL);
              WdLogSingleEntry3(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870), 3804LL);
              if ( !DXGADAPTER::IsDxgmms2(v36) )
              {
                goto LABEL_75;
              }
              if ( !*((_BYTE *)v36 + 2870) )
              {
                goto LABEL_75;
              }
              v81 = g_TdrRecoveryInProgress;
              v79 = 0LL;
              v78 = 0LL;
              v80 = 0LL;
              *((_QWORD *)g_TdrRecoveryInProgress + 363) = KeGetCurrentThread();
              TdrResetFromTimeoutWorkItem(&v78);
              WdLogSingleEntry1(9LL, (__int64)v36);
              ADAPTER_RENDER::PurgeSegments(*((_EX_RUNDOWN_REF **)v36 + 366), v67, 0LL);
              WdLogSingleEntry3(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870), 3829LL);
              if ( !*((_BYTE *)v36 + 2870) )
              {
                goto LABEL_75;
              }
              goto LABEL_171;
            }
            if ( (v19 & 0x80u) != 0 )
            {
              v36 = *v15;
              if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v36) )
              {
                WdLogSingleEntry1(1LL, 3712LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"IsCoreResourceExclusiveOwner()",
                  3712LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v68 = DXGGLOBAL::GetGlobal();
              WdLogSingleEntry3(9LL, (__int64)v36, 5LL, *((unsigned __int8 *)v68 + 304400));
              v69 = (PERESOURCE **)*((_QWORD *)v36 + 366);
              if ( v69 )
              {
                ADAPTER_RENDER::FlushScheduler(*((_QWORD *)v36 + 366), 8, 0xFFFFFFFF, 0);
                v69 = (PERESOURCE **)*((_QWORD *)v36 + 366);
              }
              v70 = (PERESOURCE **)*((_QWORD *)v36 + 365);
              if ( v70 )
              {
                ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v70, v69);
              }
              v71 = (PERESOURCE **)*((_QWORD *)v36 + 366);
              if ( v71 )
              {
                ADAPTER_RENDER::DisablePinnedHardware(v71);
                v72 = *((_BYTE *)v36 + 207) != 0 ? 97 : 33;
                if ( *((_BYTE *)v36 + 4784) )
                {
                  v72 |= 0x80u;
                  *((_BYTE *)v36 + 4784) = 0;
                }
                ADAPTER_RENDER::FlushScheduler(*((_QWORD *)v36 + 366), 9, 0xFFFFFFFF, 0);
                WdLogSingleEntry2(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870));
                ADAPTER_RENDER::PurgeSegments(*((_EX_RUNDOWN_REF **)v36 + 366), v72, 0LL);
                WdLogSingleEntry3(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870), 3804LL);
                if ( DXGADAPTER::IsDxgmms2(v36) )
                {
                  if ( *((_BYTE *)v36 + 2870) )
                  {
                    v85 = g_TdrRecoveryInProgress;
                    v83 = 0LL;
                    v82 = 0LL;
                    v84 = 0LL;
                    *((_QWORD *)g_TdrRecoveryInProgress + 363) = KeGetCurrentThread();
                    TdrResetFromTimeoutWorkItem(&v82);
                    WdLogSingleEntry1(9LL, (__int64)v36);
                    ADAPTER_RENDER::PurgeSegments(*((_EX_RUNDOWN_REF **)v36 + 366), v72, 0LL);
                    WdLogSingleEntry3(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870), 3829LL);
                    if ( *((_BYTE *)v36 + 2870) )
                    {
                      goto LABEL_171;
                    }
                  }
                }
              }
LABEL_75:
              DXGADAPTER::StopDeadlockTrackers(v36);
              goto LABEL_36;
            }
            if ( (v19 & 0x40) != 0 )
            {
              WdLogSingleEntry3(9LL, v1, 1LL, 0LL);
              if ( *(_BYTE *)(v1 + 5680) )
              {
                DxgkNotifySharedPowerGraphicsPowerTransition((__int64 *)*v15, 4u, 1);
              }
              started = DpiStartSuspendingAdapter((KSPIN_LOCK *)v1);
              v22 = *v15;
              v23 = *v15;
              if ( !started )
              {
                v73 = 2;
LABEL_176:
                DxgkReleaseAdapterCoreSync((__int64)v23, v73, v21);
                DpiSetDevicePowerTransitionStateAtPassiveLevel(v1, 0, 0);
                v2 = 0;
                if ( *(_BYTE *)(v1 + 5680) )
                {
                  DxgkNotifySharedPowerGraphicsPowerTransition((__int64 *)*v15, 1u, 0);
                }
                goto LABEL_37;
              }
              if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v23) )
              {
                WdLogSingleEntry1(1LL, 3712LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"IsCoreResourceExclusiveOwner()",
                  3712LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v24 = DXGGLOBAL::GetGlobal();
              WdLogSingleEntry3(9LL, (__int64)v22, 3LL, *((unsigned __int8 *)v24 + 304400));
              v25 = (PERESOURCE **)*((_QWORD *)v22 + 366);
              if ( v25 )
              {
                ADAPTER_RENDER::FlushScheduler(*((_QWORD *)v22 + 366), 8, 0xFFFFFFFF, 0);
                v25 = (PERESOURCE **)*((_QWORD *)v22 + 366);
              }
              v26 = (PERESOURCE **)*((_QWORD *)v22 + 365);
              if ( v26 )
              {
                ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v26, v25);
              }
              v27 = (PERESOURCE **)*((_QWORD *)v22 + 366);
              if ( v27 )
              {
                ADAPTER_RENDER::DisablePinnedHardware(v27);
                v28 = 32;
                if ( *((_DWORD *)v22 + 40) != 1 )
                {
                  v28 = 4;
                }
                v29 = v28 | (*((_BYTE *)v22 + 207) != 0 ? 65 : 1);
                if ( *((_BYTE *)v22 + 4784) )
                {
                  v29 |= 0x80u;
                  *((_BYTE *)v22 + 4784) = 0;
                }
                ADAPTER_RENDER::FlushScheduler(*((_QWORD *)v22 + 366), 9, 0xFFFFFFFF, 0);
                WdLogSingleEntry2(9LL, (__int64)v22, *((unsigned __int8 *)v22 + 2870));
                ADAPTER_RENDER::PurgeSegments(*((_EX_RUNDOWN_REF **)v22 + 366), v29, 0LL);
                WdLogSingleEntry3(9LL, (__int64)v22, *((unsigned __int8 *)v22 + 2870), 3804LL);
                if ( DXGADAPTER::IsDxgmms2(v22) )
                {
                  if ( *((_BYTE *)v22 + 2870) )
                  {
                    v89 = g_TdrRecoveryInProgress;
                    v86 = 0LL;
                    v88 = 0LL;
                    v87 = 0LL;
                    *((_QWORD *)g_TdrRecoveryInProgress + 363) = KeGetCurrentThread();
                    TdrResetFromTimeoutWorkItem(&v86);
                    WdLogSingleEntry1(9LL, (__int64)v22);
                    ADAPTER_RENDER::PurgeSegments(*((_EX_RUNDOWN_REF **)v22 + 366), v29, 0LL);
                    WdLogSingleEntry3(9LL, (__int64)v22, *((unsigned __int8 *)v22 + 2870), 3829LL);
                    if ( *((_BYTE *)v22 + 2870) )
                    {
                      WdLogSingleEntry1(1LL, 3830LL);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"!IsTdrPending()",
                        3830LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                  }
                }
              }
              DXGADAPTER::StopDeadlockTrackers(v22);
              DpiFinishSuspendAdapter((struct _FDO_CONTEXT *)v1);
              if ( *(_DWORD *)(v1 + 4000) != 1 )
              {
                WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
                v23 = *v15;
                v73 = 5;
                goto LABEL_176;
              }
              v2 = 0;
              if ( *(_BYTE *)(v1 + 5680) )
              {
                DxgkNotifySharedPowerGraphicsPowerTransition((__int64 *)*v15, 4u, 0);
              }
            }
            else
            {
              DXGADAPTER::ApplyCoreSyncAction((__int64)*v15, 1);
            }
LABEL_36:
            *(_DWORD *)(v1 + 4000) = 1;
LABEL_37:
            v12 = v11;
LABEL_50:
            if ( v12 )
            {
              v18[3].Header.Lock = v3;
              KeSetEvent(v18 + 2, 0, 0);
            }
            PowerActionQueueEntry = DpiGetPowerActionQueueEntry((KSPIN_LOCK *)v1);
            v7 = PowerActionQueueEntry;
            if ( !PowerActionQueueEntry )
            {
              goto LABEL_53;
            }
          }
          v36 = *v15;
          if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v36) )
          {
            WdLogSingleEntry1(1LL, 3712LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"IsCoreResourceExclusiveOwner()",
              3712LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v37 = DXGGLOBAL::GetGlobal();
          WdLogSingleEntry3(9LL, (__int64)v36, 3LL, *((unsigned __int8 *)v37 + 304400));
          v38 = (PERESOURCE **)*((_QWORD *)v36 + 366);
          if ( v38 )
          {
            ADAPTER_RENDER::FlushScheduler(*((_QWORD *)v36 + 366), 8, 0xFFFFFFFF, 0);
            v38 = (PERESOURCE **)*((_QWORD *)v36 + 366);
          }
          v39 = (PERESOURCE **)*((_QWORD *)v36 + 365);
          if ( v39 )
          {
            ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v39, v38);
          }
          v40 = (PERESOURCE **)*((_QWORD *)v36 + 366);
          if ( !v40 )
          {
            goto LABEL_75;
          }
          ADAPTER_RENDER::DisablePinnedHardware(v40);
          v41 = 32;
          if ( *((_DWORD *)v36 + 40) != 1 )
          {
            v41 = 4;
          }
          v42 = v41 | (*((_BYTE *)v36 + 207) != 0 ? 65 : 1);
          if ( *((_BYTE *)v36 + 4784) )
          {
            v42 |= 0x80u;
            *((_BYTE *)v36 + 4784) = 0;
          }
          ADAPTER_RENDER::FlushScheduler(*((_QWORD *)v36 + 366), 9, 0xFFFFFFFF, 0);
          WdLogSingleEntry2(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870));
          ADAPTER_RENDER::PurgeSegments(*((_EX_RUNDOWN_REF **)v36 + 366), v42, 0LL);
          WdLogSingleEntry3(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870), 3804LL);
          if ( !DXGADAPTER::IsDxgmms2(v36) )
          {
            goto LABEL_75;
          }
          if ( !*((_BYTE *)v36 + 2870) )
          {
            goto LABEL_75;
          }
          v77 = g_TdrRecoveryInProgress;
          v75 = 0LL;
          v74 = 0LL;
          v76 = 0LL;
          *((_QWORD *)g_TdrRecoveryInProgress + 363) = KeGetCurrentThread();
          TdrResetFromTimeoutWorkItem(&v74);
          WdLogSingleEntry1(9LL, (__int64)v36);
          ADAPTER_RENDER::PurgeSegments(*((_EX_RUNDOWN_REF **)v36 + 366), v42, 0LL);
          WdLogSingleEntry3(9LL, (__int64)v36, *((unsigned __int8 *)v36 + 2870), 3829LL);
          if ( !*((_BYTE *)v36 + 2870) )
          {
            goto LABEL_75;
          }
LABEL_171:
          WdLogSingleEntry1(1LL, 3830LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!IsTdrPending()", 3830LL, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_75;
        }
      }
LABEL_53:
      v5 = (void *)(v1 + 3952);
    }
    while ( *(_DWORD *)(v1 + 4000) != 7 );
  }
  PsTerminateSystemThread(v3);
}
