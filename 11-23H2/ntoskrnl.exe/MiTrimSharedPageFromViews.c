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
  _KPROCESS *v11; // r13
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
  PVOID v50; // rbx
  _KPROCESS *v51; // rsi
  int v52; // r8d
  int v53; // ecx
  __int64 SessionVm; // rax
  int v55; // r8d
  int v56; // eax
  __int64 v57; // r11
  __int64 v58; // rax
  int v59; // edx
  int v60; // r15d
  unsigned __int64 OldIrql; // rbx
  __int64 v62; // rax
  int v63; // ecx
  unsigned __int64 v64; // r8
  __int64 v65; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v67; // r10
  _DWORD *v68; // r9
  int v69; // eax
  bool v70; // zf
  unsigned int v71; // ecx
  _KPROCESS *SessionById; // rax
  int v73; // eax
  int SystemRegionType; // eax
  __int64 v75; // rbx
  struct _KTHREAD *v76; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v78; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v81; // eax
  signed __int32 v82; // ett
  int SessionId; // eax
  _QWORD *v84; // rdx
  unsigned __int64 v85; // r8
  __int64 v86; // r11
  int v87; // eax
  __int64 v88; // r11
  unsigned __int8 v89; // al
  char v90; // cl
  unsigned __int64 v91; // rbx
  unsigned __int8 v92; // cl
  struct _KPRCB *v93; // r10
  _DWORD *v94; // r9
  int v95; // eax
  int v96; // r9d
  int locked; // eax
  unsigned __int8 v98; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v99; // [rsp+38h] [rbp-C8h]
  __int64 valid; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v101; // [rsp+48h] [rbp-B8h]
  __int64 v102; // [rsp+50h] [rbp-B0h]
  __int64 v103; // [rsp+50h] [rbp-B0h]
  unsigned int v104; // [rsp+58h] [rbp-A8h]
  __int64 *v105; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h]
  unsigned int v107; // [rsp+70h] [rbp-90h]
  int v108; // [rsp+74h] [rbp-8Ch]
  int v109; // [rsp+78h] [rbp-88h]
  int v110; // [rsp+7Ch] [rbp-84h]
  __int64 v111; // [rsp+80h] [rbp-80h]
  __int64 v112; // [rsp+88h] [rbp-78h] BYREF
  _KPROCESS *v113; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v115; // [rsp+A8h] [rbp-58h]
  struct _KTHREAD *v116; // [rsp+B0h] [rbp-50h]
  _BYTE *v117; // [rsp+B8h] [rbp-48h]
  PVOID v118; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v119; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v121[16]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v122[3]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v123[24]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v124[24]; // [rsp+260h] [rbp+160h] BYREF

  v110 = a2;
  v111 = a4;
  v117 = a5;
  v112 = 0LL;
  v119 = 0LL;
  v105 = 0LL;
  memset(v122, 0, sizeof(v122));
  memset(v124, 0, 0xB8uLL);
  memset(v123, 0, 0xB8uLL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v121, 0, sizeof(v121));
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 0;
  v104 = 0;
  v10 = 17;
  v98 = 17;
  v11 = 0LL;
  v116 = CurrentThread;
  v12 = 0LL;
  valid = 0LL;
  if ( !a1 )
  {
    return v9;
  }
  while ( 1 )
  {
    v14 = a1;
    v118 = *a1;
    P = a1;
    v15 = a1[1];
    v16 = *((_QWORD *)P + 2);
    v17 = *((_QWORD *)P + 3);
    v18 = v16;
    v19 = *((_QWORD *)P + 4);
    v113 = 0LL;
    Object = v15;
    v99 = v16;
    v115 = v17;
    v102 = v19;
    v109 = 0;
    v108 = 0;
    if ( !v15 || v15 == KeGetCurrentThread()->ApcState.Process )
    {
      if ( *((_DWORD *)v14 + 11) < 2u )
      {
        goto LABEL_5;
      }
      v71 = *((_DWORD *)v14 + 10);
      if ( v71 != -1 && v71 != -2 )
      {
        SessionById = (_KPROCESS *)MmGetSessionById(v71);
        v7 = 0LL;
        v113 = SessionById;
        if ( !SessionById )
        {
          goto LABEL_55;
        }
        v73 = MmAttachSession(SessionById, (__int64)v122);
        v7 = 0LL;
        if ( v73 < 0 )
        {
          MmQuitNextSession(v113);
          v7 = 0LL;
          v113 = 0LL;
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
        v107 = 0;
        --CurrentThread->SpecialApcDisable;
        v75 = 0LL;
        v76 = KeGetCurrentThread();
        _disable();
        AbEntrySummary = v76->AbEntrySummary;
        if ( v76->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(1LL, v76), v7 = 0LL, AbEntrySummary) )
        {
          _BitScanForward(&v78, AbEntrySummary);
          v107 = v78;
          v76->AbEntrySummary = AbEntrySummary & ~(1 << v78);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v81 = *SchedulerAssist;
            do
            {
              v82 = v81;
              v81 = _InterlockedCompareExchange(SchedulerAssist, v81 & 0xFFDFFFFF, v81);
            }
            while ( v82 != v81 );
            if ( (v81 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
          v75 = (__int64)(&v76[1].Process + 12 * v107);
          if ( (unsigned __int64)&qword_140C68600 - qword_140C65AA8 >= 0x8000000000LL )
          {
            SessionId = -1;
          }
          else
          {
            SessionId = MmGetSessionIdEx((__int64)v76->ApcState.Process);
          }
          *(_DWORD *)(v75 + 8) = SessionId;
          *(_QWORD *)v75 = (unsigned __int64)&qword_140C68600 & 0x7FFFFFFFFFFFFFFCLL;
          v7 = 0LL;
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C68600, 0, (__int64 *)v75, (__int64)&qword_140C68600);
          v7 = 0LL;
        }
        if ( v75 )
        {
          *(_BYTE *)(v75 + 18) = 1;
        }
        v84 = ::P;
        v18 = v16;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !v84 )
            {
              goto LABEL_162;
            }
            v85 = v84[11] & 0xFFFFFFFFFFFFF000uLL;
            if ( v16 < v85 + v84[4] )
            {
              break;
            }
            v84 = (_QWORD *)v84[1];
          }
          if ( v16 >= v85 )
          {
            break;
          }
          v84 = (_QWORD *)*v84;
        }
        v105 = (__int64 *)v84[6];
        if ( *v105 != v111 || v16 + (v84[3] << 12) - v19 != (v84[11] & 0xFFFFFFFFFFFFF000uLL) )
        {
LABEL_162:
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)&qword_140C68600);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140C68600);
          v70 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v70
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          v7 = 0LL;
          goto LABEL_55;
        }
        v108 = 1;
      }
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
      v109 = MiPrepareAttachThread((__int64)v15, (__int64)&v15[1].ActiveProcessors.StaticBitmap[26]);
      v60 = v109;
      KxReleaseQueuedSpinLock(&LockHandle);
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
          v67 = KeGetCurrentPrcb();
          v68 = v67->SchedulerAssist;
          v69 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v70 = (v69 & v68[5]) == 0;
          v68[5] &= v69;
          if ( v70 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v67);
            v7 = 0LL;
          }
        }
      }
      __writecr8(OldIrql);
      if ( !v60 )
      {
        goto LABEL_55;
      }
      KeForceAttachProcess(v15, v122, 0);
      v18 = v16;
      v7 = 0LL;
    }
    v10 = v98;
    v12 = valid;
