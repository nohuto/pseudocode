/*
 * XREFs of FsRtlCheckOplockEx2
 * Callers:
 *     FsRtlCheckOplock
 *     FsRtlCheckOplockEx
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExpAcquireFastMutexContended
 *     ExpReleaseFastMutexContended
 *     ExReleaseFastMutexUnsafe
 *     Feature_3730209082__private_IsEnabledDeviceUsage
 *     FsRtlAcknowledgeEcp
 *     FsRtlFindExtraCreateParameter
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlGetMarkHandleInfo
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlRemoveExtraCreateParameter
 *     IoGetIrpExtraCreateParameter
 *     IoSetOplockKeyContext
 *     KeAbPostRelease
 *     KiAbThreadRemoveBoostsSlow
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

NTSTATUS FsRtlCheckOplockEx2(
        POPLOCK Oplock,
        PIRP Irp,
        ULONG Flags,
        ULONG FlagsEx2,
        PVOID CompletionRoutineContext,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine,
        ULONGLONG Timeout,
        PVOID NotifyContext,
        POPLOCK_NOTIFY_ROUTINE NotifyRoutine)
{
  ULONG v10; // r14d
  NTSTATUS v13; // r12d
  _QWORD *v14; // rdi
  __int64 *CurrentStackLocation; // rsi
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  int v20; // r11d
  _QWORD **i; // rbx
  NTSTATUS v22; // ebx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  _ECP_LIST *v25; // rsi
  unsigned __int16 v26; // si
  PVOID v27; // r14
  __int64 v28; // rcx
  int v29; // r13d
  __int64 v30; // r8
  char v31; // dl
  char v32; // al
  char v33; // al
  __int64 v34; // rsi
  struct _KTHREAD *CurrentThread; // r15
  __int64 v36; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v38; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  int SessionId; // eax
  int v44; // esi
  bool v45; // r15
  char v46; // r14
  int v47; // ebx
  struct _IO_STACK_LOCATION *v48; // r13
  char *v49; // rdx
  char v50; // al
  int v51; // esi
  bool v52; // zf
  unsigned int v53; // eax
  ULONGLONG v54; // r15
  IRP *v55; // r14
  ULONG_PTR v56; // rbx
  signed __int32 v57; // eax
  __int64 v58; // [rsp+20h] [rbp-1D8h]
  _BYTE v59[4]; // [rsp+80h] [rbp-178h] BYREF
  ULONG v60; // [rsp+84h] [rbp-174h]
  char v61; // [rsp+88h] [rbp-170h]
  char v62; // [rsp+89h] [rbp-16Fh]
  char v63; // [rsp+8Ah] [rbp-16Eh]
  char v64; // [rsp+8Bh] [rbp-16Dh] BYREF
  int v65; // [rsp+8Ch] [rbp-16Ch]
  NTSTATUS v66; // [rsp+90h] [rbp-168h]
  PVOID P; // [rsp+98h] [rbp-160h] BYREF
  IRP *v68; // [rsp+A0h] [rbp-158h]
  unsigned int v69; // [rsp+A8h] [rbp-150h]
  unsigned int v70; // [rsp+ACh] [rbp-14Ch]
  ULONG v71; // [rsp+B0h] [rbp-148h] BYREF
  int v72; // [rsp+B4h] [rbp-144h] BYREF
  int v73; // [rsp+B8h] [rbp-140h] BYREF
  ULONG v74; // [rsp+BCh] [rbp-13Ch]
  int v75; // [rsp+C0h] [rbp-138h]
  ULONG v76; // [rsp+C8h] [rbp-130h]
  PVOID EcpContext; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v78; // [rsp+D8h] [rbp-120h]
  void (__fastcall *v79)(__int128 *); // [rsp+E0h] [rbp-118h]
  PVOID v80; // [rsp+E8h] [rbp-110h]
  void (__fastcall *v81)(__int64, __int64); // [rsp+F0h] [rbp-108h]
  POPLOCK_WAIT_COMPLETE_ROUTINE v82; // [rsp+F8h] [rbp-100h]
  PVOID v83; // [rsp+100h] [rbp-F8h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v85; // [rsp+110h] [rbp-E8h]
  _QWORD v86[4]; // [rsp+118h] [rbp-E0h] BYREF
  GUID EcpType; // [rsp+138h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v88; // [rsp+150h] [rbp-A8h] BYREF
  ULONG *v89; // [rsp+170h] [rbp-88h]
  __int64 v90; // [rsp+178h] [rbp-80h]
  int *v91; // [rsp+180h] [rbp-78h]
  __int64 v92; // [rsp+188h] [rbp-70h]
  _QWORD *v93; // [rsp+190h] [rbp-68h]
  __int64 v94; // [rsp+198h] [rbp-60h]
  int *v95; // [rsp+1A0h] [rbp-58h]
  __int64 v96; // [rsp+1A8h] [rbp-50h]

  v74 = FlagsEx2;
  v10 = Flags;
  v60 = Flags;
  v68 = Irp;
  v76 = Flags;
  v83 = CompletionRoutineContext;
  v82 = CompletionRoutine;
  v81 = (void (__fastcall *)(__int64, __int64))PostIrpRoutine;
  v80 = NotifyContext;
  v79 = (void (__fastcall *)(__int128 *))NotifyRoutine;
  v13 = 0;
  v66 = 0;
  v14 = *Oplock;
  if ( FlagsEx2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentStackLocation = (__int64 *)Irp->Tail.Overlay.CurrentStackLocation;
  P = CurrentStackLocation;
  if ( (Flags & 4) == 0 )
  {
    if ( (Flags & 0x10000000) != 0 )
    {
LABEL_45:
      FsRtlpOplockStoreKeyForDeleteOperation(Oplock, Irp, v10);
      if ( v14 != *Oplock )
      {
        v14 = *Oplock;
      }
      v86[1] = v14;
      if ( (v10 & 2) != 0 || !v14 || (Irp->Flags & 2) != 0 || v66 )
      {
        return v66;
      }
      v75 = v10 & 0x20000000;
      v59[0] = (v10 & 0x20000000) != 0;
      v61 = 1;
      while ( 1 )
      {
        v64 = 0;
        v29 = v10 & 0x10;
        if ( (v10 & 0x10) != 0 || v59[0] != (_BYTE)v29 )
        {
          break;
        }
        v69 = *((_DWORD *)v14 + 36);
        v30 = v14[1];
        v86[2] = v30;
        v31 = *(_BYTE *)CurrentStackLocation;
        v28 = v69;
        if ( *(_BYTE *)CurrentStackLocation == 3 )
        {
          v32 = v61;
          if ( (v69 & 0xFFFF4FFE) == 0 )
          {
            v32 = 0;
          }
          v61 = v32;
        }
        if ( v31 == 4 )
        {
          v33 = v61;
          if ( (v69 & 0xFFFFDFFE) == 0 )
          {
            v33 = 0;
          }
          v61 = v33;
        }
        if ( (v10 & 8) != 0 || v31 == 18 || !v30 || v30 != CurrentStackLocation[6] )
        {
          break;
        }
        v61 = 0;
LABEL_147:
        if ( v59[0] && !v75 )
        {
          v56 = v14[19];
          *(_QWORD *)(v56 + 8) = 0LL;
          v57 = _InterlockedCompareExchange((volatile signed __int32 *)v56, 1, 0);
          if ( v57 )
          {
            ExpReleaseFastMutexContended((volatile signed __int32 *)v56, v57);
          }
          KeAbPostRelease(v56);
        }
        CurrentStackLocation = (__int64 *)P;
        LOBYTE(v10) = v60;
        if ( !v64 )
        {
          return v66;
        }
      }
      if ( !v61 )
      {
        goto LABEL_147;
      }
      if ( !v59[0] )
      {
        v34 = v14[19];
        CurrentThread = KeGetCurrentThread();
        v70 = 0;
        v78 = 0LL;
        v36 = 0LL;
        v85 = 0LL;
        _disable();
        AbEntrySummary = CurrentThread->AbEntrySummary;
        if ( CurrentThread->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v28, CurrentThread)) != 0 )
        {
          _BitScanForward(&v38, AbEntrySummary);
          v70 = v38;
          CurrentThread->AbEntrySummary = AbEntrySummary & ~(unsigned __int8)(1 << v38);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v41 = *SchedulerAssist;
            do
            {
              v42 = v41;
              v41 = _InterlockedCompareExchange(SchedulerAssist, v41 & 0xFFDFFFFF, v41);
            }
            while ( v42 != v41 );
            if ( (v41 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
          v36 = (__int64)(&CurrentThread[1].Process + 12 * v70);
          v85 = v36;
          if ( (unsigned __int64)(v34 - qword_140C65AA8) >= 0x8000000000LL )
          {
            SessionId = -1;
          }
          else
          {
            SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
          }
          *(_DWORD *)(v36 + 8) = SessionId;
          v28 = 0x7FFFFFFFFFFFFFFCLL;
          *(_QWORD *)v36 = v34 & 0x7FFFFFFFFFFFFFFCLL;
        }
        v86[3] = v78;
        if ( (_DWORD)v78 )
        {
          KiAbThreadRemoveBoostsSlow(CurrentThread, v34, v78);
        }
        if ( !_interlockedbittestandreset((volatile signed __int32 *)v34, 0) )
        {
          ExpAcquireFastMutexContended((_FAST_MUTEX *)v34, (__int64 *)v36);
        }
        if ( v36 )
        {
          *(_BYTE *)(v36 + 18) = 1;
        }
        *(_QWORD *)(v34 + 8) = CurrentThread;
      }
      v59[0] = 1;
      v44 = *((_DWORD *)v14 + 36);
      if ( v44 == 1 )
      {
        goto LABEL_147;
      }
      v45 = 0;
      v63 = 0;
      v46 = 0;
      v62 = 0;
      v47 = 0;
      v65 = 0;
      if ( v29 )
      {
        v47 = 20480;
        v65 = 20480;
        v48 = (struct _IO_STACK_LOCATION *)P;
      }
      else
      {
        v48 = (struct _IO_STACK_LOCATION *)P;
        switch ( *(_BYTE *)P )
        {
          case 0:
            v49 = (char *)P + 8;
            if ( ((v44 & 0x7000) == 0 || (*(_DWORD *)(*(_QWORD *)v49 + 16LL) & 0xFFEDFE7F) == 0)
              && ((v44 & 0x1E) == 0 || (*(_DWORD *)(*(_QWORD *)v49 + 16LL) & 0xFFEFFE7F) == 0)
              && (*((_DWORD *)P + 4) & 0x100000) == 0
              || (v44 & 8) != 0
              && (*(_DWORD *)(*(_QWORD *)v49 + 16LL) & 0xFFEDFE56) == 0
              && (*((_BYTE *)P + 26) & 1) != 0 )
            {
              break;
            }
            v50 = *((_BYTE *)P + 19);
            if ( ((v50 & 0xFA) != 0 || v50 == 1) && (*((_DWORD *)P + 4) & 0x100000) == 0 )
            {
              goto LABEL_102;
            }
            goto LABEL_111;
          case 2:
            if ( (*(_DWORD *)(*((_QWORD *)P + 6) + 80LL) & 0x4000) != 0 )
            {
              break;
            }
            goto LABEL_104;
          case 3:
            v45 = (v44 & 8) == 0;
            v63 = v45;
            v47 = 0x4000;
            goto LABEL_133;
          case 4:
            goto LABEL_111;
          case 6:
            switch ( *((_DWORD *)P + 4) )
            {
              case 0xA:
              case 0xB:
              case 0x28:
              case 0x41:
                goto LABEL_127;
              case 0xD:
                v28 = (__int64)v68;
                v51 = v60;
                if ( v68->AssociatedIrp.MasterIrp->Type )
                {
                  v47 = 0x2000;
                  v65 = 0x2000;
                }
                break;
              case 0x13:
              case 0x27:
                goto LABEL_111;
              case 0x14:
                v52 = *((_BYTE *)P + 33) == 0;
                goto LABEL_110;
              case 0x40:
                v28 = *(unsigned int *)v68->AssociatedIrp.MasterIrp;
                v51 = v60;
                if ( (v28 & 1) != 0 )
                {
                  v47 = 0x2000;
                  v65 = 0x2000;
                }
                break;
              default:
                goto LABEL_134;
            }
            goto LABEL_135;
          case 9:
LABEL_102:
            v45 = 1;
            v63 = 1;
            v47 = 0x4000;
            goto LABEL_133;
          case 0xD:
            v53 = *((_DWORD *)P + 6);
            if ( v53 > 0x98268 )
            {
              if ( v53 == 623428 || v53 == 623592 )
              {
                goto LABEL_111;
              }
              v52 = v53 == 639668;
LABEL_110:
              if ( v52 )
              {
LABEL_111:
                v46 = 1;
                v62 = 1;
                v47 = 20480;
LABEL_133:
                v65 = v47;
                break;
              }
            }
            else
            {
              switch ( v53 )
              {
                case 0x98268u:
                  goto LABEL_111;
                case 0x900FCu:
                  if ( (FsRtlGetMarkHandleInfo(v68) & 0x4000) == 0 )
                  {
                    goto LABEL_134;
                  }
LABEL_127:
                  v47 = 0x2000;
                  v65 = 0x2000;
                  v52 = (v44 & 0xC) == 0;
                  v51 = v60;
                  if ( !v52 )
                  {
                    v46 = 1;
                    v62 = 1;
                  }
LABEL_135:
                  if ( v45 )
                  {
                    if ( (v14[18] & 0x1F0FFDF) != 0x10
                      && !FsRtlpOplockKeysEqual(v48->FileObject, (struct _FILE_OBJECT *)v14[1], 0) )
                    {
                      v54 = Timeout;
                      v55 = v68;
                      v66 = FsRtlpOplockBreakToII(
                              (__int64)v14,
                              (__int64)v48,
                              (__int64)v68,
                              v51,
                              v58,
                              (__int64)v83,
                              (__int64)v82,
                              v81,
                              Timeout,
                              (__int64)v80,
                              v79,
                              v59,
                              &v64);
LABEL_144:
                      if ( !v66 && ((_DWORD)v14[18] & v47) != 0 )
                      {
                        LODWORD(v58) = v74;
                        v66 = FsRtlpOplockBreakByCacheFlags(
                                (__int64)v14,
                                (__int64)v48,
                                (__int64)v55,
                                v51,
                                v58,
                                v47,
                                0LL,
                                0LL,
                                (__int64)v83,
                                (__int64)v82,
                                v81,
                                v54,
                                (__int64)v80,
                                v79,
                                v59,
                                &v64);
                      }
                      goto LABEL_147;
                    }
                  }
                  else if ( v46
                         && ((v14[18] & 0x1F0FFDF) == 0x10
                          || !FsRtlpOplockKeysEqual(v48->FileObject, (struct _FILE_OBJECT *)v14[1], 0)) )
                  {
                    v54 = Timeout;
                    v55 = v68;
                    v66 = FsRtlpOplockBreakToNone(
                            (__int64)v14,
                            v48,
                            (__int64)v68,
                            v51,
                            v58,
                            (__int64)v83,
                            (__int64)v82,
                            v81,
                            Timeout,
                            (__int64)v80,
                            v79,
                            v59,
                            &v64);
                    goto LABEL_144;
                  }
                  v55 = v68;
                  v54 = Timeout;
                  goto LABEL_144;
                case 0x94264u:
                  v28 = 1LL;
                  v45 = (v44 & 8) == 0;
                  v63 = v45;
                  v47 = 0x4000;
                  goto LABEL_133;
                case 0x980C8u:
                case 0x98208u:
                  goto LABEL_111;
              }
            }
            break;
          case 0x11:
            v52 = (v44 & 8) == 0;
            goto LABEL_110;
          case 0x12:
LABEL_104:
            FsRtlpOplockCleanup((__int64)v14, (__int64)P);
            v51 = v60;
            if ( v48->MajorFunction == 18 && (v60 & 0x20) != 0 )
            {
              v47 = 0x2000;
              v65 = 0x2000;
              if ( (unsigned int)dword_140C03768 > 5 )
              {
                v71 = v60;
                v89 = &v71;
                v90 = 4LL;
                v72 = 0x2000;
                v91 = &v72;
                v92 = 4LL;
                v86[0] = v14;
                v93 = v86;
                v94 = 8LL;
                v73 = *((_DWORD *)v14 + 36);
                v95 = &v73;
                v96 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140C03768,
                  (unsigned __int8 *)&dword_14002B5BC,
                  0LL,
                  0LL,
                  6u,
                  &v88);
              }
            }
            goto LABEL_135;
          case 0x15:
            v47 = 0x2000;
            goto LABEL_133;
          default:
            break;
        }
      }
LABEL_134:
      v51 = v60;
      goto LABEL_135;
    }
    v22 = 0;
    if ( !*(_BYTE *)CurrentStackLocation )
    {
      v23 = *(_QWORD **)(CurrentStackLocation[6] + 208);
      if ( !v23 || v23 == IopRevocationExtension || (v24 = v23[7]) == 0 || (*(_BYTE *)(v24 + 2) & 3) == 0 )
      {
        EcpContext = 0LL;
        ExtraCreateParameter = 0LL;
        EcpType = 0LL;
        IoGetIrpExtraCreateParameter(Irp, &ExtraCreateParameter);
        v25 = ExtraCreateParameter;
        if ( ExtraCreateParameter )
        {
          EcpType = GUID_ECP_DUAL_OPLOCK_KEY;
          if ( !FsRtlFindExtraCreateParameter(ExtraCreateParameter, &EcpType, &EcpContext, 0LL) )
          {
            v26 = 2;
LABEL_38:
            v27 = EcpContext;
            v22 = IoSetOplockKeyContext(*((PFILE_OBJECT *)P + 6), (__int128 *)EcpContext, v26);
            if ( v26 == 1 )
            {
              FsRtlFreeExtraCreateParameter(v27);
            }
            else
            {
              FsRtlAcknowledgeEcp(v27);
            }
            if ( v22 == STATUS_UNSUCCESSFUL )
            {
              v22 = 0;
            }
            v10 = v60;
            goto LABEL_44;
          }
          EcpType = GUID_ECP_OPLOCK_KEY;
          if ( !FsRtlRemoveExtraCreateParameter(v25, &EcpType, &EcpContext, 0LL) )
          {
            v26 = 1;
            goto LABEL_38;
          }
        }
      }
    }
LABEL_44:
    v66 = v22;
    CurrentStackLocation = (__int64 *)P;
    goto LABEL_45;
  }
  P = 0LL;
  if ( !v14 )
  {
    return 0;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)v14[19]);
  if ( *(_BYTE *)CurrentStackLocation )
  {
    v13 = STATUS_INVALID_PARAMETER;
LABEL_8:
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)v14[19]);
    return v13;
  }
  if ( (unsigned int)Feature_3730209082__private_IsEnabledDeviceUsage() )
  {
    v20 = *((_DWORD *)v14 + 36);
    if ( (v20 & 0x10000) == 0 || !FsRtlpCallerIsAtomicRequestor((__int64)v14, CurrentStackLocation[6], &P) )
    {
      if ( (v20 & 0x80u) != 0 && v14[1] == CurrentStackLocation[6] )
      {
        v14[1] = 0LL;
        *v14 = 0LL;
        *((_DWORD *)v14 + 36) = v20 & 0x20 | 1;
        for ( i = (_QWORD **)(v14 + 11); *i != i; FsRtlpRemoveAndCompleteWaitingIrp(*i) )
        {
          ;
        }
      }
      goto LABEL_8;
    }
  }
  else if ( (v14[18] & 0x10000) == 0 || !FsRtlpCallerIsAtomicRequestor((__int64)v14, CurrentStackLocation[6], &P) )
  {
    goto LABEL_8;
  }
  v17 = P;
  FsRtlpOplockDequeueRH((__int64)P);
  v18 = v17[7];
  v19 = (_QWORD *)v17[8];
  if ( *(_QWORD **)(v18 + 8) != v17 + 7 || (_QWORD *)*v19 != v17 + 7 )
  {
    __fastfail(3u);
  }
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  if ( (_QWORD *)v14[15] == v14 + 15 )
  {
    *((_DWORD *)v14 + 36) &= 0xFFFCFFFF;
  }
  if ( v17[5] )
  {
    FsRtlpClearOwner((__int64)v14, (__int64)v17);
  }
  ExFreePoolWithTag(v17, 0);
  FsRtlpComputeShareableOplockState(v14);
  FsRtlpReleaseIrpsWaitingForRH((__int64)v14);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)v14[19]);
  return 0;
}
