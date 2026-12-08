/*
 * XREFs of MiTrimSharedPageFromViews
 * Callers:
 *     MiTrimSection
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WSLE_LOG_ACCESS
 *     MiAttachThreadDone
 *     MiDeleteTrimViewInfoList
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiGetAnyMultiplexedVm
 *     MiGetProtoPteAddress
 *     MiGetSessionVm
 *     MiGetSystemCacheReverseMap
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiInsertTbFlushEntry
 *     MiLocateAddress
 *     MiLockLowestValidPageTable
 *     MiLockPageInline
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiPrepareAttachThread
 *     MiReplaceLockedPage
 *     MiStartingOffset
 *     MiSynchronizeSystemVa
 *     MiTbFlushType
 *     MiUnlockPageTableInternal
 *     MiUnlockSystemVa
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     MmGetSessionIdEx
 *     MmQuitNextSession
 *     ObDereferenceObjectDeferDeleteWithTag
 */

__int64 __fastcall MiTrimSharedPageFromViews(_KPROCESS **a1, int a2, char a3, __int64 a4, _BYTE *a5)
{
  signed __int64 v7; // r11
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v9; // edx
  char v10; // r10
  char *v11; // r13
  __int64 v12; // r8
  _KPROCESS **v14; // rbx
  _KPROCESS *v15; // rsi
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // r15
  __int64 v20; // rax
  unsigned __int64 v21; // r9
  __int64 **Address; // r15
  unsigned __int64 v23; // r12
  __int64 v24; // rsi
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // r9
  char v27; // bl
  unsigned __int64 v28; // rbx
  int v29; // r12d
  int v30; // eax
  __int64 SystemCacheReverseMap; // rax
  __int64 v32; // r8
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // r14
  __int64 v37; // rax
  char v38; // bl
  unsigned __int64 v39; // r12
  __int64 v40; // r8
  unsigned __int64 v41; // rbx
  unsigned __int64 ProtoPteAddress; // rax
  unsigned __int64 v43; // rdx
  __int64 v44; // rbx
  unsigned __int64 v45; // rsi
  __int64 v46; // rax
  char v47; // al
  __int64 v48; // rax
  int v49; // ecx
  __int64 v50; // rdx
  PVOID v51; // rbx
  _KPROCESS *v52; // rsi
  int v53; // r8d
  int v54; // ecx
  __int64 SessionVm; // rax
  int v56; // r8d
  int v57; // eax
  __int64 v58; // r11
  __int64 v59; // rax
  int v60; // edx
  int v61; // r15d
  unsigned __int64 OldIrql; // rbx
  __int64 v63; // rax
  int v64; // ecx
  __int64 v65; // rdx
  unsigned __int64 v66; // r8
  __int64 v67; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v69; // r10
  _DWORD *v70; // r9
  int v71; // eax
  bool v72; // zf
  unsigned int v73; // ecx
  _KPROCESS *SessionById; // rax
  int v75; // eax
  int SystemRegionType; // eax
  __int64 v77; // rbx
  struct _KTHREAD *v78; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v80; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v83; // eax
  signed __int32 v84; // ett
  int SessionId; // eax
  _QWORD *v86; // rdx
  unsigned __int64 v87; // r8
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r11
  int v91; // eax
  __int64 v92; // r11
  unsigned __int8 v93; // al
  char v94; // cl
  unsigned __int64 v95; // rbx
  unsigned __int8 v96; // cl
  struct _KPRCB *v97; // r10
  _DWORD *v98; // r9
  int v99; // eax
  int v100; // r9d
  int locked; // eax
  __int64 v102; // rdx
  __int64 v103; // rcx
  char v104; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v105; // [rsp+38h] [rbp-C8h]
  __int64 valid; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v107; // [rsp+48h] [rbp-B8h]
  __int64 v108; // [rsp+50h] [rbp-B0h]
  __int64 v109; // [rsp+50h] [rbp-B0h]
  unsigned int v110; // [rsp+58h] [rbp-A8h]
  __int64 *v111; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h]
  unsigned int v113; // [rsp+70h] [rbp-90h]
  int v114; // [rsp+74h] [rbp-8Ch]
  int v115; // [rsp+78h] [rbp-88h]
  int v116; // [rsp+7Ch] [rbp-84h]
  __int64 v117; // [rsp+80h] [rbp-80h]
  __int64 v118; // [rsp+88h] [rbp-78h] BYREF
  _KPROCESS *v119; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v121; // [rsp+A8h] [rbp-58h]
  struct _KTHREAD *v122; // [rsp+B0h] [rbp-50h]
  _BYTE *v123; // [rsp+B8h] [rbp-48h]
  PVOID v124; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v125; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v127[16]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v128[3]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v129[24]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v130[24]; // [rsp+260h] [rbp+160h] BYREF

  v116 = a2;
  v117 = a4;
  v123 = a5;
  v118 = 0LL;
  v125 = 0LL;
  v111 = 0LL;
  memset(v128, 0, sizeof(v128));
  memset(v130, 0, 0xB8uLL);
  memset(v129, 0, 0xB8uLL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v127, 0, sizeof(v127));
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 0;
  v110 = 0;
  v10 = 17;
  v104 = 17;
  v11 = 0LL;
  v122 = CurrentThread;
  v12 = 0LL;
  valid = 0LL;
  if ( !a1 )
  {
    return v9;
  }
  while ( 1 )
  {
    v14 = a1;
    v124 = *a1;
    P = a1;
    v15 = a1[1];
    v16 = *((_QWORD *)P + 2);
    v17 = *((_QWORD *)P + 3);
    v18 = v16;
    v19 = *((_QWORD *)P + 4);
    v119 = 0LL;
    Object = v15;
    v105 = v16;
    v121 = v17;
    v108 = v19;
    v115 = 0;
    v114 = 0;
    if ( !v15 || v15 == KeGetCurrentThread()->ApcState.Process )
    {
      if ( *((_DWORD *)v14 + 11) < 2u )
      {
        goto LABEL_5;
      }
      v73 = *((_DWORD *)v14 + 10);
      if ( v73 != -1 && v73 != -2 )
      {
        SessionById = (_KPROCESS *)MmGetSessionById(v73);
        v7 = 0LL;
        v119 = SessionById;
        if ( !SessionById )
        {
          goto LABEL_55;
        }
        v75 = MmAttachSession(SessionById, (__int64)v128);
        v7 = 0LL;
        if ( v75 < 0 )
        {
          MmQuitNextSession(v119);
          v7 = 0LL;
          v119 = 0LL;
          goto LABEL_55;
        }
        v18 = v16;
      }
      if ( *((_DWORD *)v14 + 11) == 3 )
      {
        SystemRegionType = MiGetSystemRegionType(v18);
        v7 = 0LL;
        if ( *((_DWORD *)v14 + 10) == -2 )
        {
          if ( SystemRegionType == 1 )
          {
            goto LABEL_55;
          }
        }
        else if ( SystemRegionType != 1 )
        {
          goto LABEL_55;
        }
        v18 = v16;
      }
      else
      {
        if ( (a3 & 6) != 0 )
        {
          goto LABEL_55;
        }
        v113 = 0;
        --CurrentThread->SpecialApcDisable;
        v77 = 0LL;
        v78 = KeGetCurrentThread();
        _disable();
        AbEntrySummary = v78->AbEntrySummary;
        if ( v78->AbEntrySummary
          || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(1LL, (__int64)v78), v7 = 0LL, AbEntrySummary) )
        {
          _BitScanForward(&v80, AbEntrySummary);
          v113 = v80;
          v78->AbEntrySummary = AbEntrySummary & ~(1 << v80);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v83 = *SchedulerAssist;
            do
            {
              v84 = v83;
              v83 = _InterlockedCompareExchange(SchedulerAssist, v83 & 0xFFDFFFFF, v83);
            }
            while ( v84 != v83 );
            if ( (v83 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
          v77 = (__int64)(&v78[1].Process + 12 * v113);
          if ( (unsigned __int64)&qword_140C68600 - qword_140C65AA8 >= 0x8000000000LL )
          {
            SessionId = -1;
          }
          else
          {
            SessionId = MmGetSessionIdEx((__int64)v78->ApcState.Process);
          }
          *(_DWORD *)(v77 + 8) = SessionId;
          *(_QWORD *)v77 = (unsigned __int64)&qword_140C68600 & 0x7FFFFFFFFFFFFFFCLL;
          v7 = 0LL;
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(&qword_140C68600, 0LL, v77, &qword_140C68600);
          v7 = 0LL;
        }
        if ( v77 )
        {
          *(_BYTE *)(v77 + 18) = 1;
        }
        v86 = ::P;
        v18 = v16;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !v86 )
            {
              goto LABEL_162;
            }
            v87 = v86[11] & 0xFFFFFFFFFFFFF000uLL;
            if ( v16 < v87 + v86[4] )
            {
              break;
            }
            v86 = (_QWORD *)v86[1];
          }
          if ( v16 >= v87 )
          {
            break;
          }
          v86 = (_QWORD *)*v86;
        }
        v111 = (__int64 *)v86[6];
        if ( *v111 != v117 || v16 + (v86[3] << 12) - v19 != (v86[11] & 0xFFFFFFFFFFFFF000uLL) )
        {
LABEL_162:
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)&qword_140C68600);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140C68600);
          v72 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v72
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(v89, v88);
          }
          v7 = 0LL;
          goto LABEL_55;
        }
        v114 = 1;
      }
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
      v115 = MiPrepareAttachThread((__int64)v15, (__int64)&v15[1].ActiveProcessors.StaticBitmap[26]);
      v61 = v115;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      v7 = 0LL;
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && LockHandle.OldIrql <= 0xFu
          && CurrentIrql >= 2u )
        {
          v69 = KeGetCurrentPrcb();
          v70 = v69->SchedulerAssist;
          v71 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v72 = (v71 & v70[5]) == 0;
          v70[5] &= v71;
          if ( v72 )
          {
            KiRemoveSystemWorkPriorityKick(v69);
            v7 = 0LL;
          }
        }
      }
      __writecr8(OldIrql);
      if ( !v61 )
      {
        goto LABEL_55;
      }
      KeForceAttachProcess(v15, v128, 0);
      v18 = v16;
      v7 = 0LL;
    }
    v10 = v104;
    v12 = valid;
