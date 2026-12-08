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
        unsigned int a3,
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
  unsigned int v12; // r12d
  _QWORD *Pool2; // r13
  int started; // ebx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  NTSTATUS VolumeClusterSize; // eax
  int v19; // ebx
  PVOID v20; // rax
  ULONG_PTR v21; // rsi
  void *v22; // rcx
  void *v23; // rdx
  void *v24; // rcx
  void *v25; // rdx
  HANDLE *v26; // r13
  __int16 *v27; // r8
  void *v28; // rdx
  void *v29; // rcx
  void *v30; // rdx
  __int64 v31; // r8
  PVOID (__fastcall *v32)(__int64, char, ULONG); // rax
  unsigned int v33; // eax
  int v35; // r15d
  __int64 v36; // rax
  int v37; // r9d
  int v38; // edx
  int v39; // r9d
  int v40; // r10d
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 *v43; // rax
  __int64 *v44; // rbx
  int v45; // eax
  __int64 *v46; // rax
  signed __int8 v47; // cf
  __int64 *v48; // rbx
  _QWORD *v49; // rcx
  _QWORD *v50; // rax
  signed __int64 v51; // rdx
  ULONG_PTR v52; // rtt
  ULONG_PTR *v53; // rax
  int v54; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+30h] [rbp-D0h]
  BOOLEAN v56; // [rsp+70h] [rbp-90h]
  char v57; // [rsp+71h] [rbp-8Fh]
  _WORD v58[2]; // [rsp+74h] [rbp-8Ch] BYREF
  int v59; // [rsp+78h] [rbp-88h] BYREF
  __int16 ObjectInformation; // [rsp+7Ch] [rbp-84h] BYREF
  __int16 v61[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v62; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v63; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v64; // [rsp+8Ch] [rbp-74h]
  __int16 v65; // [rsp+90h] [rbp-70h] BYREF
  int v66; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v67; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-58h]
  __int64 v70; // [rsp+B0h] [rbp-50h]
  __int64 v71; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-40h]
  ULONG_PTR *v73; // [rsp+C8h] [rbp-38h]
  __int64 v74[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v75; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v76)(int, int, int, int, ULONG); // [rsp+F0h] [rbp-10h]
  _OWORD v77[3]; // [rsp+F8h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v78; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v79; // [rsp+150h] [rbp+50h]
  __int64 v80; // [rsp+158h] [rbp+58h]
  __int16 *v81; // [rsp+160h] [rbp+60h]
  __int64 v82; // [rsp+168h] [rbp+68h]
  unsigned int *v83; // [rsp+170h] [rbp+70h]
  __int64 v84; // [rsp+178h] [rbp+78h]
  int *v85; // [rsp+180h] [rbp+80h]
  __int64 v86; // [rsp+188h] [rbp+88h]
  __int64 v87; // [rsp+190h] [rbp+90h]
  __int64 v88; // [rsp+198h] [rbp+98h]
  __int64 v89; // [rsp+1A0h] [rbp+A0h]
  int v90; // [rsp+1A8h] [rbp+A8h]
  int v91; // [rsp+1ACh] [rbp+ACh]
  __int64 v92; // [rsp+1B0h] [rbp+B0h]
  __int64 v93; // [rsp+1B8h] [rbp+B8h]
  __int64 v94; // [rsp+1C0h] [rbp+C0h]
  int v95; // [rsp+1C8h] [rbp+C8h]
  int v96; // [rsp+1CCh] [rbp+CCh]
  __int64 v97; // [rsp+1D0h] [rbp+D0h]
  __int64 v98; // [rsp+1D8h] [rbp+D8h]
  __int64 v99; // [rsp+1E0h] [rbp+E0h]
  int v100; // [rsp+1E8h] [rbp+E8h]
  int v101; // [rsp+1ECh] [rbp+ECh]
  __int64 *v102; // [rsp+1F0h] [rbp+F0h]
  __int64 v103; // [rsp+1F8h] [rbp+F8h]

  v64 = a2;
  v12 = a3;
  v69 = a7;
  Pool2 = 0LL;
  v70 = a9;
  v72 = a10;
  v68 = a11;
  v73 = a1;
  v63 = a4;
  v71 = (__int64)a5;
  v76 = 0LL;
  LODWORD(v67) = 0;
  v56 = 0;
  v57 = 0;
  *(_OWORD *)v74 = 0LL;
  v75 = 0LL;
  memset(v77, 0, sizeof(v77));
  if ( a2 > 2 && a2 != 5 )
  {
    started = -1073741811;
    v15 = 0;
    goto LABEL_43;
  }
  if ( (a3 & 0xFD617CEC) != 0 )
  {
    v54 = 16;
LABEL_6:
    started = -1073741811;
    SetFailureLocation(a12, 0, 1, -1073741811, v54);
    return (unsigned int)started;
  }
  if ( a4 > 2 )
  {
    v54 = 32;
    goto LABEL_6;
  }
  if ( !a5 && a2 == 1 )
  {
    v54 = 48;
    goto LABEL_6;
  }
  if ( a6 )
  {
    if ( (a3 & 0x8001) == 1 )
    {
      v54 = 64;
      goto LABEL_6;
    }
    if ( !*(_QWORD *)a6 && (*(_QWORD *)(a6 + 8) || *(_QWORD *)(a6 + 16)) )
    {
      v54 = 80;
      goto LABEL_6;
    }
    v16 = *(_QWORD *)(a6 + 8);
    if ( v16 && !a4 )
    {
      v54 = 96;
      goto LABEL_6;
    }
    v17 = *(_QWORD *)(a6 + 16);
    if ( v17 && a4 != 2 )
    {
      v54 = 112;
      goto LABEL_6;
    }
    if ( *(_QWORD *)(a6 + 24) && (*(_QWORD *)a6 || v16 || v17) )
    {
      v54 = 128;
      goto LABEL_6;
    }
  }
  v56 = CmpAcquireShutdownRundown();
  if ( !v56 )
  {
    return (unsigned int)-1073741431;
  }
  v66 = 1;
  if ( a6 )
  {
    if ( *(_QWORD *)a6 )
    {
      VolumeClusterSize = CmpGetVolumeClusterSize(*(HANDLE *)a6, &v66);
      started = VolumeClusterSize;
      if ( VolumeClusterSize < 0 )
      {
        SetFailureLocation(a12, 0, 1, VolumeClusterSize, 160);
LABEL_81:
        CmpReleaseShutdownRundown();
        return (unsigned int)started;
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '59MC');
  if ( !Pool2 )
  {
    started = -1073741801;
    goto LABEL_81;
  }
  v19 = v12 & 0x2000000;
  v59 = v12 & 0x2000000;
  if ( (v12 & 0x2000000) != 0 )
  {
    v20 = CmpAllocateForNonPagedHive(4824LL, 0, 0x30314D43u);
  }
  else
  {
    v20 = CmpAllocate(4824LL, 0, 0x30314D43u);
  }
  v21 = (ULONG_PTR)v20;
  if ( v20 )
  {
    CmpHiveInitialize((__int64)v20, Pool2);
    if ( !a6 )
    {
LABEL_65:
      if ( (a8 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v21 + 4112) |= 0x80u;
      }
      if ( a8 < 0 )
      {
        *(_DWORD *)(v21 + 4112) |= 0x800u;
      }
      CmpAttachToRegistryProcess((__int64)v77);
      v57 = 1;
      v32 = CmpAllocate;
      if ( v19 )
      {
        v32 = CmpAllocateForNonPagedHive;
      }
      v74[0] = (__int64)v32;
      v74[1] = (__int64)CmpFree;
      *((_QWORD *)&v75 + 1) = CmpFileWrite;
      v76 = CmpFileRead;
      v33 = v64;
      *(_QWORD *)(v21 + 56) = a12;
      *(_QWORD *)a12 = v21;
      if ( v33 != 2 && v33 != 5 && (v33 || !a6 || !*(_QWORD *)a6) )
      {
        started = HvHiveStartMemoryBacked(
                    v21,
                    v33,
                    v12,
                    v63,
                    (_DWORD *)v71,
                    v74,
                    v66,
                    (unsigned __int16 *)v69,
                    a8,
                    (_OWORD *)v70,
                    (_OWORD *)v72,
                    (_BYTE *)v68,
                    (int *)&v67,
                    a12);
        if ( started < 0 )
        {
          SetFailureLocation(a12, 0, 1, started, 232);
          goto LABEL_78;
        }
        v35 = v64;
        goto LABEL_95;
      }
      v12 |= 0x20000u;
      started = CmpVolumeManagerGetContextForFile(
                  (__int64)CmpAllocateForNonPagedHive,
                  *(void **)a6,
                  v31,
                  (_QWORD *)(v21 + 4792));
      if ( started < 0 )
      {
        goto LABEL_78;
      }
      if ( CmpVolumeContextMustHiveFilePagesBeKeptLocal(*(_QWORD *)(v21 + 4792))
        || (a8 & 0x2000000) != 0
        || (v12 & 0x8000) != 0
        || (a8 & 0x40) != 0 )
      {
        goto LABEL_91;
      }
      if ( (a8 & 0x20) != 0 )
      {
        goto LABEL_92;
      }
      if ( (int)CmpAdjustFileCFSafety(*(HANDLE *)a6, 1) < 0 )
      {
LABEL_91:
        v12 |= 0x800000u;
      }
      else
      {
        *(_DWORD *)(v21 + 4112) |= 0x10000u;
      }
LABEL_92:
      v35 = v64;
      started = HvHiveStartFileBacked(
                  v21,
                  v64 == 0,
                  v12,
                  v63,
                  v74,
                  v66,
                  v55,
                  (unsigned __int16 *)v69,
                  a8,
                  (_OWORD *)v70,
                  (_OWORD *)v72,
                  (_BYTE *)v68,
                  &v67,
                  a12);
      if ( started < 0 )
      {
        SetFailureLocation(a12, 0, 1, started, 228);
        goto LABEL_78;
      }
LABEL_95:
      if ( (v12 & 0x180000) == 0x80000 && (a8 & 0x800000) == 0 )
      {
        v36 = *(_QWORD *)(v21 + 64);
        if ( *(_DWORD *)(v36 + 24) < 6u || (*(_DWORD *)(v36 + 144) & 2) == 0 )
        {
          started = -1073741811;
          goto LABEL_78;
        }
      }
      if ( ((v35 - 1) & 0xFFFFFFFA) == 0 && v35 != 6 )
      {
        started = CmCheckRegistry(v21, a8, a12);
        if ( started == -2147483606 )
        {
          if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
          {
            LODWORD(v68) = v37;
            v79 = &v68;
            v81 = &v65;
            v38 = *(unsigned __int16 *)(a12 + 8);
            v39 = *(unsigned __int16 *)(a12 + 10);
            v87 = a12 + 8;
            v83 = &v63;
            v89 = a12 + 12;
            v40 = *(unsigned __int8 *)(a12 + 394);
            v90 = 12 * v38;
            v94 = a12 + 108;
            v95 = 12 * v39;
            v99 = a12 + 396;
            v102 = &v71;
            LOWORD(v59) = v40;
            v65 = v38;
            LOWORD(v63) = v39;
            v92 = a12 + 10;
            v97 = a12 + 394;
            v80 = 4LL;
            v82 = 2LL;
            v84 = 2LL;
            v85 = &v59;
            v86 = 2LL;
            v88 = 2LL;
            v91 = 0;
            v93 = 2LL;
            v96 = 0;
            v98 = 2LL;
            v100 = 8 * v40;
            v101 = 0;
            v71 = 0x1000000LL;
            v103 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C04390,
              (unsigned __int8 *)&dword_14003765B + 2,
              0LL,
              0LL,
              0xDu,
              &v78);
          }
        }
        else if ( started < 0 )
        {
          SetFailureLocation(a12, 0, 1, started, 240);
          goto LABEL_78;
        }
      }
      if ( (a8 & 0x800000) != 0 )
      {
        v41 = *(_QWORD *)(v21 + 64);
        if ( *(_DWORD *)(v41 + 24) < 6u || (*(_DWORD *)(v41 + 144) & 2) == 0 )
        {
          HvMarkBaseBlockDirty(v21);
          *(_DWORD *)(*(_QWORD *)(v21 + 64) + 24LL) = 6;
          *(_DWORD *)(*(_QWORD *)(v21 + 64) + 144LL) |= 2u;
        }
      }
      CmpReorganizeHive(v21, (unsigned __int16 *)v69, a8);
      CmpLockRegistry();
      v42 = KeAbPreAcquire(v21 + 72, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 72), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(v21 + 72), 0, (__int64 *)v42, v21 + 72);
      }
      if ( v42 )
      {
        *(_BYTE *)(v42 + 18) = 1;
      }
      v43 = (__int64 *)KeAbPreAcquire(v21 + 80, 0LL);
      v44 = v43;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 80), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v21 + 80), v43, v21 + 80);
      }
      v45 = 0;
      if ( v44 )
      {
        *((_BYTE *)v44 + 18) = 1;
      }
      if ( v64 )
      {
        v45 = HvCheckAndUpdateHiveBackupTimeStamp(v21);
      }
      else
      {
        *(_BYTE *)(v21 + 195) = 1;
      }
      started = v45;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v21 + 80));
      }
      KeAbPostRelease(v21 + 80);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 72), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v21 + 72));
      }
      KeAbPostRelease(v21 + 72);
      CmpUnlockRegistry();
      if ( started >= 0 )
      {
        if ( (a8 & 0x1000000) != 0 )
        {
          started = 0;
          *(_QWORD *)(v21 + 1616) = v21 + 1608;
          *(_QWORD *)(v21 + 1608) = v21 + 1608;
        }
        else
        {
          v46 = (__int64 *)KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL);
          v47 = _interlockedbittestandset64((volatile signed __int32 *)&CmpHiveListHeadLock, 0LL);
          v48 = v46;
          if ( v47 )
          {
            ExfAcquirePushLockExclusiveEx(&CmpHiveListHeadLock, v46, (__int64)&CmpHiveListHeadLock);
          }
          if ( v48 )
          {
            *((_BYTE *)v48 + 18) = 1;
          }
          v49 = (_QWORD *)qword_140D54C70;
          v50 = (_QWORD *)(v21 + 1608);
          if ( *(__int64 **)qword_140D54C70 != &CmpHiveListHead )
          {
            __fastfail(3u);
          }
          *v50 = &CmpHiveListHead;
          *(_QWORD *)(v21 + 1616) = v49;
          *v49 = v50;
          qword_140D54C70 = v21 + 1608;
          _m_prefetchw(&CmpHiveListHeadLock);
          started = 0;
          v51 = CmpHiveListHeadLock - 16;
          if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v51 = 0LL;
          }
          if ( (CmpHiveListHeadLock & 2) != 0
            || (v52 = CmpHiveListHeadLock,
                v52 != _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&CmpHiveListHeadLock,
                         v51,
                         CmpHiveListHeadLock)) )
          {
            ExfReleasePushLock(&CmpHiveListHeadLock);
          }
          KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
          CmpRecheckHiveVolumePolicy(v21);
        }
        v53 = v73;
        *(_QWORD *)(v21 + 56) = 0LL;
        *v53 = v21;
        CmpReleaseShutdownRundown();
        v56 = 0;
        if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
        {
          CmpLogHiveInitializeEvent(v21, v64, (unsigned __int16 *)v69, v67);
        }
