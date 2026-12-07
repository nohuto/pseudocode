/*
 * XREFs of CmpCreateHive
 * Callers:
 *     CmInitSystem1
 *     CmpCreateTemporaryHive
 *     CmpInitHiveFromFile
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 *     CmpLoadHiveVolatile
 *     CmpRefreshHive
 *     CmRestoreKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmCheckRegistry
 *     CmpAcquireShutdownRundown
 *     CmpAdjustFileCFSafety
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     CmpAttachToRegistryProcess
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpGetVolumeClusterSize
 *     CmpHiveInitialize
 *     CmpLockRegistry
 *     CmpLogHiveInitializeEvent
 *     CmpRecheckHiveVolumePolicy
 *     CmpReleaseShutdownRundown
 *     CmpReorganizeHive
 *     CmpUnlockRegistry
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeManagerGetContextForFile
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvHiveStartFileBacked
 *     HvHiveStartMemoryBacked
 *     HvMarkBaseBlockDirty
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObDuplicateObject
 *     SetFailureLocation
 *     ZwSetInformationObject
 */

__int64 __fastcall CmpCreateHive(
        ULONG_PTR *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int v13; // r12d
  _QWORD *Pool2; // r13
  HANDLE v15; // rdx
  _DWORD *v16; // rcx
  int started; // ebx
  int v18; // eax
  __int64 v19; // rax
  NTSTATUS VolumeClusterSize; // eax
  int v21; // ebx
  PVOID v22; // rax
  ULONG_PTR v23; // rsi
  void *v24; // rcx
  void *v25; // rdx
  void *v26; // rcx
  void *v27; // rdx
  HANDLE *v28; // r13
  __int16 *v29; // r8
  void *v30; // rdx
  void *v31; // rcx
  void *v32; // rdx
  __int64 v33; // r8
  PVOID (__fastcall *v34)(__int64, char, ULONG); // rax
  unsigned int v35; // eax
  int v37; // r15d
  __int64 v38; // rax
  int v39; // r9d
  int v40; // edx
  int v41; // r9d
  int v42; // r10d
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 *v45; // rax
  __int64 *v46; // rbx
  int v47; // eax
  __int64 *v48; // rax
  signed __int8 v49; // cf
  __int64 *v50; // rbx
  _QWORD *v51; // rcx
  _QWORD *v52; // rax
  signed __int64 v53; // rdx
  ULONG_PTR v54; // rtt
  ULONG_PTR *v55; // rax
  int v56; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+30h] [rbp-D0h]
  char v58; // [rsp+70h] [rbp-90h]
  char v59; // [rsp+71h] [rbp-8Fh]
  _WORD v60[2]; // [rsp+74h] [rbp-8Ch] BYREF
  int v61; // [rsp+78h] [rbp-88h] BYREF
  __int16 ObjectInformation; // [rsp+7Ch] [rbp-84h] BYREF
  __int16 v63[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v64; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v65; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v66; // [rsp+8Ch] [rbp-74h]
  __int16 v67; // [rsp+90h] [rbp-70h] BYREF
  int v68; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-58h]
  __int64 v72; // [rsp+B0h] [rbp-50h]
  __int64 v73; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-40h]
  ULONG_PTR *v75; // [rsp+C8h] [rbp-38h]
  __int64 v76[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v77; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v78)(int, int, int, int, ULONG); // [rsp+F0h] [rbp-10h]
  _OWORD v79[3]; // [rsp+F8h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v80; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v81; // [rsp+150h] [rbp+50h]
  __int64 v82; // [rsp+158h] [rbp+58h]
  __int16 *v83; // [rsp+160h] [rbp+60h]
  __int64 v84; // [rsp+168h] [rbp+68h]
  unsigned int *v85; // [rsp+170h] [rbp+70h]
  __int64 v86; // [rsp+178h] [rbp+78h]
  int *v87; // [rsp+180h] [rbp+80h]
  __int64 v88; // [rsp+188h] [rbp+88h]
  __int64 v89; // [rsp+190h] [rbp+90h]
  __int64 v90; // [rsp+198h] [rbp+98h]
  __int64 v91; // [rsp+1A0h] [rbp+A0h]
  int v92; // [rsp+1A8h] [rbp+A8h]
  int v93; // [rsp+1ACh] [rbp+ACh]
  __int64 v94; // [rsp+1B0h] [rbp+B0h]
  __int64 v95; // [rsp+1B8h] [rbp+B8h]
  __int64 v96; // [rsp+1C0h] [rbp+C0h]
  int v97; // [rsp+1C8h] [rbp+C8h]
  int v98; // [rsp+1CCh] [rbp+CCh]
  __int64 v99; // [rsp+1D0h] [rbp+D0h]
  __int64 v100; // [rsp+1D8h] [rbp+D8h]
  __int64 v101; // [rsp+1E0h] [rbp+E0h]
  int v102; // [rsp+1E8h] [rbp+E8h]
  int v103; // [rsp+1ECh] [rbp+ECh]
  __int64 *v104; // [rsp+1F0h] [rbp+F0h]
  __int64 v105; // [rsp+1F8h] [rbp+F8h]

  v66 = a2;
  v13 = a3;
  v71 = a7;
  Pool2 = 0LL;
  v72 = a9;
  v74 = a10;
  v70 = a11;
  v15 = 0LL;
  v75 = a1;
  v16 = a5;
  v65 = a4;
  v73 = (__int64)a5;
  v78 = 0LL;
  LODWORD(v69) = 0;
  v58 = 0;
  v59 = 0;
  *(_OWORD *)v76 = 0LL;
  v77 = 0LL;
  memset(v79, 0, sizeof(v79));
  if ( a2 > 2 && a2 != 5 )
  {
    started = -1073741811;
    v18 = 0;
    goto LABEL_44;
  }
  if ( (a3 & 0xFD617CEC) != 0 )
  {
    v56 = 16;
LABEL_6:
    started = -1073741811;
    SetFailureLocation(a12, (int)v15, 1, -1073741811, v56);
    return (unsigned int)started;
  }
  if ( a4 > 2 )
  {
    v56 = 32;
    goto LABEL_6;
  }
  if ( !a5 && a2 == 1 )
  {
    v56 = 48;
    goto LABEL_6;
  }
  if ( a6 )
  {
    if ( (a3 & 0x8001) == 1 )
    {
      v56 = 64;
      goto LABEL_6;
    }
    v15 = *(HANDLE *)a6;
    if ( !*(_QWORD *)a6 && (*(_QWORD *)(a6 + 8) || *(_QWORD *)(a6 + 16)) )
    {
      v56 = 80;
LABEL_19:
      LODWORD(v15) = 0;
      goto LABEL_6;
    }
    v16 = *(_DWORD **)(a6 + 8);
    if ( v16 && !a4 )
    {
      v56 = 96;
      goto LABEL_19;
    }
    v19 = *(_QWORD *)(a6 + 16);
    if ( v19 && a4 != 2 )
    {
      v56 = 112;
      goto LABEL_19;
    }
    if ( *(_QWORD *)(a6 + 24) && (v15 || v16 || v19) )
    {
      v56 = 128;
      goto LABEL_19;
    }
  }
  v58 = CmpAcquireShutdownRundown(v16, v15, a3);
  if ( !v58 )
  {
    return (unsigned int)-1073741431;
  }
  v68 = 1;
  if ( a6 )
  {
    if ( *(_QWORD *)a6 )
    {
      VolumeClusterSize = CmpGetVolumeClusterSize(*(HANDLE *)a6, &v68);
      started = VolumeClusterSize;
      if ( VolumeClusterSize < 0 )
      {
        SetFailureLocation(a12, 0, 1, VolumeClusterSize, 160);
LABEL_82:
        CmpReleaseShutdownRundown();
        return (unsigned int)started;
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '59MC');
  if ( !Pool2 )
  {
    started = -1073741801;
    goto LABEL_82;
  }
  v21 = v13 & 0x2000000;
  v61 = v13 & 0x2000000;
  if ( (v13 & 0x2000000) != 0 )
  {
    v22 = CmpAllocateForNonPagedHive(4824LL, 0, 0x30314D43u);
  }
  else
  {
    v22 = CmpAllocate(4824LL, 0, 0x30314D43u);
  }
  v23 = (ULONG_PTR)v22;
  if ( v22 )
  {
    CmpHiveInitialize((__int64)v22, Pool2);
    if ( !a6 )
    {
LABEL_66:
      if ( (a8 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v23 + 4112) |= 0x80u;
      }
      if ( a8 < 0 )
      {
        *(_DWORD *)(v23 + 4112) |= 0x800u;
      }
      CmpAttachToRegistryProcess((__int64)v79);
      v59 = 1;
      v34 = CmpAllocate;
      if ( v21 )
      {
        v34 = CmpAllocateForNonPagedHive;
      }
      v76[0] = (__int64)v34;
      v76[1] = (__int64)CmpFree;
      *((_QWORD *)&v77 + 1) = CmpFileWrite;
      v78 = CmpFileRead;
      v35 = v66;
      *(_QWORD *)(v23 + 56) = a12;
      *(_QWORD *)a12 = v23;
      if ( v35 != 2 && v35 != 5 && (v35 || !a6 || !*(_QWORD *)a6) )
      {
        started = HvHiveStartMemoryBacked(
                    v23,
                    v35,
                    v13,
                    v65,
                    (_DWORD *)v73,
                    v76,
                    v68,
                    (unsigned __int16 *)v71,
                    a8,
                    (_OWORD *)v72,
                    (_OWORD *)v74,
                    (_BYTE *)v70,
                    (int *)&v69,
                    a12);
        if ( started < 0 )
        {
          SetFailureLocation(a12, 0, 1, started, 232);
          goto LABEL_79;
        }
        v37 = v66;
        goto LABEL_96;
      }
      v13 |= 0x20000u;
      started = CmpVolumeManagerGetContextForFile(
                  (__int64)CmpAllocateForNonPagedHive,
                  *(void **)a6,
                  v33,
                  (_QWORD *)(v23 + 4792));
      if ( started < 0 )
      {
        goto LABEL_79;
      }
      if ( CmpVolumeContextMustHiveFilePagesBeKeptLocal(*(_QWORD *)(v23 + 4792))
        || (a8 & 0x2000000) != 0
        || (v13 & 0x8000) != 0
        || (a8 & 0x40) != 0 )
      {
        goto LABEL_92;
      }
      if ( (a8 & 0x20) != 0 )
      {
        goto LABEL_93;
      }
      if ( (int)CmpAdjustFileCFSafety(*(HANDLE *)a6, 1) < 0 )
      {
LABEL_92:
        v13 |= 0x800000u;
      }
      else
      {
        *(_DWORD *)(v23 + 4112) |= 0x10000u;
      }
LABEL_93:
      v37 = v66;
      started = HvHiveStartFileBacked(
                  v23,
                  v66 == 0,
                  v13,
                  v65,
                  v76,
                  v68,
                  v57,
                  (unsigned __int16 *)v71,
                  a8,
                  (_OWORD *)v72,
                  (_OWORD *)v74,
                  (_BYTE *)v70,
                  &v69,
                  a12);
      if ( started < 0 )
      {
        SetFailureLocation(a12, 0, 1, started, 228);
        goto LABEL_79;
      }
LABEL_96:
      if ( (v13 & 0x180000) == 0x80000 && (a8 & 0x800000) == 0 )
      {
        v38 = *(_QWORD *)(v23 + 64);
        if ( *(_DWORD *)(v38 + 24) < 6u || (*(_DWORD *)(v38 + 144) & 2) == 0 )
        {
          started = -1073741811;
          goto LABEL_79;
        }
      }
      if ( ((v37 - 1) & 0xFFFFFFFA) == 0 && v37 != 6 )
      {
        started = CmCheckRegistry(v23, a8, a12);
        if ( started == -2147483606 )
        {
          if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
          {
            LODWORD(v70) = v39;
            v81 = &v70;
            v83 = &v67;
            v40 = *(unsigned __int16 *)(a12 + 8);
            v41 = *(unsigned __int16 *)(a12 + 10);
            v89 = a12 + 8;
            v85 = &v65;
            v91 = a12 + 12;
            v42 = *(unsigned __int8 *)(a12 + 394);
            v92 = 12 * v40;
            v96 = a12 + 108;
            v97 = 12 * v41;
            v101 = a12 + 396;
            v104 = &v73;
            LOWORD(v61) = v42;
            v67 = v40;
            LOWORD(v65) = v41;
            v94 = a12 + 10;
            v99 = a12 + 394;
            v82 = 4LL;
            v84 = 2LL;
            v86 = 2LL;
            v87 = &v61;
            v88 = 2LL;
            v90 = 2LL;
            v93 = 0;
            v95 = 2LL;
            v98 = 0;
            v100 = 2LL;
            v102 = 8 * v42;
            v103 = 0;
            v73 = 0x1000000LL;
            v105 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C04390,
              (unsigned __int8 *)&dword_14003765B + 2,
              0LL,
              0LL,
              0xDu,
              &v80);
          }
        }
        else if ( started < 0 )
        {
          SetFailureLocation(a12, 0, 1, started, 240);
          goto LABEL_79;
        }
      }
      if ( (a8 & 0x800000) != 0 )
      {
        v43 = *(_QWORD *)(v23 + 64);
        if ( *(_DWORD *)(v43 + 24) < 6u || (*(_DWORD *)(v43 + 144) & 2) == 0 )
        {
          HvMarkBaseBlockDirty(v23);
          *(_DWORD *)(*(_QWORD *)(v23 + 64) + 24LL) = 6;
          *(_DWORD *)(*(_QWORD *)(v23 + 64) + 144LL) |= 2u;
        }
      }
      CmpReorganizeHive(v23, (unsigned __int16 *)v71, (unsigned int)a8);
      CmpLockRegistry();
      v44 = KeAbPreAcquire(v23 + 72, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 72), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(v23 + 72), 0, (__int64 *)v44, v23 + 72);
      }
      if ( v44 )
      {
        *(_BYTE *)(v44 + 18) = 1;
      }
      v45 = (__int64 *)KeAbPreAcquire(v23 + 80, 0LL);
      v46 = v45;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 80), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v23 + 80), v45, v23 + 80);
      }
      v47 = 0;
      if ( v46 )
      {
        *((_BYTE *)v46 + 18) = 1;
      }
      if ( v66 )
      {
        v47 = HvCheckAndUpdateHiveBackupTimeStamp(v23);
      }
      else
      {
        *(_BYTE *)(v23 + 195) = 1;
      }
      started = v47;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v23 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v23 + 80));
      }
      KeAbPostRelease(v23 + 80);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 72), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v23 + 72));
      }
      KeAbPostRelease(v23 + 72);
      CmpUnlockRegistry();
      if ( started >= 0 )
      {
        if ( (a8 & 0x1000000) != 0 )
        {
          started = 0;
          *(_QWORD *)(v23 + 1616) = v23 + 1608;
          *(_QWORD *)(v23 + 1608) = v23 + 1608;
        }
        else
        {
          v48 = (__int64 *)KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL);
          v49 = _interlockedbittestandset64((volatile signed __int32 *)&CmpHiveListHeadLock, 0LL);
          v50 = v48;
          if ( v49 )
          {
            ExfAcquirePushLockExclusiveEx(&CmpHiveListHeadLock, v48, (__int64)&CmpHiveListHeadLock);
          }
          if ( v50 )
          {
            *((_BYTE *)v50 + 18) = 1;
          }
          v51 = (_QWORD *)qword_140D54C70;
          v52 = (_QWORD *)(v23 + 1608);
          if ( *(__int64 **)qword_140D54C70 != &CmpHiveListHead )
          {
            __fastfail(3u);
          }
          *v52 = &CmpHiveListHead;
          *(_QWORD *)(v23 + 1616) = v51;
          *v51 = v52;
          qword_140D54C70 = v23 + 1608;
          _m_prefetchw(&CmpHiveListHeadLock);
          started = 0;
          v53 = CmpHiveListHeadLock - 16;
          if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v53 = 0LL;
          }
          if ( (CmpHiveListHeadLock & 2) != 0
            || (v54 = CmpHiveListHeadLock,
                v54 != _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&CmpHiveListHeadLock,
                         v53,
                         CmpHiveListHeadLock)) )
          {
            ExfReleasePushLock(&CmpHiveListHeadLock);
          }
          KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
          CmpRecheckHiveVolumePolicy(v23);
        }
        v55 = v75;
        *(_QWORD *)(v23 + 56) = 0LL;
        *v55 = v23;
        CmpReleaseShutdownRundown();
        v58 = 0;
        if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
        {
          CmpLogHiveInitializeEvent(v23, v66, (unsigned __int16 *)v71, v69);
        }