LABEL_5:
    v20 = v108 - 4096;
    v21 = (v18 - 4096) >> 12;
    Address = 0LL;
    if ( v16 < v121 )
    {
      v23 = v16;
      while ( 1 )
      {
        v24 = v20;
        v25 = v21;
        v26 = v21 + 1;
        v109 = v20 + 4096;
        v107 = v26;
        v27 = v10;
        if ( v11 && ((v23 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL != v12 )
        {
          if ( HIDWORD(v130[1]) != (_DWORD)v7 )
          {
            v63 = MiFreeWsleList((__int64)v11, (__int64)v130, 0);
            v64 = v110;
            if ( v63 )
            {
              v64 = 277;
            }
            v110 = v64;
          }
          MiFlushTbList(v129);
          if ( Object )
          {
            v65 = valid;
            if ( valid )
            {
              MiUnlockPageTableInternal((__int64)v11, valid);
            }
            LOBYTE(v65) = v104;
            MiUnlockWorkingSetShared(v11, v65);
          }
          else
          {
            MiUnlockSystemVa((__int64)v127);
          }
          v26 = v107;
          v7 = 0LL;
          valid = 0LL;
          v11 = 0LL;
        }
        if ( !Object )
        {
          v28 = v105;
          v29 = 1;
          if ( v11 )
          {
LABEL_11:
            v30 = MiGetSystemRegionType(v105);
            v7 = 0LL;
            if ( !*((_DWORD *)P + 11) )
            {
              if ( v30 != 8 || !MiGetSystemCacheReverseMap(v105) )
              {
                break;
              }
              SystemCacheReverseMap = MiGetSystemCacheReverseMap(v105);
              v33 = *(_QWORD *)(SystemCacheReverseMap + 24) & 0xFFFFFFFFFFFFFFFEuLL;
              if ( (*(_QWORD *)(SystemCacheReverseMap + 24) & 1) == 0 )
              {
                v33 = *(_QWORD *)(SystemCacheReverseMap + 24);
              }
              if ( v11 != (char *)(*(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)v33 + 60LL) & 0x3FF))
                                 + 17344LL) )
              {
                break;
              }
              v34 = *(_QWORD *)(v32 + 32);
              if ( v34 >> 62 != 3 )
              {
                break;
              }
              v35 = *(_QWORD *)(v32 + 24);
              v111 = (__int64 *)v35;
              if ( (v35 & 1) != 0 )
              {
                v35 &= ~1uLL;
                v111 = (__int64 *)v35;
              }
              if ( *(_QWORD *)v35 != v117 )
              {
                break;
              }
              if ( (*(_BYTE *)(v32 + 16) & 3) == 0 )
              {
                v34 = 4 * (v34 & 0xFFFFFFFFFFFF0000uLL);
              }
              if ( v34 + (v105 & 0x3FFFF) != v109 )
              {
                break;
              }
            }
            goto LABEL_24;
          }
          v53 = MiGetSystemRegionType(v105);
          if ( v53 == 8 )
          {
            v54 = 0;
            goto LABEL_75;
          }
          if ( v53 == 1 )
          {
            SessionVm = MiGetSessionVm();
          }
          else
          {
            if ( v53 == 6 )
            {
              v54 = 2;
            }
            else
            {
              if ( v53 != 12 )
              {
                v7 = 0LL;
LABEL_203:
                v51 = Object;
                goto LABEL_63;
              }
              v54 = 1;
            }
LABEL_75:
            SessionVm = (__int64)MiGetAnyMultiplexedVm(v54);
          }
          v7 = 0LL;
          v11 = (char *)SessionVm;
          if ( !SessionVm )
          {
            goto LABEL_203;
          }
          v57 = MiSynchronizeSystemVa(SessionVm, v105, v56, 0, (__int64)v127);
          LODWORD(v7) = 0;
          if ( !v57 )
          {
            goto LABEL_56;
          }
          v11 = (char *)v127[3];
          if ( (a3 & 1) != 0 )
          {
            LODWORD(v129[0]) = MiTbFlushType(v127[3]);
            v129[1] = 20LL;
            WORD2(v129[0]) = v90;
            v129[2] = v90;
            v129[3] = v90;
          }
          valid = ((v105 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
          goto LABEL_11;
        }
        v29 = v7;
        if ( v11 )
        {
          v104 = v27;
          if ( Address )
          {
            v104 = v27;
            if ( v26 >= (*((unsigned int *)Address + 6) | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)) )
            {
              v104 = v27;
              if ( v26 <= (*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address + 33) << 32)) )
              {
                v40 = v117;
                v104 = v27;
                v41 = v105;
                goto LABEL_35;
              }
            }
          }
        }
        else
        {
          v11 = (char *)Object + 1664;
          if ( (a3 & 1) != 0 )
          {
            v91 = MiTbFlushType((__int64)Object + 1664);
            WORD2(v129[0]) = 0;
            LODWORD(v129[0]) = v91;
            v129[1] = 20LL;
            v129[2] = v92;
            v129[3] = v92;
          }
          v104 = MiLockWorkingSetShared((__int64)v11);
        }
        MiLockVadTree(1);
        v41 = v105;
        Address = MiLocateAddress(v105);
        MiUnlockVadTree(1, 0x11u);
        v7 = 0LL;
        if ( !Address )
        {
          break;
        }
        v60 = *((_DWORD *)Address + 12);
        if ( (v60 & 0x200000) != 0 )
        {
          break;
        }
        v40 = v117;
        if ( (*(_DWORD *)(v117 + 56) & 0x20) == 0 && (v60 & 0x70) != 0 )
        {
          break;
        }
        v111 = Address[9];
        if ( *v111 != v117 )
        {
          break;
        }
