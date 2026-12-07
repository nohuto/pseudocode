/*
 * XREFs of NtMapCMFModule
 * Callers:
 *     <none>
 * Callees:
 *     CMFCheckAccess
 *     CMFFlushHitsFile
 *     CMFRegisterEventTime
 *     CMFUnmapModules
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExConvertExclusiveToSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeInitializeEvent
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     memset
 *     MiMapViewInSystemSpace
 *     MiRemoveFromSystemSpace
 *     MiUnmapViewOfSection
 *     MmMapViewOfSection
 *     MUIInitializeResourceLock
 *     PsCreateSystemThreadEx
 *     ZwClose
 */

NTSTATUS NtMapCMFModule(
        ULONG What,
        ULONG Index,
        PULONG CacheIndexOut,
        PULONG CacheFlagsOut,
        PULONG ViewSizeOut,
        PVOID *BaseAddress)
{
  PULONG v6; // r15
  PULONG v7; // r12
  ULONG v8; // esi
  KPROCESSOR_MODE PreviousMode; // r13
  NTSTATUS v10; // edx
  ULONG v12; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v14; // eax
  unsigned int v15; // ebx
  _DWORD *v16; // rcx
  struct _KTHREAD *v17; // rax
  ULONG v18; // ebx
  unsigned int v19; // r12d
  int v20; // ebx
  int v21; // r15d
  int v22; // edx
  bool v23; // r13
  PVOID *v24; // rsi
  PVOID Pool2; // rax
  __int64 v26; // rax
  int v27; // r12d
  NTSTATUS v28; // eax
  signed __int64 v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  NTSTATUS v35; // [rsp+50h] [rbp-128h]
  int v36; // [rsp+58h] [rbp-120h]
  PVOID P; // [rsp+60h] [rbp-118h] BYREF
  KPROCESSOR_MODE v38; // [rsp+68h] [rbp-110h]
  unsigned int v39; // [rsp+6Ch] [rbp-10Ch]
  int v40; // [rsp+70h] [rbp-108h]
  ULONG Length[2]; // [rsp+78h] [rbp-100h] BYREF
  int v42; // [rsp+80h] [rbp-F8h]
  __int64 v43; // [rsp+88h] [rbp-F0h] BYREF
  __int64 *v44; // [rsp+90h] [rbp-E8h]
  unsigned int v45; // [rsp+98h] [rbp-E0h]
  HANDLE Handle; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v47; // [rsp+A8h] [rbp-D0h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-C0h]
  __int128 v49; // [rsp+C8h] [rbp-B0h]
  __int64 v50; // [rsp+D8h] [rbp-A0h]
  unsigned __int64 v51; // [rsp+E0h] [rbp-98h] BYREF
  _KEVENT Event; // [rsp+E8h] [rbp-90h] BYREF
  __int128 v53; // [rsp+100h] [rbp-78h] BYREF
  __int128 v54; // [rsp+110h] [rbp-68h]
  __int128 v55; // [rsp+120h] [rbp-58h]
  struct _KTHREAD *v57; // [rsp+138h] [rbp-40h]

  v6 = CacheFlagsOut;
  v7 = CacheIndexOut;
  v8 = Index;
  v53 = 0LL;
  v54 = 0LL;
  *(_QWORD *)&v55 = 0LL;
  DWORD2(v55) = 0;
  v43 = 0LL;
  memset(&Event, 0, sizeof(Event));
  Handle = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  P = 0LL;
  *(_QWORD *)Length = 0LL;
  v36 = 0;
  v39 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v38 = PreviousMode;
  if ( !PreviousMode || InitSafeBootMode )
  {
    v10 = STATUS_UNSUCCESSFUL;
LABEL_3:
    v35 = v10;
    goto LABEL_118;
  }
  if ( (What & 0xFFE0FE81) != 0 )
  {
LABEL_6:
    v10 = STATUS_INVALID_PARAMETER;
    goto LABEL_3;
  }
  v10 = MUIInitializeResourceLock((volatile signed __int64 *)&CMFLock);
  v35 = v10;
  if ( (v10 & 0xC0000000) == 0xC0000000 )
  {
    goto LABEL_118;
  }
  if ( (What & 0x20000) != 0 )
  {
    if ( (What & 0x180000) != 0 && (What & 0x40000) != 0 || (What & 0x180000) == 0x180000 )
    {
      goto LABEL_6;
    }
    v12 = What & 0x1C0000;
    if ( v12 == (CMFFlagsCache & 0x1C0000) )
    {
LABEL_12:
      v10 = 0;
      goto LABEL_3;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(CMFLock, 1u);
    if ( v12 != (CMFFlagsCache & 0x1C0000) )
    {
      if ( CMFDirectorySectionPointer )
      {
        if ( !v12 )
        {
          v35 = STATUS_NOT_SUPPORTED;
LABEL_31:
          ExReleaseResourceLite(CMFLock);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v10 = v35;
          goto LABEL_118;
        }
        if ( CMFDirectorySectionPointer )
        {
          v14 = 0x80000000;
          v45 = 0x80000000;
          if ( (CMFFlagsCache & 0x1C0000) != 0 )
          {
            v14 = -1073741824;
          }
          v45 = v14;
          v35 = CMFCheckAccess((__int64)CMFDirectorySectionPointer, v14, PreviousMode);
          if ( (v35 & 0xC0000000) == 0xC0000000 )
          {
            goto LABEL_31;
          }
        }
      }
      v15 = CMFFlagsCache & 0xFFE3FFFF | v12;
      CMFFlagsCache = v15;
      if ( CMFDirectorySectionPointer && ((v15 & 0x80000) != 0 || (v15 & 0x100000) != 0) )
      {
        P = 0LL;
        *(_QWORD *)Length = 104LL;
        v43 = 0LL;
        v51 = 0LL;
        if ( (int)MiMapViewInSystemSpace(
                    (__int64)CMFDirectorySectionPointer,
                    &P,
                    (unsigned __int64 *)Length,
                    &v51,
                    0LL,
                    0LL) >= 0 )
        {
          v16 = P;
          if ( P )
          {
            if ( *(_QWORD *)Length >= 0x68uLL )
            {
              *((_DWORD *)P + 12) &= 0xFFE3FFFF;
              v16[12] |= (CMFFlagsCache & 0x80000) != 0 ? 0x80000 : 0x100000;
              v16 = P;
            }
            MiRemoveFromSystemSpace((ULONG_PTR)v16, 1);
            P = 0LL;
          }
        }
        CMFUnmapModules((CMFFlagsCache & 0x100000) != 0 ? 304 : 32);
        CMFRegisterEventTime(4u);
      }
    }
    v35 = 0;
    goto LABEL_31;
  }
  v17 = KeGetCurrentThread();
  --v17->KernelApcDisable;
  ExAcquireResourceSharedLite(CMFLock, 1u);
  if ( !CMFFlagsCache )
  {
    v18 = What | 1;
LABEL_49:
    v19 = v18 & 0xFFFFFECF;
    v39 = v19;
    v20 = v18 & 0x130;
    v40 = (v19 & 0x40) != 0 ? 4 : 2;
    v21 = (v19 & 0x40) != 0 ? -1073741824 : 0x80000000;
    v42 = v21;
    v36 = 10000;
    switch ( v20 )
    {
      case 16:
        if ( (unsigned int)CMFCacheIndex < 0x2710 )
        {
          v36 = CMFCacheIndex;
LABEL_58:
          v23 = (v19 & 2) != 0;
          v24 = &CMFDirectorySectionPointer;
LABEL_69:
          v44 = (__int64 *)v24;
          v26 = (__int64)*v24;
          goto LABEL_73;
        }
        if ( v8 < 0x2710 )
        {
          v36 = v8;
          goto LABEL_58;
        }
        if ( CMFFirstAccess )
        {
          CMFRegisterEventTime(1u);
          CMFFirstAccess = 0;
        }
        break;
      case 32:
        if ( v8 < 0x1E && CMFCacheIndex != 10000 )
        {
          v36 = CMFCacheIndex;
          if ( !CMFSegmentSectionPointer )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'cmfP');
            P = Pool2;
            if ( !Pool2 )
            {
              v35 = STATUS_NO_MEMORY;
              goto LABEL_98;
            }
            memset(Pool2, 0, 0xF0uLL);
            if ( _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&CMFSegmentSectionPointer,
                   (signed __int64)P,
                   0LL) )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v19 = v39;
          }
          v23 = (v19 & 4) != 0;
          v24 = (PVOID *)((char *)CMFSegmentSectionPointer + 8 * v8);
          goto LABEL_69;
        }
        break;
      case 256:
        v36 = CMFCacheIndex;
        v24 = &CMFHitsSectionPointer;
        v44 = (__int64 *)&CMFHitsSectionPointer;
        if ( CMFHitsSectionPointer )
        {
          goto LABEL_87;
        }
        CMFHitsLastFlushTime = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v26 = 0LL;
        v23 = (v19 & 8) != 0;
        v19 = v39;
        v24 = (PVOID *)v44;
LABEL_73:
        if ( !v26 )
        {
          ExReleaseResourceLite(CMFLock);
          ExAcquireResourceExclusiveLite(CMFLock, 1u);
          if ( ((CMFFlagsCache ^ v19) & 0x1C0000) != 0 && (CMFFlagsCache & 0x180000) != 0 )
          {
            v22 = -1073741823;
            goto LABEL_56;
          }
          v21 = v42;
          if ( *v24 )
          {
            v27 = v40;
          }
          else
          {
            LODWORD(v47) = 0x8000000;
            *(_QWORD *)((char *)&v47 + 4) = __PAIR64__(v42, v36);
            BYTE12(v47) = v23;
            *((_QWORD *)&v48 + 1) = __PAIR64__(Index, v19);
            v27 = v40;
            LODWORD(v49) = v40;
            *((_QWORD *)&v49 + 1) = v24;
            LODWORD(v50) = v20;
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            *(_QWORD *)&v48 = &Event;
            LODWORD(v53) = 48;
            *((_QWORD *)&v53 + 1) = 0LL;
            DWORD2(v54) = 512;
            *(_QWORD *)&v54 = 0LL;
            v55 = 0LL;
            v35 = PsCreateSystemThreadEx(
                    (__int64)&Handle,
                    0x1FFFFF,
                    &v53,
                    0LL,
                    0LL,
                    (__int64)CMFSystemThreadRoutine,
                    (__int64)&v47,
                    0LL,
                    0LL);
            if ( (v35 & 0xC0000000) == 0xC0000000 )
            {
              goto LABEL_98;
            }
            ZwClose(Handle);
            v28 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v35 = v28;
            if ( v28 )
            {
              if ( v28 >= 0 )
              {
                v35 = STATUS_UNSUCCESSFUL;
              }
              goto LABEL_98;
            }
            v39 = DWORD2(v48);
            v35 = DWORD1(v49);
            if ( (DWORD1(v49) & 0xC0000000) == 0xC0000000 )
            {
LABEL_98:
              v7 = CacheIndexOut;
              goto LABEL_99;
            }
            if ( v20 == 16 )
            {
              CMFRegisterEventTime(2u);
            }
          }
          ExConvertExclusiveToSharedLite(CMFLock);
LABEL_88:
          P = 0LL;
          *(_QWORD *)Length = 0LL;
          v43 = 0LL;
          if ( BaseAddress )
          {
            if ( v20 == 256 || (v35 = CMFCheckAccess((__int64)*v24, v21, v38), (v35 & 0xC0000000) != 0xC0000000) )
            {
              v57 = KeGetCurrentThread();
              v35 = MmMapViewOfSection(
                      *v44,
                      (__int64)v57->ApcState.Process,
                      (__int64 *)&P,
                      0LL,
                      0LL,
                      (unsigned int *)&v43,
                      (__int64 *)Length,
                      1,
                      0x400000,
                      v27);
              if ( (v35 & 0xC0000000) == 0xC0000000 )
              {
                P = 0LL;
              }
              else if ( v20 == 256 )
              {
                v29 = CMFHitsLastFlushTime;
                if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > CMFHitsLastFlushTime + 36000000000LL
                  && v29 == _InterlockedCompareExchange64(
                              &CMFHitsLastFlushTime,
                              *(signed __int64 *)&SharedUserData.SystemTime.LowPart,
                              CMFHitsLastFlushTime)
                  && (int)CMFFlushHitsFile(P, *(unsigned __int64 *)Length) < 0 )
                {
                  _InterlockedCompareExchange64(
                    &CMFHitsLastFlushTime,
                    v29,
                    *(signed __int64 *)&SharedUserData.SystemTime.LowPart);
                }
              }
            }
          }
          goto LABEL_98;
        }
