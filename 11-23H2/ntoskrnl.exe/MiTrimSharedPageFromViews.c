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
  __int64 v31; // rdx
  __int64 SystemCacheReverseMap; // r8
  __int64 v33; // rax
  __int64 v34; // r8
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // r14
  __int64 v39; // rax
  char v40; // bl
  unsigned __int64 v41; // r12
  __int64 v42; // r8
  unsigned __int64 v43; // rbx
  unsigned __int64 ProtoPteAddress; // rax
  unsigned __int64 v45; // rdx
  __int64 v46; // rbx
  unsigned __int64 v47; // rsi
  __int64 v48; // rax
  char v49; // al
  __int64 v50; // rax
  int v51; // ecx
  __int64 v52; // rdx
  PVOID v53; // rbx
  _KPROCESS *v54; // rsi
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  char *AnyMultiplexedVm; // rax
  int v59; // r8d
  int v60; // eax
  __int64 v61; // r11
  __int64 v62; // rax
  int v63; // edx
  int v64; // r15d
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  unsigned __int64 OldIrql; // rbx
  __int64 v69; // rax
  int v70; // ecx
  __int64 v71; // rdx
  unsigned __int64 v72; // r8
  __int64 v73; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v75; // r10
  _DWORD *v76; // r9
  int v77; // eax
  bool v78; // zf
  unsigned int v79; // ecx
  _KPROCESS *SessionById; // rax
  int v81; // eax
  int SystemRegionType; // eax
  __int64 v83; // rbx
  struct _KTHREAD *v84; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v86; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v89; // eax
  signed __int32 v90; // ett
  int SessionId; // eax
  _QWORD *v92; // rdx
  unsigned __int64 v93; // r8
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r11
  int v97; // eax
  __int64 v98; // r11
  unsigned __int8 v99; // al
  char v100; // cl
  unsigned __int64 v101; // rbx
  unsigned __int8 v102; // cl
  struct _KPRCB *v103; // r10
  _DWORD *v104; // r9
  int v105; // eax
  int v106; // r9d
  int locked; // eax
  __int64 v108; // rdx
  __int64 v109; // rcx
  char v110; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v111; // [rsp+38h] [rbp-C8h]
  __int64 valid; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v113; // [rsp+48h] [rbp-B8h]
  __int64 v114; // [rsp+50h] [rbp-B0h]
  __int64 v115; // [rsp+50h] [rbp-B0h]
  unsigned int v116; // [rsp+58h] [rbp-A8h]
  __int64 *v117; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h]
  unsigned int v119; // [rsp+70h] [rbp-90h]
  int v120; // [rsp+74h] [rbp-8Ch]
  int v121; // [rsp+78h] [rbp-88h]
  int v122; // [rsp+7Ch] [rbp-84h]
  __int64 v123; // [rsp+80h] [rbp-80h]
  __int64 v124; // [rsp+88h] [rbp-78h] BYREF
  _KPROCESS *v125; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v127; // [rsp+A8h] [rbp-58h]
  struct _KTHREAD *v128; // [rsp+B0h] [rbp-50h]
  _BYTE *v129; // [rsp+B8h] [rbp-48h]
  PVOID v130; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v131; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v133[16]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v134[3]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v135[24]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v136[24]; // [rsp+260h] [rbp+160h] BYREF

  v122 = a2;
  v123 = a4;
  v129 = a5;
  v124 = 0LL;
  v131 = 0LL;
  v117 = 0LL;
  memset(v134, 0, sizeof(v134));
  memset(v136, 0, 0xB8uLL);
  memset(v135, 0, 0xB8uLL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v133, 0, sizeof(v133));
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 0;
  v116 = 0;
  v10 = 17;
  v110 = 17;
  v11 = 0LL;
  v128 = CurrentThread;
  v12 = 0LL;
  valid = 0LL;
  if ( !a1 )
  {
    return v9;
  }
  while ( 1 )
  {
    v14 = a1;
    v130 = *a1;
    P = a1;
    v15 = a1[1];
    v16 = *((_QWORD *)P + 2);
    v17 = *((_QWORD *)P + 3);
    v18 = v16;
    v19 = *((_QWORD *)P + 4);
    v125 = 0LL;
    Object = v15;
    v111 = v16;
    v127 = v17;
    v114 = v19;
    v121 = 0;
    v120 = 0;
    if ( !v15 || v15 == KeGetCurrentThread()->ApcState.Process )
    {
      if ( *((_DWORD *)v14 + 11) < 2u )
      {
        goto LABEL_5;
      }
      v79 = *((_DWORD *)v14 + 10);
      if ( v79 != -1 && v79 != -2 )
      {
        SessionById = (_KPROCESS *)MmGetSessionById(v79);
        v7 = 0LL;
        v125 = SessionById;
        if ( !SessionById )
        {
          goto LABEL_55;
        }
        v81 = MmAttachSession(SessionById, (__int64)v134);
        v7 = 0LL;
        if ( v81 < 0 )
        {
          MmQuitNextSession(v125);
          v7 = 0LL;
          v125 = 0LL;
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
        v119 = 0;
        --CurrentThread->SpecialApcDisable;
        v83 = 0LL;
        v84 = KeGetCurrentThread();
        _disable();
        AbEntrySummary = v84->AbEntrySummary;
        if ( v84->AbEntrySummary
          || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(1LL, (__int64)v84), v7 = 0LL, AbEntrySummary) )
        {
          _BitScanForward(&v86, AbEntrySummary);
          v119 = v86;
          v84->AbEntrySummary = AbEntrySummary & ~(1 << v86);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v89 = *SchedulerAssist;
            do
            {
              v90 = v89;
              v89 = _InterlockedCompareExchange(SchedulerAssist, v89 & 0xFFDFFFFF, v89);
            }
            while ( v90 != v89 );
            if ( (v89 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
          v83 = (__int64)(&v84[1].Process + 12 * v119);
          if ( (unsigned __int64)&qword_140C68600 - qword_140C65AA8 >= 0x8000000000LL )
          {
            SessionId = -1;
          }
          else
          {
            SessionId = MmGetSessionIdEx((__int64)v84->ApcState.Process);
          }
          *(_DWORD *)(v83 + 8) = SessionId;
          *(_QWORD *)v83 = (unsigned __int64)&qword_140C68600 & 0x7FFFFFFFFFFFFFFCLL;
          v7 = 0LL;
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(&qword_140C68600, 0LL, v83, &qword_140C68600);
          v7 = 0LL;
        }
        if ( v83 )
        {
          *(_BYTE *)(v83 + 18) = 1;
        }
        v92 = ::P;
        v18 = v16;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !v92 )
            {
              goto LABEL_161;
            }
            v93 = v92[11] & 0xFFFFFFFFFFFFF000uLL;
            if ( v16 < v93 + v92[4] )
            {
              break;
            }
            v92 = (_QWORD *)v92[1];
          }
          if ( v16 >= v93 )
          {
            break;
          }
          v92 = (_QWORD *)*v92;
        }
        v117 = (__int64 *)v92[6];
        if ( *v117 != v123 || v16 + (v92[3] << 12) - v19 != (v92[11] & 0xFFFFFFFFFFFFF000uLL) )
        {
LABEL_161:
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)&qword_140C68600);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140C68600);
          v78 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v78
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(v95, v94);
          }
          v7 = 0LL;
          goto LABEL_55;
        }
        v120 = 1;
      }
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
      v121 = MiPrepareAttachThread((__int64)v15, (__int64)&v15[1].ActiveProcessors.StaticBitmap[26]);
      v64 = v121;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v65, v66, v67);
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
          v75 = KeGetCurrentPrcb();
          v76 = v75->SchedulerAssist;
          v77 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v78 = (v77 & v76[5]) == 0;
          v76[5] &= v77;
          if ( v78 )
          {
            KiRemoveSystemWorkPriorityKick(v75);
            v7 = 0LL;
          }
        }
      }
      __writecr8(OldIrql);
      if ( !v64 )
      {
        goto LABEL_55;
      }
      KeForceAttachProcess(v15, v134, 0);
      v18 = v16;
      v7 = 0LL;
    }
    v10 = v110;
    v12 = valid;
