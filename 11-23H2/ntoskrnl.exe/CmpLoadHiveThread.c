/*
 * XREFs of CmpLoadHiveThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpApplyAdminSdOnHiveFiles
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDiskFullWarning
 *     CmpDoFileSetSizeEx
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpGetFileSize
 *     CmpInitBackupHive
 *     CmpInitHiveFromFile
 *     CmpInitializeThreadInfo
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogFailureToGetFileSize
 *     CmpMarkCurrentValueDirty
 *     CmpOpenHiveFile
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExIsSoftBoot
 *     ExRaiseHardError
 *     HvLockHiveFlusherExclusive
 *     HvpDropPagedBins
 *     HvUnlockHiveFlusherExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset
 *     PsTerminateSystemThread
 *     RtlAppendStringToString
 *     RtlAreBitsClear
 *     RtlNumberOfSetBits
 *     RtlSetAllBits
 *     RtlSetBits
 *     SetFailureLocation
 */

__int64 __fastcall CmpLoadHiveThread(__int64 a1)
{
  int v1; // edi
  unsigned int v2; // r12d
  __int64 v3; // r14
  ULONG_PTR inited; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  wchar_t *v8; // rsi
  int v9; // eax
  int v10; // eax
  wchar_t *v11; // rcx
  wchar_t *v13; // r12
  int v14; // eax
  STRING *v15; // r12
  unsigned int v16; // r15d
  void *v17; // r13
  void *v18; // r12
  NTSTATUS FileSize; // eax
  __int64 v20; // rcx
  int v21; // ebx
  void *v22; // r15
  NTSTATUS v23; // eax
  __int64 v24; // rcx
  int v25; // ebx
  __int128 v26; // xmm0
  __int64 v27; // rax
  int v28; // r13d
  ULONG v29; // ebx
  ULONG i; // r15d
  ULONG v31; // eax
  wchar_t *v32; // r15
  __int64 v33; // rax
  __int64 v34; // r12
  _KEVENT *v35; // r15
  int v36; // r13d
  signed __int64 *v37; // rsi
  __int64 v38; // r15
  signed __int64 *v39; // rsi
  __int64 v40; // rbx
  int v41; // [rsp+38h] [rbp-D0h]
  int v42; // [rsp+40h] [rbp-C8h]
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  ULONG_PTR v44; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *v46; // [rsp+70h] [rbp-98h]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-90h]
  int v48; // [rsp+80h] [rbp-88h] BYREF
  int v49; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-80h] BYREF
  ULONG Length[2]; // [rsp+90h] [rbp-78h] BYREF
  STRING *Source; // [rsp+98h] [rbp-70h]
  __int64 v53; // [rsp+A0h] [rbp-68h]
  void *v54; // [rsp+A8h] [rbp-60h] BYREF
  void *v55; // [rsp+B0h] [rbp-58h] BYREF
  void *v56; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v58; // [rsp+C8h] [rbp-40h] BYREF
  STRING *v59; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v60; // [rsp+E0h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter2[54]; // [rsp+F8h] [rbp-10h] BYREF

  v1 = 0;
  v53 = a1;
  v2 = a1;
  v44 = 0LL;
  v50 = 0;
  v57 = 0LL;
  v48 = 0;
  v55 = 0LL;
  v60 = 0LL;
  v49 = 0;
  v56 = 0LL;
  LOBYTE(v43) = 0;
  LODWORD(v45) = 0;
  v54 = 0LL;
  memset(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
  *(_QWORD *)Length = 0LL;
  CmpInitializeThreadInfo((__int64)&v60);
  v3 = 23LL * v2;
  BugCheckParameter3 = v2;
  LODWORD(inited) = 0;
  KeWaitForSingleObject(&CmpMachineHiveList[v3 + 8], Executive, 0, 0, 0LL);
  if ( v2 == CmpCheckHiveIndex )
  {
    KeWaitForSingleObject(&CmpLoadWorkerDebugEvent, Executive, 0, 0, 0LL);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  v8 = CmpMachineHiveList[v3 + 3];
  BYTE2(CmpMachineHiveList[v3 + 7]) = 1;
  if ( v8 )
  {
    v13 = v8 + 80;
    v44 = (ULONG_PTR)v8;
    v14 = *((_DWORD *)v8 + 40);
    v46 = v8 + 80;
    if ( (v14 & 0x8001) != 0 )
    {
      if ( CmpMiniNTBoot || CmpVolatileBoot )
      {
        if ( (v14 & 2) != 0 )
        {
          CmpLockRegistry();
          HvLockHiveFlusherExclusive((__int64)v8);
          *(_DWORD *)v13 &= ~2u;
          HvUnlockHiveFlusherExclusive((__int64)v8);
          CmpUnlockRegistry();
        }
        *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
        SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
        RtlAppendStringToString(&SystemHiveFullPathName, (const STRING *)&CmpMachineHiveList[v3 + 21]);
      }
      v36 = v53;
    }
    else
    {
      v15 = (STRING *)&CmpMachineHiveList[v3 + 21];
      Source = v15;
      LODWORD(inited) = CmpOpenHiveFile(
                          (UNICODE_STRING *)v15,
                          0,
                          &v54,
                          (int *)&v45,
                          7u,
                          0LL,
                          (int *)Length,
                          0LL,
                          0LL,
                          (__int64)BugCheckParameter2);
      if ( (inited & 0x80000000) != 0LL )
      {
        goto LABEL_99;
      }
      v16 = (16 * ((_DWORD)v45 == 2)) | 2;
      LODWORD(inited) = CmpOpenHiveFile(
                          (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21],
                          4,
                          &v55,
                          &v48,
                          v16,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          (__int64)BugCheckParameter2);
      if ( (inited & 0x80000000) != 0LL )
      {
        v1 = 16;
        goto LABEL_99;
      }
      LODWORD(inited) = CmpOpenHiveFile(
                          (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21],
                          5,
                          &v56,
                          &v49,
                          v16,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          (__int64)BugCheckParameter2);
      if ( (inited & 0x80000000) != 0LL )
      {
        v1 = 32;
        goto LABEL_99;
      }
      v17 = v54;
      LODWORD(inited) = CmpGetFileSize(v54, &v57);
      if ( (inited & 0x80000000) != 0LL )
      {
        v1 = 40;
        goto LABEL_99;
      }
      v18 = v55;
      FileSize = CmpGetFileSize(v55, &v58);
      v21 = FileSize;
      if ( FileSize < 0 )
      {
        CmpLogFailureToGetFileSize(v20, 4LL, (unsigned int)FileSize);
        *((_QWORD *)v8 + 7) = BugCheckParameter2;
        BugCheckParameter2[0] = (ULONG_PTR)v8;
        SetFailureLocation((__int64)BugCheckParameter2, 1, 22, v21, 43);
        *(_QWORD *)&v58 = 0LL;
      }
      v22 = v56;
      v23 = CmpGetFileSize(v56, (_QWORD *)&v58 + 1);
      v25 = v23;
      if ( v23 < 0 )
      {
        CmpLogFailureToGetFileSize(v24, 5LL, (unsigned int)v23);
        *((_QWORD *)v8 + 7) = BugCheckParameter2;
        BugCheckParameter2[0] = (ULONG_PTR)v8;
        SetFailureLocation((__int64)BugCheckParameter2, 1, 22, v25, 45);
        *((_QWORD *)&v58 + 1) = 0LL;
      }
      CmpBecomeActiveFlusherAndReconciler((__int64)v8);
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v8);
      v26 = v58;
      v27 = v57;
      *((_QWORD *)v8 + 193) = v17;
      *((_QWORD *)v8 + 197) = v18;
      v13 = v46;
      *((_QWORD *)v8 + 198) = v22;
      *((_QWORD *)v8 + 225) = v27;
      *((_OWORD *)v8 + 113) = v26;
      *(_DWORD *)v13 &= ~2u;
      v28 = *((_DWORD *)v8 + 1028) & 0x8000;
      *((_DWORD *)v8 + 1028) = HIDWORD(CmpMachineHiveList[v3 + 4]);
      *((_DWORD *)v8 + 47) = Length[1];
      if ( (int)CmpDoFileSetSizeEx((__int64)v8, 0, (unsigned int)(*((_DWORD *)v8 + 70) + 4096), 1) < 0 )
      {
        CmpCannotWriteConfiguration = 1;
      }
      HvUnlockHiveFlusherExclusive((__int64)v8);
      CmpUnlockRegistry();
      if ( v28 )
      {
        LODWORD(inited) = CmpRecoverFlushProtocolStateFromFiles((ULONG_PTR)v8, (__int64)BugCheckParameter2);
        if ( (inited & 0x80000000) != 0LL )
        {
          v15 = Source;
          v1 = 72;
          goto LABEL_99;
        }
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v8);
      v29 = Length[0];
      if ( *((_DWORD *)v8 + 34) != Length[0] )
      {
        for ( i = 0; i < *((_DWORD *)v8 + 22); i += v29 )
        {
          if ( !RtlAreBitsClear((PRTL_BITMAP)(v8 + 44), i, v29) )
          {
            RtlSetBits((PRTL_BITMAP)(v8 + 44), i, v29);
          }
        }
        v31 = RtlNumberOfSetBits((PRTL_BITMAP)(v8 + 44));
        v13 = v46;
        *((_DWORD *)v8 + 26) = v31;
        *((_DWORD *)v8 + 34) = v29;
      }
      v32 = v8 + 32;
      v33 = *((_QWORD *)v8 + 8);
      if ( *(_DWORD *)(v33 + 4092) || (*(_DWORD *)(v33 + 4088) & 4) != 0 || v28 )
      {
        RtlSetAllBits((PRTL_BITMAP)(v8 + 44));
        *((_DWORD *)v8 + 26) = *((_DWORD *)v8 + 22);
      }
      HvUnlockHiveFlusherExclusive((__int64)v8);
      CmpUnlockRegistry();
      CmpLockRegistryExclusive();
      v36 = v53;
      if ( (_DWORD)v53 == 3 )
      {
        v39 = (signed __int64 *)(v8 + 36);
        v40 = KeAbPreAcquire((__int64)v39, 0LL);
        if ( _InterlockedCompareExchange64(v39, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v39, 0, (__int64 *)v40, (__int64)v39);
        }
        if ( v40 )
        {
          *(_BYTE *)(v40 + 18) = 1;
        }
        CmpMarkCurrentValueDirty(v44, *(unsigned int *)(*(_QWORD *)v32 + 36LL));
        if ( _InterlockedCompareExchange64(v39, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v39);
        }
        KeAbPostRelease((ULONG_PTR)v39);
        v8 = (wchar_t *)v44;
      }
      CmpMachineHiveList[v3 + 6] = v8;
      LODWORD(inited) = HvpDropPagedBins((ULONG_PTR)v8);
      if ( (inited & 0x80000000) != 0LL )
      {
        v15 = Source;
        v1 = 80;
LABEL_99:
        *((_QWORD *)v8 + 7) = BugCheckParameter2;
        BugCheckParameter2[0] = (ULONG_PTR)v8;
        SetFailureLocation((__int64)BugCheckParameter2, 0, 22, inited, v1);
        CmpPuntBoot = 1;
        v59 = v15;
        ExRaiseHardError(0xC0000218, 1u, 1, (char *)&v59, 1, &v50);
        KeBugCheckEx(0x74u, 2uLL, 1uLL, BugCheckParameter3, (int)inited);
      }
      CmpUnlockRegistry();
      CmpFinishBeingActiveFlusherAndReconciler((__int64)v8);
      if ( *(_DWORD *)(*(_QWORD *)v32 + 4092LL) || (*(_DWORD *)(*(_QWORD *)v32 + 4088LL) & 4) != 0 )
      {
        if ( !ExIsSoftBoot() )
        {
          CmpFlushHive((ULONG_PTR)v8, 0xCu);
        }
        CmpLockRegistry();
        HvLockHiveFlusherExclusive((__int64)v8);
        *(_DWORD *)(*(_QWORD *)v32 + 4092LL) = 0;
        *(_DWORD *)(*(_QWORD *)v32 + 4088LL) &= ~4u;
        HvUnlockHiveFlusherExclusive((__int64)v8);
        CmpUnlockRegistry();
      }
      if ( CmpCannotWriteConfiguration )
      {
        CmpDiskFullWarning();
      }
      SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
      *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
      RtlAppendStringToString(&SystemHiveFullPathName, Source);
      if ( CmpDoIdleProcessing && CmpInitBackupHive((__int64)v8, CmpMachineHiveList[v3]) < 0 )
      {
        CmpDoIdleProcessing = 0;
      }
    }
    *((_DWORD *)v8 + 1028) |= 4u;
    if ( v36 == 3 )
    {
      CmpLockRegistry();
      v37 = (signed __int64 *)(v8 + 36);
      v38 = KeAbPreAcquire((__int64)v37, 0LL);
      if ( _InterlockedCompareExchange64(v37, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v37, 0, (__int64 *)v38, (__int64)v37);
      }
      if ( v38 )
      {
        *(_BYTE *)(v38 + 18) = 1;
      }
      *(_DWORD *)v13 |= 0x200u;
      if ( _InterlockedCompareExchange64(v37, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v37);
      }
      KeAbPostRelease((ULONG_PTR)v37);
      CmpUnlockRegistry();
      v8 = (wchar_t *)v44;
    }
    goto LABEL_13;
  }
  inited = (int)CmpInitHiveFromFile(
                  (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21],
                  (int)CmpMachineHiveList[v3 + 4],
                  &v44,
                  (char *)&CmpMachineHiveList[v3 + 7] + 3,
                  22609921,
                  0LL,
                  v41,
                  v42,
                  (__int64)&v43,
                  BugCheckParameter2);
  v5 = 3221225524LL;
  if ( v2 == 6 && !BYTE4(CmpMachineHiveList[v3 + 7]) && ((_DWORD)inited == -1073741772 || (_DWORD)inited == -1073741765)
    || (v9 = (int)CmpMachineHiveList[v3 + 4], (v9 & 0x8000) != 0)
    && !BYTE4(CmpMachineHiveList[v3 + 7])
    && (_DWORD)inited == -1073741772 )
  {
    LODWORD(inited) = 0;
    goto LABEL_18;
  }
  if ( (_DWORD)inited == -1073741431 )
  {
    if ( CmpIsHiveLoadUnloadRundownActive() )
    {
      goto LABEL_18;
    }
LABEL_90:
    CmpPuntBoot = 1;
    KeBugCheckEx(0x74u, 2uLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3, inited);
  }
  if ( (inited & 0x80000000) != 0LL )
  {
    goto LABEL_90;
  }
  v8 = (wchar_t *)v44;
  if ( (v9 & 0x8000) == 0 && (!*(_QWORD *)(v44 + 1576) || !*(_QWORD *)(v44 + 1584)) )
  {
    goto LABEL_90;
  }
  *(_DWORD *)(v44 + 4112) = HIDWORD(CmpMachineHiveList[v3 + 4]) | 4;
  CmpMachineHiveList[v3 + 6] = v8;
  if ( (_BYTE)v43 )
  {
    CmpInitRmLogOnLoad = 1;
    v34 = 7LL;
    v35 = &stru_140C026D0;
    do
    {
      KeSetEvent(v35, 0, 0);
      v35 = (_KEVENT *)((char *)v35 + 184);
      --v34;
    }
    while ( v34 );
  }
  if ( (*((_DWORD *)v8 + 40) & 0x8001) == 0
    && CmpDoIdleProcessing
    && CmpInitBackupHive((__int64)v8, CmpMachineHiveList[v3]) < 0 )
  {
    CmpDoIdleProcessing = 0;
  }
LABEL_13:
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v6, v5, v7) )
  {
    if ( (*((_DWORD *)v8 + 40) & 0x8001) == 0 )
    {
      if ( *((_QWORD *)v8 + 193) )
      {
        v10 = CmpApplyAdminSdOnHiveFiles((ULONG_PTR)v8, (ULONG_PTR)CmpMachineHiveList[v3]);
        LODWORD(inited) = v10;
        if ( v10 < 0 )
        {
          KeBugCheckEx(0x51u, 0x13uLL, (ULONG_PTR)v8, (ULONG_PTR)CmpMachineHiveList[v3], v10);
        }
      }
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    LODWORD(inited) = -1073741431;
  }
LABEL_18:
  BYTE1(CmpMachineHiveList[v3 + 7]) = 1;
  KeSetEvent((PRKEVENT)&CmpMachineHiveList[v3 + 11], 0, 0);
  if ( _InterlockedIncrement(&CmpLoadWorkerIncrement) == 6 && (unsigned int)CmpCheckHiveIndex < 7 )
  {
    KeSetEvent(&CmpLoadWorkerDebugEvent, 0, 0);
  }
  v11 = CmpMachineHiveList[v3 + 22];
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
    *(_OWORD *)&CmpMachineHiveList[v3 + 21] = 0LL;
  }
  PsTerminateSystemThread(inited);
  return CmCleanupThreadInfo((__int64 *)&v60);
}