LABEL_87:
        v27 = v40;
        goto LABEL_88;
    }
    v22 = -1073741811;
LABEL_56:
    v35 = v22;
    goto LABEL_98;
  }
  if ( (CMFFlagsCache & 0xF) != 0 )
  {
    v18 = CMFFlagsCache & 0xF | What & 0xFFFFFFF0;
  }
  else
  {
    v18 = What | 1;
  }
  if ( (CMFFlagsCache & 0x100000) != 0 )
  {
    if ( (v18 & 0x10000) == 0 )
    {
      v35 = STATUS_FILE_INVALID;
      goto LABEL_100;
    }
    v18 |= 0x100000u;
    goto LABEL_47;
  }
  if ( (CMFFlagsCache & 0x80000) == 0 )
  {
    if ( (CMFFlagsCache & 0x40000) != 0 )
    {
      v18 |= 0x40000u;
    }
    goto LABEL_47;
  }
  if ( (v18 & 0x130) != 0x20 || (v18 & 0x10000) != 0 )
  {
    v18 |= 0x80000u;
LABEL_47:
    v8 = Index;
    goto LABEL_49;
  }
  v35 = STATUS_FILE_INVALID;
LABEL_99:
  v6 = CacheFlagsOut;
LABEL_100:
  ExReleaseResourceLite(CMFLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v10 = v35;
  if ( (v35 & 0xC0000000) != 0xC0000000 )
  {
    v30 = 0x7FFFFFFF0000LL;
    if ( BaseAddress )
    {
      v31 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)BaseAddress < 0x7FFFFFFF0000LL )
      {
        v31 = (__int64)BaseAddress;
      }
      *(_QWORD *)v31 = *(_QWORD *)v31;
      *BaseAddress = P;
      P = 0LL;
    }
    if ( ViewSizeOut )
    {
      v32 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ViewSizeOut < 0x7FFFFFFF0000LL )
      {
        v32 = (__int64)ViewSizeOut;
      }
      *(_DWORD *)v32 = *(_DWORD *)v32;
      *ViewSizeOut = Length[0];
    }
    if ( v7 )
    {
      v33 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v7 < 0x7FFFFFFF0000LL )
      {
        v33 = (__int64)v7;
      }
      *(_DWORD *)v33 = *(_DWORD *)v33;
      *v7 = v36;
    }
    if ( v6 )
    {
      if ( (unsigned __int64)v6 < 0x7FFFFFFF0000LL )
      {
        v30 = (__int64)v6;
      }
      *(_DWORD *)v30 = *(_DWORD *)v30;
      *v6 = v39;
    }
    goto LABEL_12;
  }
LABEL_118:
  if ( P )
  {
    MiUnmapViewOfSection((__int64)KeGetCurrentThread()->ApcState.Process, (unsigned __int64)P, 0, 0);
    return v35;
  }
  return v10;
}