LABEL_35:
        if ( (*(_DWORD *)(v40 + 56) & 0x20) != 0 )
        {
          v66 = (unsigned __int64)Address[10];
          if ( (unsigned __int64)v123 < v66 )
          {
            break;
          }
          v67 = *((unsigned int *)Address + 6);
          if ( (unsigned __int64)v123 >= v66
                                       - 8 * (v67 | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32))
                                       + 8
                                       * ((*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address
                                                                                               + 33) << 32))
                                        + 1) )
          {
            break;
          }
          v41 = ((__int64)&v123[-v66] >> 3 << 12)
              + ((v67 | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)) << 12);
          v105 = v41;
        }
        else
        {
          ProtoPteAddress = MiGetProtoPteAddress((__int64)Address, v41 >> 12, 0, &v111);
          v7 = 0LL;
          if ( !ProtoPteAddress || !v111 )
          {
            break;
          }
          if ( v109 != MiStartingOffset((__int64)v111, ProtoPteAddress, 0xFFFFFFFF) )
          {
LABEL_54:
            v7 = 0LL;
            break;
          }
        }
        v43 = ((v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v12 = valid;
        v44 = ((v43 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( valid == v44 )
        {
          goto LABEL_40;
        }
        v7 = 0LL;
        if ( !valid )
        {
          valid = MiLockLowestValidPageTable((__int64)v11, v43, &v125);
          if ( valid != v44 )
          {
            goto LABEL_54;
          }
LABEL_40:
          v28 = v105;
LABEL_24:
          v36 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v37 = MI_READ_PTE_LOCK_FREE(v36);
          v38 = v37;
          v118 = v37;
          if ( (v37 & 1) == 0
            || (v45 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v118) >> 12) & 0xFFFFFFFFFFLL)
                    - 0x220000000000LL,
                (a3 & 8) != 0)
            && ((v38 & 0x42) != 0 || (*(_BYTE *)(v45 + 34) & 0x10) != 0) )
          {
            v7 = 0LL;
            goto LABEL_26;
          }
          v7 = 0LL;
          if ( *(__int64 *)(v45 + 40) >= 0 )
          {
LABEL_26:
            v39 = v105;
          }
          else
          {
            v46 = *(_QWORD *)(v45 + 16) & 0x400LL;
            if ( (a3 & 1) == 0 )
            {
              if ( v46 || (*(_DWORD *)(v117 + 56) & 0x80u) == 0 )
              {
                v47 = MiGetWsleContents(1LL, v105) & 0xF;
                if ( *((_DWORD *)P + 11) != 3 || v47 != 9 )
                {
                  if ( v47 == 8 || (a3 & 0x10) != 0 )
                  {
                    v100 = ((a3 & 0x40) << 10) | 0x20000;
                    if ( a3 >= 0 )
                    {
                      v100 = (a3 & 0x40) << 10;
                    }
                    if ( (a3 & 8) != 0
                      || v116 == (_DWORD)v7
                      || (v11[184] & 7) == 2
                      || (locked = MiReplaceLockedPage((__int64)v11, v45, v105, v100, v29), v7 = 0LL, !locked) )
                    {
                      v110 = 277;
                    }
                  }
                  else
                  {
                    if ( dword_140C680A8 != (_DWORD)v7 )
                    {
                      MI_WSLE_LOG_ACCESS((__int64)v11, v36);
                      LODWORD(v7) = 0;
                    }
                    if ( HIDWORD(v130[1]) == (_DWORD)v7 )
                    {
                      LODWORD(v130[0]) = MiTbFlushType((__int64)v11);
                      v130[1] = 20LL;
                      WORD2(v130[0]) = 4;
                      v130[2] = v58;
                      v130[3] = v58;
                    }
                    MiInsertTbFlushEntry((__int64)v130, v105, 1LL, 0);
                    if ( HIDWORD(v130[1]) == LODWORD(v130[1]) )
                    {
                      v59 = MiFreeWsleList((__int64)v11, (__int64)v130, 0);
                      v7 = 0LL;
                      if ( v59 )
                      {
                        v110 = 277;
                      }
                    }
                    else
                    {
                      v7 = 0LL;
                    }
                  }
                }
              }
              goto LABEL_26;
            }
            if ( !v46 || (v38 & 0x42) == 0 )
            {
              goto LABEL_26;
            }
            v93 = MiLockPageInline(v45);
            v94 = *(_BYTE *)(v45 + 34);
            v95 = v93;
            if ( (v94 & 0x10) == 0 )
            {
              *(_BYTE *)(v45 + 34) = v94 | 0x10;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags )
            {
              v96 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v96 <= 0xFu && v93 <= 0xFu && v96 >= 2u )
              {
                v97 = KeGetCurrentPrcb();
                v98 = v97->SchedulerAssist;
                v99 = ~(unsigned __int16)(-1LL << (v93 + 1));
                v72 = (v99 & v98[5]) == 0;
                v98[5] &= v99;
                if ( v72 )
                {
                  KiRemoveSystemWorkPriorityKick(v97);
                }
              }
            }
            __writecr8(v95);
            v118 &= 0xFFFFFFFFFFFFFFBDuLL;
            MiWriteValidPteNewProtection(v36, v118);
            v39 = v105;
            MiInsertTbFlushEntry((__int64)v129, v105, 1LL, 0);
            v7 = 0LL;
          }
          v12 = valid;
          v20 = v109;
          v21 = v107;
          goto LABEL_28;
        }
        v21 = v25;
        v39 = v105 - 4096;
        v20 = v24;