LABEL_79:
        CmpDetachFromRegistryProcess((__int64 *)v77);
        goto LABEL_80;
      }
      SetFailureLocation(a12, 0, 1, started, 256);
LABEL_78:
      CmpDestroyHive((volatile signed __int32 *)v21);
      if ( !v57 )
      {
        goto LABEL_80;
      }
      goto LABEL_79;
    }
    if ( *(_QWORD *)a6 )
    {
      started = ObDuplicateObject(
                  (__int64)PsInitialSystemProcess,
                  *(void **)a6,
                  0LL,
                  (unsigned __int64 *)(v21 + 1544),
                  0,
                  512,
                  2,
                  0);
      if ( started < 0 )
      {
        goto LABEL_78;
      }
      v22 = *(void **)(v21 + 1544);
      ObjectInformation = 256;
      ZwSetInformationObject(v22, ObjectHandleFlagInformation, &ObjectInformation, 2u);
    }
    v23 = *(void **)(a6 + 24);
    if ( v23 )
    {
      started = ObDuplicateObject(
                  (__int64)PsInitialSystemProcess,
                  v23,
                  0LL,
                  (unsigned __int64 *)(v21 + 1560),
                  0,
                  512,
                  2,
                  0);
      if ( started < 0 )
      {
        goto LABEL_78;
      }
      v24 = *(void **)(v21 + 1560);
      v61[0] = 256;
      ZwSetInformationObject(v24, ObjectHandleFlagInformation, v61, 2u);
    }
    if ( v63 == 1 )
    {
      v25 = *(void **)(a6 + 8);
      if ( !v25 )
      {
LABEL_64:
        v19 = v59;
        goto LABEL_65;
      }
      v26 = (HANDLE *)(v21 + 1552);
      started = ObDuplicateObject(
                  (__int64)PsInitialSystemProcess,
                  v25,
                  0LL,
                  (unsigned __int64 *)(v21 + 1552),
                  0,
                  512,
                  2,
                  0);
      if ( started < 0 )
      {
        goto LABEL_78;
      }
      v58[0] = 256;
      v27 = v58;
    }
    else
    {
      if ( v63 != 2 )
      {
        goto LABEL_64;
      }
      v28 = *(void **)(a6 + 8);
      if ( v28 )
      {
        started = ObDuplicateObject(
                    (__int64)PsInitialSystemProcess,
                    v28,
                    0LL,
                    (unsigned __int64 *)(v21 + 1576),
                    0,
                    512,
                    2,
                    0);
        if ( started < 0 )
        {
          goto LABEL_78;
        }
        v29 = *(void **)(v21 + 1576);
        v58[0] = 256;
        ZwSetInformationObject(v29, ObjectHandleFlagInformation, v58, 2u);
      }
      v30 = *(void **)(a6 + 16);
      if ( !v30 )
      {
        goto LABEL_64;
      }
      v26 = (HANDLE *)(v21 + 1584);
      started = ObDuplicateObject(
                  (__int64)PsInitialSystemProcess,
                  v30,
                  0LL,
                  (unsigned __int64 *)(v21 + 1584),
                  0,
                  512,
                  2,
                  0);
      if ( started < 0 )
      {
        goto LABEL_78;
      }
      v62 = 256;
      v27 = &v62;
    }
    ZwSetInformationObject(*v26, ObjectHandleFlagInformation, v27, 2u);
    goto LABEL_64;
  }
  started = -1073741670;
  v15 = 176;
LABEL_43:
  SetFailureLocation(a12, 0, 1, started, v15);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_80:
  if ( v56 )
  {
    goto LABEL_81;
  }
  return (unsigned int)started;
}