LABEL_80:
        CmpDetachFromRegistryProcess((__int64 *)v79);
        goto LABEL_81;
      }
      SetFailureLocation(a12, 0, 1, started, 256);
LABEL_79:
      CmpDestroyHive((volatile signed __int32 *)v23);
      if ( !v59 )
      {
        goto LABEL_81;
      }
      goto LABEL_80;
    }
    if ( *(_QWORD *)a6 )
    {
      started = ObDuplicateObject(
                  (__int64)PsInitialSystemProcess,
                  *(void **)a6,
                  0LL,
                  (unsigned __int64 *)(v23 + 1544),
                  0,
                  512,
                  2,
                  0);
      if ( started < 0 )
      {
        goto LABEL_79;
      }
      v24 = *(void **)(v23 + 1544);
      ObjectInformation = 256;
      ZwSetInformationObject(v24, ObjectHandleFlagInformation, &ObjectInformation, 2u);
    }
    v25 = *(void **)(a6 + 24);
    if ( v25 )
    {
      started = ObDuplicateObject(
                  (__int64)PsInitialSystemProcess,
                  v25,
                  0LL,
                  (unsigned __int64 *)(v23 + 1560),
                  0,
                  512,
                  2,
                  0);
      if ( started < 0 )
      {
        goto LABEL_79;
      }
      v26 = *(void **)(v23 + 1560);
      v63[0] = 256;
      ZwSetInformationObject(v26, ObjectHandleFlagInformation, v63, 2u);
    }
    if ( v65 == 1 )
    {
      v27 = *(void **)(a6 + 8);
      if ( !v27 )
      {
LABEL_65:
        v21 = v61;
        goto LABEL_66;
      }
      v28 = (HANDLE *)(v23 + 1552);
      started = ObDuplicateObject(
                  (__int64)PsInitialSystemProcess,
                  v27,
                  0LL,
                  (unsigned __int64 *)(v23 + 1552),
                  0,
                  512,
                  2,
                  0);
      if ( started < 0 )
      {
        goto LABEL_79;
      }
      v60[0] = 256;
      v29 = v60;
    }
    else
    {
      if ( v65 != 2 )
      {
        goto LABEL_65;
      }
      v30 = *(void **)(a6 + 8);
      if ( v30 )
      {
        started = ObDuplicateObject(
                    (__int64)PsInitialSystemProcess,
                    v30,
                    0LL,
                    (unsigned __int64 *)(v23 + 1576),
                    0,
                    512,
                    2,
                    0);
        if ( started < 0 )
        {
          goto LABEL_79;
        }
        v31 = *(void **)(v23 + 1576);
        v60[0] = 256;
        ZwSetInformationObject(v31, ObjectHandleFlagInformation, v60, 2u);
      }
      v32 = *(void **)(a6 + 16);
      if ( !v32 )
      {
        goto LABEL_65;
      }
      v28 = (HANDLE *)(v23 + 1584);
      started = ObDuplicateObject(
                  (__int64)PsInitialSystemProcess,
                  v32,
                  0LL,
                  (unsigned __int64 *)(v23 + 1584),
                  0,
                  512,
                  2,
                  0);
      if ( started < 0 )
      {
        goto LABEL_79;
      }
      v64 = 256;
      v29 = &v64;
    }
    ZwSetInformationObject(*v28, ObjectHandleFlagInformation, v29, 2u);
    goto LABEL_65;
  }
  LODWORD(v15) = 0;
  started = -1073741670;
  v18 = 176;
LABEL_44:
  SetFailureLocation(a12, (int)v15, 1, started, v18);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_81:
  if ( v58 )
  {
    goto LABEL_82;
  }
  return (unsigned int)started;
}