LABEL_28:
        v23 = v39 + 4096;
        v105 = v23;
        if ( v23 >= v121 )
        {
          break;
        }
        v10 = v104;
      }
    }
LABEL_55:
    if ( !v11 )
    {
      goto LABEL_203;
    }
LABEL_56:
    if ( HIDWORD(v130[1]) != (_DWORD)v7 )
    {
      v48 = MiFreeWsleList((__int64)v11, (__int64)v130, 0);
      v49 = v110;
      if ( v48 )
      {
        v49 = 277;
      }
      v110 = v49;
    }
    MiFlushTbList(v129);
    v51 = Object;
    if ( Object )
    {
      if ( valid )
      {
        MiUnlockPageTableInternal((__int64)v11, valid);
      }
      LOBYTE(v50) = v104;
      MiUnlockWorkingSetShared(v11, v50);
    }
    else
    {
      MiUnlockSystemVa((__int64)v127);
    }
    v7 = 0LL;
    valid = 0LL;
    v11 = 0LL;
LABEL_63:
    if ( v114 == (_DWORD)v7 )
    {
      CurrentThread = v122;
    }
    else
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, v7, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140C68600);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C68600);
      CurrentThread = v122;
      v72 = v122->SpecialApcDisable++ == -1;
      if ( v72
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v103, v102);
      }
      LODWORD(v7) = 0;
    }
    v52 = v119;
    if ( v119 )
    {
      MmDetachSession((__int64)v119, (__int64 *)v128);
      MmQuitNextSession(v52);
    }
    else if ( v115 != (_DWORD)v7 )
    {
      KeForceDetachProcess((__int64 *)v128, 0);
      MiAttachThreadDone((__int64)v51 + 1664);
    }
    if ( v51 )
    {
      ObDereferenceObjectDeferDeleteWithTag(v51, 'tlfD');
    }
    ExFreePoolWithTag(P, 0);
    v7 = 0LL;
    if ( v116 )
    {
      if ( (*v123 & 1) == 0 )
      {
        break;
      }
    }
    a1 = (_KPROCESS **)v124;
    if ( !v124 )
    {
      return v110;
    }
    v12 = valid;
    v10 = v104;
  }
  MiDeleteTrimViewInfoList(v124);
  return 0LL;
}