LABEL_5:
    v20 = v114 - 4096;
    v21 = (v18 - 4096) >> 12;
    Address = 0LL;
    if ( v16 < v127 )
    {
      v23 = v16;
      while ( 1 )
      {
        v24 = v20;
        v25 = v21;
        v26 = v21 + 1;
        v115 = v20 + 4096;
        v113 = v26;
        v27 = v10;
        if ( v11 && ((v23 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL != v12 )
        {
          if ( HIDWORD(v136[1]) != (_DWORD)v7 )
          {
            v69 = MiFreeWsleList((__int64)v11, (__int64)v136, 0);
            v70 = v116;
            if ( v69 )
            {
              v70 = 277;
            }
            v116 = v70;
          }
          MiFlushTbList(v135);
          if ( Object )
          {
            v71 = valid;
            if ( valid )
            {
              MiUnlockPageTableInternal((__int64)v11, valid);
            }
            LOBYTE(v71) = v110;
            MiUnlockWorkingSetShared(v11, v71);
          }
          else
          {
            MiUnlockSystemVa((__int64)v133);
          }
          v26 = v113;
          v7 = 0LL;
          valid = 0LL;
          v11 = 0LL;
        }
        if ( !Object )
        {
          v28 = v111;
          v29 = 1;
          if ( !v11 )
          {
            v55 = MiGetSystemRegionType(v111);
            switch ( v55 )
            {
              case 8:
                AnyMultiplexedVm = MiGetAnyMultiplexedVm(0, v56, 8LL);
                break;
              case 1:
                AnyMultiplexedVm = (char *)MiGetSessionVm(v57, v56, 1LL);
                break;
              case 6:
                AnyMultiplexedVm = MiGetAnyMultiplexedVm(2, v56, 6LL);
                break;
              case 12:
                AnyMultiplexedVm = MiGetAnyMultiplexedVm(1, v56, 12LL);
                break;
              default:
                v7 = 0LL;
LABEL_202:
                v53 = Object;
                goto LABEL_63;
            }
            v7 = 0LL;
            v11 = AnyMultiplexedVm;
            if ( !AnyMultiplexedVm )
            {
              goto LABEL_202;
            }
            v60 = MiSynchronizeSystemVa((__int64)AnyMultiplexedVm, v111, v59, 0, (__int64)v133);
            LODWORD(v7) = 0;
            if ( !v60 )
            {
              goto LABEL_56;
            }
            v11 = (char *)v133[3];
            if ( (a3 & 1) != 0 )
            {
              LODWORD(v135[0]) = MiTbFlushType(v133[3]);
              v135[1] = 20LL;
              WORD2(v135[0]) = v96;
              v135[2] = v96;
              v135[3] = v96;
            }
            valid = ((v111 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
          }
          v30 = MiGetSystemRegionType(v111);
          v7 = 0LL;
          if ( !*((_DWORD *)P + 11) )
          {
            if ( v30 != 8 )
            {
              break;
            }
            SystemCacheReverseMap = MiGetSystemCacheReverseMap(v111);
            if ( !SystemCacheReverseMap )
            {
              break;
            }
            v33 = MiGetSystemCacheReverseMap(v111, v31, SystemCacheReverseMap);
            v35 = *(_QWORD *)(v33 + 24) & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (*(_QWORD *)(v33 + 24) & 1) == 0 )
            {
              v35 = *(_QWORD *)(v33 + 24);
            }
            if ( v11 != (char *)(*(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)v35 + 60LL) & 0x3FF))
                               + 17344LL) )
            {
              break;
            }
            v36 = *(_QWORD *)(v34 + 32);
            if ( v36 >> 62 != 3 )
            {
              break;
            }
            v37 = *(_QWORD *)(v34 + 24);
            v117 = (__int64 *)v37;
            if ( (v37 & 1) != 0 )
            {
              v37 &= ~1uLL;
              v117 = (__int64 *)v37;
            }
            if ( *(_QWORD *)v37 != v123 )
            {
              break;
            }
            if ( (*(_BYTE *)(v34 + 16) & 3) == 0 )
            {
              v36 = 4 * (v36 & 0xFFFFFFFFFFFF0000uLL);
            }
            if ( v36 + (v111 & 0x3FFFF) != v115 )
            {
              break;
            }
          }
          goto LABEL_24;
        }
        v29 = v7;
        if ( v11 )
        {
          v110 = v27;
          if ( Address )
          {
            v110 = v27;
            if ( v26 >= (*((unsigned int *)Address + 6) | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)) )
            {
              v110 = v27;
              if ( v26 <= (*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address + 33) << 32)) )
              {
                v42 = v123;
                v110 = v27;
                v43 = v111;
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
            v97 = MiTbFlushType((__int64)Object + 1664);
            WORD2(v135[0]) = 0;
            LODWORD(v135[0]) = v97;
            v135[1] = 20LL;
            v135[2] = v98;
            v135[3] = v98;
          }
          v110 = MiLockWorkingSetShared((__int64)v11);
        }
        MiLockVadTree(1);
        v43 = v111;
        Address = MiLocateAddress(v111);
        MiUnlockVadTree(1, 0x11u);
        v7 = 0LL;
        if ( !Address )
        {
          break;
        }
        v63 = *((_DWORD *)Address + 12);
        if ( (v63 & 0x200000) != 0 )
        {
          break;
        }
        v42 = v123;
        if ( (*(_DWORD *)(v123 + 56) & 0x20) == 0 && (v63 & 0x70) != 0 )
        {
          break;
        }
        v117 = Address[9];
        if ( *v117 != v123 )
        {
          break;
        }
LABEL_35:
        if ( (*(_DWORD *)(v42 + 56) & 0x20) != 0 )
        {
          v72 = (unsigned __int64)Address[10];
          if ( (unsigned __int64)v129 < v72 )
          {
            break;
          }
          v73 = *((unsigned int *)Address + 6);
          if ( (unsigned __int64)v129 >= v72
                                       - 8 * (v73 | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32))
                                       + 8
                                       * ((*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address
                                                                                               + 33) << 32))
                                        + 1) )
          {
            break;
          }
          v43 = ((__int64)&v129[-v72] >> 3 << 12)
              + ((v73 | ((unsigned __int64)*((unsigned __int8 *)Address + 32) << 32)) << 12);
          v111 = v43;
        }
        else
        {
          ProtoPteAddress = MiGetProtoPteAddress((__int64)Address, v43 >> 12, 0, &v117);
          v7 = 0LL;
          if ( !ProtoPteAddress || !v117 )
          {
            break;
          }
          if ( v115 != MiStartingOffset((__int64)v117, ProtoPteAddress, 0xFFFFFFFF) )
          {
LABEL_54:
            v7 = 0LL;
            break;
          }
        }
        v45 = ((v43 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v12 = valid;
        v46 = ((v45 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( valid == v46 )
        {
          goto LABEL_40;
        }
        v7 = 0LL;
        if ( !valid )
        {
          valid = MiLockLowestValidPageTable((__int64)v11, v45, &v131);
          if ( valid != v46 )
          {
            goto LABEL_54;
          }
LABEL_40:
          v28 = v111;
LABEL_24:
          v38 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v39 = MI_READ_PTE_LOCK_FREE(v38);
          v40 = v39;
          v124 = v39;
          if ( (v39 & 1) == 0
            || (v47 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v124) >> 12) & 0xFFFFFFFFFFLL)
                    - 0x220000000000LL,
                (a3 & 8) != 0)
            && ((v40 & 0x42) != 0 || (*(_BYTE *)(v47 + 34) & 0x10) != 0) )
          {
            v7 = 0LL;
            goto LABEL_26;
          }
          v7 = 0LL;
          if ( *(__int64 *)(v47 + 40) >= 0 )
          {
LABEL_26:
            v41 = v111;
          }
          else
          {
            v48 = *(_QWORD *)(v47 + 16) & 0x400LL;
            if ( (a3 & 1) == 0 )
            {
              if ( v48 || (*(_DWORD *)(v123 + 56) & 0x80u) == 0 )
              {
                v49 = MiGetWsleContents(1LL, v111) & 0xF;
                if ( *((_DWORD *)P + 11) != 3 || v49 != 9 )
                {
                  if ( v49 == 8 || (a3 & 0x10) != 0 )
                  {
                    v106 = ((a3 & 0x40) << 10) | 0x20000;
                    if ( a3 >= 0 )
                    {
                      v106 = (a3 & 0x40) << 10;
                    }
                    if ( (a3 & 8) != 0
                      || v122 == (_DWORD)v7
                      || (v11[184] & 7) == 2
                      || (locked = MiReplaceLockedPage((__int64)v11, v47, v111, v106, v29), v7 = 0LL, !locked) )
                    {
                      v116 = 277;
                    }
                  }
                  else
                  {
                    if ( dword_140C680A8 != (_DWORD)v7 )
                    {
                      MI_WSLE_LOG_ACCESS((__int64)v11, v38);
                      LODWORD(v7) = 0;
                    }
                    if ( HIDWORD(v136[1]) == (_DWORD)v7 )
                    {
                      LODWORD(v136[0]) = MiTbFlushType((__int64)v11);
                      v136[1] = 20LL;
                      WORD2(v136[0]) = 4;
                      v136[2] = v61;
                      v136[3] = v61;
                    }
                    MiInsertTbFlushEntry((__int64)v136, v111, 1LL, 0);
                    if ( HIDWORD(v136[1]) == LODWORD(v136[1]) )
                    {
                      v62 = MiFreeWsleList((__int64)v11, (__int64)v136, 0);
                      v7 = 0LL;
                      if ( v62 )
                      {
                        v116 = 277;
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
            if ( !v48 || (v40 & 0x42) == 0 )
            {
              goto LABEL_26;
            }
            v99 = MiLockPageInline(v47);
            v100 = *(_BYTE *)(v47 + 34);
            v101 = v99;
            if ( (v100 & 0x10) == 0 )
            {
              *(_BYTE *)(v47 + 34) = v100 | 0x10;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v47 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags )
            {
              v102 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v102 <= 0xFu && v99 <= 0xFu && v102 >= 2u )
              {
                v103 = KeGetCurrentPrcb();
                v104 = v103->SchedulerAssist;
                v105 = ~(unsigned __int16)(-1LL << (v99 + 1));
                v78 = (v105 & v104[5]) == 0;
                v104[5] &= v105;
                if ( v78 )
                {
                  KiRemoveSystemWorkPriorityKick(v103);
                }
              }
            }
            __writecr8(v101);
            v124 &= 0xFFFFFFFFFFFFFFBDuLL;
            MiWriteValidPteNewProtection(v38, v124);
            v41 = v111;
            MiInsertTbFlushEntry((__int64)v135, v111, 1LL, 0);
            v7 = 0LL;
          }
          v12 = valid;
          v20 = v115;
          v21 = v113;
          goto LABEL_28;
        }
        v21 = v25;
        v41 = v111 - 4096;
        v20 = v24;
LABEL_28:
        v23 = v41 + 4096;
        v111 = v23;
        if ( v23 >= v127 )
        {
          break;
        }
        v10 = v110;
      }
    }
LABEL_55:
    if ( !v11 )
    {
      goto LABEL_202;
    }
LABEL_56:
    if ( HIDWORD(v136[1]) != (_DWORD)v7 )
    {
      v50 = MiFreeWsleList((__int64)v11, (__int64)v136, 0);
      v51 = v116;
      if ( v50 )
      {
        v51 = 277;
      }
      v116 = v51;
    }
    MiFlushTbList(v135);
    v53 = Object;
    if ( Object )
    {
      if ( valid )
      {
        MiUnlockPageTableInternal((__int64)v11, valid);
      }
      LOBYTE(v52) = v110;
      MiUnlockWorkingSetShared(v11, v52);
    }
    else
    {
      MiUnlockSystemVa((__int64)v133);
    }
    v7 = 0LL;
    valid = 0LL;
    v11 = 0LL;
LABEL_63:
    if ( v120 == (_DWORD)v7 )
    {
      CurrentThread = v128;
    }
    else
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C68600, v7, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140C68600);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C68600);
      CurrentThread = v128;
      v78 = v128->SpecialApcDisable++ == -1;
      if ( v78
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v109, v108);
      }
      LODWORD(v7) = 0;
    }
    v54 = v125;
    if ( v125 )
    {
      MmDetachSession((__int64)v125, (__int64 *)v134);
      MmQuitNextSession(v54);
    }
    else if ( v121 != (_DWORD)v7 )
    {
      KeForceDetachProcess((__int64 *)v134, 0);
      MiAttachThreadDone((__int64)v53 + 1664);
    }
    if ( v53 )
    {
      ObDereferenceObjectDeferDeleteWithTag(v53, 'tlfD');
    }
    ExFreePoolWithTag(P, 0);
    v7 = 0LL;
    if ( v122 )
    {
      if ( (*v129 & 1) == 0 )
      {
        break;
      }
    }
    a1 = (_KPROCESS **)v130;
    if ( !v130 )
    {
      return v116;
    }
    v12 = valid;
    v10 = v110;
  }
  MiDeleteTrimViewInfoList(v130);
  return 0LL;
}