LABEL_5:
    v20 = v102 - 4096;
    v21 = (v18 - 4096) >> 12;
    Address = 0LL;
    if ( v16 < v115 )
    {
      v23 = v16;
      while ( 1 )
      {
        v24 = v20;
        v25 = v21;
        v26 = v21 + 1;
        v103 = v20 + 4096;
        v101 = v26;
        v27 = v10;
        if ( v11 && ((v23 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL != v12 )
        {
          if ( HIDWORD(v124[1]) != (_DWORD)v7 )
          {
            v62 = MiFreeWsleList((__int64)v11, (__int64)v124, 0);
            v63 = v104;
            if ( v62 )
            {
              v63 = 277;
            }
            v104 = v63;
          }
          MiFlushTbList((__int64)v123);
          if ( Object )
          {
            if ( valid )
            {
              MiUnlockPageTableInternal((__int64)v11, valid);
            }
            MiUnlockWorkingSetShared((__int64)v11, v98);
          }
          else
          {
            MiUnlockSystemVa((__int64)v121);
          }
          v26 = v101;
          v7 = 0LL;
          valid = 0LL;
          v11 = 0LL;
        }
        if ( !Object )
        {
          v28 = v99;
          v29 = 1;
          if ( v11 )
          {
LABEL_11:
            v30 = MiGetSystemRegionType(v99);
            v7 = 0LL;
            if ( !*((_DWORD *)P + 11) )
            {
              if ( v30 != 8 || !MiGetSystemCacheReverseMap(v99) )
              {
                break;
              }
              SystemCacheReverseMap = MiGetSystemCacheReverseMap(v99);
              v33 = *(_QWORD *)(SystemCacheReverseMap + 24) & 0xFFFFFFFFFFFFFFFEuLL;
              if ( (*(_QWORD *)(SystemCacheReverseMap + 24) & 1) == 0 )
              {
                v33 = *(_QWORD *)(SystemCacheReverseMap + 24);
              }
              if ( v11 != (_KPROCESS *)(*(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)v33 + 60LL) & 0x3FF))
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
              v105 = (__int64 *)v35;
              if ( (v35 & 1) != 0 )
              {
                v35 &= ~1uLL;
                v105 = (__int64 *)v35;
              }
              if ( *(_QWORD *)v35 != v111 )
              {
                break;
              }
              if ( (*(_BYTE *)(v32 + 16) & 3) == 0 )
              {
                v34 = 4 * (v34 & 0xFFFFFFFFFFFF0000uLL);
              }
              if ( v34 + (v99 & 0x3FFFF) != v103 )
              {
                break;
              }
            }
            goto LABEL_24;
          }
          v52 = MiGetSystemRegionType(v99);
          if ( v52 == 8 )
          {
            v53 = 0;
            goto LABEL_75;
          }
          if ( v52 == 1 )
          {
            SessionVm = MiGetSessionVm();
          }
          else
          {
            if ( v52 == 6 )
            {
              v53 = 2;
            }
            else
            {
              if ( v52 != 12 )
              {
                v7 = 0LL;
LABEL_203:
                v50 = Object;
                goto LABEL_63;
              }
              v53 = 1;
            }
LABEL_75:
            SessionVm = (__int64)MiGetAnyMultiplexedVm(v53);
          }
          v7 = 0LL;
          v11 = (_KPROCESS *)SessionVm;
          if ( !SessionVm )
          {
            goto LABEL_203;
          }
          v56 = MiSynchronizeSystemVa(SessionVm, v99, v55, 0, (__int64)v121);
          LODWORD(v7) = 0;
          if ( !v56 )
          {
            goto LABEL_56;
          }
          v11 = (_KPROCESS *)v121[3];
          if ( (a3 & 1) != 0 )
          {
            LODWORD(v123[0]) = MiTbFlushType(v121[3]);
            v123[1] = 20LL;
            WORD2(v123[0]) = v86;
            v123[2] = v86;
            v123[3] = v86;
          }
          valid = ((v99 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
          goto LABEL_11;
        }
        v29 = v7;
        if ( v11 )
        {
          v98 = v27;
          if ( Address )
          {
            v98 = v27;
            if ( v26 >= (*((unsigned int *)Address + 6) | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)) )
            {
              v98 = v27;
              if ( v26 <= (*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address + 33) << 32)) )
              {
                v40 = v111;
                v98 = v27;
                v41 = v99;
                goto LABEL_35;
              }
            }
          }
        }
        else
        {
          v11 = (_KPROCESS *)((char *)Object + 1664);
          if ( (a3 & 1) != 0 )
          {
            v87 = MiTbFlushType((__int64)Object + 1664);
            WORD2(v123[0]) = 0;
            LODWORD(v123[0]) = v87;
            v123[1] = 20LL;
            v123[2] = v88;
            v123[3] = v88;
          }
          v98 = MiLockWorkingSetShared(v11);
        }
        MiLockVadTree(1);
        v41 = v99;
        Address = MiLocateAddress(v99);
        MiUnlockVadTree(1, 0x11u);
        v7 = 0LL;
        if ( !Address )
        {
          break;
        }
        v59 = *((_DWORD *)Address + 12);
        if ( (v59 & 0x200000) != 0 )
        {
          break;
        }
        v40 = v111;
        if ( (*(_DWORD *)(v111 + 56) & 0x20) == 0 && (v59 & 0x70) != 0 )
        {
          break;
        }
        v105 = Address[9];
        if ( *v105 != v111 )
        {
          break;
        }
LABEL_35:
        if ( (*(_DWORD *)(v40 + 56) & 0x20) != 0 )
        {
          v64 = (unsigned __int64)Address[10];
          if ( (unsigned __int64)v117 < v64 )
          {
            break;
          }
          v65 = *((unsigned int *)Address + 6);
          if ( (unsigned __int64)v117 >= v64
                                       - 8 * (v65 | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32))
                                       + 8
                                       * ((*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address
                                                                                               + 33) << 32))
                                        + 1) )
          {
            break;
          }
          v41 = ((__int64)&v117[-v64] >> 3 << 12)
              + ((v65 | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)) << 12);
          v99 = v41;
        }
        else
        {
          ProtoPteAddress = MiGetProtoPteAddress((__int64)Address, v41 >> 12, 0, &v105);
          v7 = 0LL;
          if ( !ProtoPteAddress || !v105 )
          {
            break;
          }
          if ( v103 != MiStartingOffset((__int64)v105, ProtoPteAddress, 0xFFFFFFFF) )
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
          valid = MiLockLowestValidPageTable((__int64)v11, v43, &v119);
          if ( valid != v44 )
          {
            goto LABEL_54;
          }
LABEL_40:
          v28 = v99;
LABEL_24:
          v36 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v37 = MI_READ_PTE_LOCK_FREE(v36);
          v38 = v37;
          v112 = v37;
          if ( (v37 & 1) == 0
            || (v45 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v112) >> 12) & 0xFFFFFFFFFFLL)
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
            v39 = v99;
          }
          else
          {
            v46 = *(_QWORD *)(v45 + 16) & 0x400LL;
            if ( (a3 & 1) == 0 )
            {
              if ( v46 || (*(_DWORD *)(v111 + 56) & 0x80u) == 0 )
              {
                v47 = MiGetWsleContents(1LL, v99) & 0xF;
                if ( *((_DWORD *)P + 11) != 3 || v47 != 9 )
                {
                  if ( v47 == 8 || (a3 & 0x10) != 0 )
                  {
                    v96 = ((a3 & 0x40) << 10) | 0x20000;
                    if ( a3 >= 0 )
                    {
                      v96 = (a3 & 0x40) << 10;
                    }
                    if ( (a3 & 8) != 0
                      || v110 == (_DWORD)v7
                      || (v11->Affinity.StaticBitmap[12] & 7) == 2
                      || (locked = MiReplaceLockedPage((__int64)v11, v45, v99, v96, v29), v7 = 0LL, !locked) )
                    {
                      v104 = 277;
                    }
                  }
                  else
                  {
                    if ( dword_140C680A8 != (_DWORD)v7 )
                    {
                      MI_WSLE_LOG_ACCESS((__int64)v11, v36);
                      LODWORD(v7) = 0;
                    }
                    if ( HIDWORD(v124[1]) == (_DWORD)v7 )
                    {
                      LODWORD(v124[0]) = MiTbFlushType((__int64)v11);
                      v124[1] = 20LL;
                      WORD2(v124[0]) = 4;
                      v124[2] = v57;
                      v124[3] = v57;
                    }
                    MiInsertTbFlushEntry((__int64)v124, v99, 1LL, 0);
                    if ( HIDWORD(v124[1]) == LODWORD(v124[1]) )
                    {
                      v58 = MiFreeWsleList((__int64)v11, (__int64)v124, 0);
                      v7 = 0LL;
                      if ( v58 )
                      {
                        v104 = 277;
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
            v89 = MiLockPageInline(v45);
            v90 = *(_BYTE *)(v45 + 34);
            v91 = v89;
            if ( (v90 & 0x10) == 0 )
            {
              *(_BYTE *)(v45 + 34) = v90 | 0x10;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags )
            {
              v92 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v92 <= 0xFu && v89 <= 0xFu && v92 >= 2u )
              {
                v93 = KeGetCurrentPrcb();
                v94 = v93->SchedulerAssist;
                v95 = ~(unsigned __int16)(-1LL << (v89 + 1));
                v70 = (v95 & v94[5]) == 0;
                v94[5] &= v95;
                if ( v70 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v93);
                }
              }
            }
            __writecr8(v91);
            v112 &= 0xFFFFFFFFFFFFFFBDuLL;
            MiWriteValidPteNewProtection(v36, v112);
            v39 = v99;
            MiInsertTbFlushEntry((__int64)v123, v99, 1LL, 0);
            v7 = 0LL;
          }
          v12 = valid;
          v20 = v103;
          v21 = v101;
          goto LABEL_28;
        }
        v21 = v25;
        v39 = v99 - 4096;
        v20 = v24;
LABEL_28:
        v23 = v39 + 4096;
        v99 = v23;
        if ( v23 >= v115 )
        {
          break;
        }
        v10 = v98;
      }
    }
LABEL_55:
    if ( !v11 )
    {
      goto LABEL_203;
    }
LABEL_56:
    if ( HIDWORD(v124[1]) != (_DWORD)v7 )
    {
      v48 = MiFreeWsleList((__int64)v11, (__int64)v124, 0);
      v49 = v104;
      if ( v48 )
      {
        v49 = 277;
      }
      v104 = v49;
    }
    MiFlushTbList((__int64)v123);
    v50 = Object;
    if ( Object )
    {
      if ( valid )
      {
        MiUnlockPageTableInternal((__int64)v11, valid);
      }
      MiUnlockWorkingSetShared((__int64)v11, v98);
    }
    else
    {
      MiUnlockSystemVa((__int64)v121);
    }
    v7 = 0LL;
    valid = 0LL;
    v11 = 0LL;
LABEL_63:
    if ( v108 == (_DWORD)v7 )
    {
      CurrentThread = v116;
    }
    else
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, v7, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140C68600);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C68600);
      CurrentThread = v116;
      v70 = v116->SpecialApcDisable++ == -1;
      if ( v70
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      LODWORD(v7) = 0;
    }
    v51 = v113;
    if ( v113 )
    {
      MmDetachSession((__int64)v113, (__int64 *)v122);
      MmQuitNextSession(v51);
    }
    else if ( v109 != (_DWORD)v7 )
    {
      KeForceDetachProcess((__int64 *)v122, 0);
      MiAttachThreadDone((__int64)v50 + 1664);
    }
    if ( v50 )
    {
      ObDereferenceObjectDeferDeleteWithTag(v50, 'tlfD');
    }
    ExFreePoolWithTag(P, 0);
    v7 = 0LL;
    if ( v110 )
    {
      if ( (*v117 & 1) == 0 )
      {
        break;
      }
    }
    a1 = (_KPROCESS **)v118;
    if ( !v118 )
    {
      return v104;
    }
    v12 = valid;
    v10 = v98;
  }
  MiDeleteTrimViewInfoList(v118);
  return 0LL;
}
