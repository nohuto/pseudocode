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
  wchar_t *v5; // rsi
  int v6; // eax
  int v7; // eax
  wchar_t *v8; // rcx
  wchar_t *v10; // r12
  int v11; // eax
  STRING *v12; // r12
  unsigned int v13; // r15d
  void *v14; // r13
  void *v15; // r12
  NTSTATUS FileSize; // eax
  __int64 v17; // rcx
  int v18; // ebx
  void *v19; // r15
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  int v22; // ebx
  __int128 v23; // xmm0
  __int64 v24; // rax
  int v25; // r13d
  ULONG v26; // ebx
  ULONG i; // r15d
  ULONG v28; // eax
  wchar_t *v29; // r15
  __int64 v30; // rax
  __int64 v31; // r12
  _KEVENT *v32; // r15
  int v33; // r13d
  signed __int64 *v34; // rsi
  __int64 v35; // r15
  signed __int64 *v36; // rsi
  __int64 v37; // rbx
  int v38; // [rsp+38h] [rbp-D0h]
  int v39; // [rsp+40h] [rbp-C8h]
  __int64 v40; // [rsp+58h] [rbp-B0h] BYREF
  ULONG_PTR v41; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *v43; // [rsp+70h] [rbp-98h]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-90h]
  int v45; // [rsp+80h] [rbp-88h] BYREF
  int v46; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v47; // [rsp+88h] [rbp-80h] BYREF
  ULONG Length[2]; // [rsp+90h] [rbp-78h] BYREF
  STRING *Source; // [rsp+98h] [rbp-70h]
  __int64 v50; // [rsp+A0h] [rbp-68h]
  void *v51; // [rsp+A8h] [rbp-60h] BYREF
  void *v52; // [rsp+B0h] [rbp-58h] BYREF
  void *v53; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v55; // [rsp+C8h] [rbp-40h] BYREF
  STRING *v56; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v57; // [rsp+E0h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter2[54]; // [rsp+F8h] [rbp-10h] BYREF

  v1 = 0;
  v50 = a1;
  v2 = a1;
  v41 = 0LL;
  v47 = 0;
  v54 = 0LL;
  v45 = 0;
  v52 = 0LL;
  v57 = 0LL;
  v46 = 0;
  v53 = 0LL;
  LOBYTE(v40) = 0;
  LODWORD(v42) = 0;
  v51 = 0LL;
  memset(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
  *(_QWORD *)Length = 0LL;
  CmpInitializeThreadInfo((__int64)&v57);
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
  v5 = CmpMachineHiveList[v3 + 3];
  BYTE2(CmpMachineHiveList[v3 + 7]) = 1;
  if ( v5 )
  {
    v10 = v5 + 80;
    v41 = (ULONG_PTR)v5;
    v11 = *((_DWORD *)v5 + 40);
    v43 = v5 + 80;
    if ( (v11 & 0x8001) != 0 )
    {
      if ( CmpMiniNTBoot || CmpVolatileBoot )
      {
        if ( (v11 & 2) != 0 )
        {
          CmpLockRegistry();
          HvLockHiveFlusherExclusive((__int64)v5);
          *(_DWORD *)v10 &= ~2u;
          HvUnlockHiveFlusherExclusive((__int64)v5);
          CmpUnlockRegistry();
        }
        *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
        SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
        RtlAppendStringToString(&SystemHiveFullPathName, (const STRING *)&CmpMachineHiveList[v3 + 21]);
      }
      v33 = v50;
    }
    else
    {
      v12 = (STRING *)&CmpMachineHiveList[v3 + 21];
      Source = v12;
      LODWORD(inited) = CmpOpenHiveFile(
                          (UNICODE_STRING *)v12,
                          0,
                          &v51,
                          (int *)&v42,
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
      v13 = (16 * ((_DWORD)v42 == 2)) | 2;
      LODWORD(inited) = CmpOpenHiveFile(
                          (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21],
                          4,
                          &v52,
                          &v45,
                          v13,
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
                          &v53,
                          &v46,
                          v13,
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
      v14 = v51;
      LODWORD(inited) = CmpGetFileSize(v51, &v54);
      if ( (inited & 0x80000000) != 0LL )
      {
        v1 = 40;
        goto LABEL_99;
      }
      v15 = v52;
      FileSize = CmpGetFileSize(v52, &v55);
      v18 = FileSize;
      if ( FileSize < 0 )
      {
        CmpLogFailureToGetFileSize(v17, 4LL, (unsigned int)FileSize);
        *((_QWORD *)v5 + 7) = BugCheckParameter2;
        BugCheckParameter2[0] = (ULONG_PTR)v5;
        SetFailureLocation((__int64)BugCheckParameter2, 1, 22, v18, 43);
        *(_QWORD *)&v55 = 0LL;
      }
      v19 = v53;
      v20 = CmpGetFileSize(v53, (_QWORD *)&v55 + 1);
      v22 = v20;
      if ( v20 < 0 )
      {
        CmpLogFailureToGetFileSize(v21, 5LL, (unsigned int)v20);
        *((_QWORD *)v5 + 7) = BugCheckParameter2;
        BugCheckParameter2[0] = (ULONG_PTR)v5;
        SetFailureLocation((__int64)BugCheckParameter2, 1, 22, v22, 45);
        *((_QWORD *)&v55 + 1) = 0LL;
      }
      CmpBecomeActiveFlusherAndReconciler((__int64)v5);
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v5);
      v23 = v55;
      v24 = v54;
      *((_QWORD *)v5 + 193) = v14;
      *((_QWORD *)v5 + 197) = v15;
      v10 = v43;
      *((_QWORD *)v5 + 198) = v19;
      *((_QWORD *)v5 + 225) = v24;
      *((_OWORD *)v5 + 113) = v23;
      *(_DWORD *)v10 &= ~2u;
      v25 = *((_DWORD *)v5 + 1028) & 0x8000;
      *((_DWORD *)v5 + 1028) = HIDWORD(CmpMachineHiveList[v3 + 4]);
      *((_DWORD *)v5 + 47) = Length[1];
      if ( (int)CmpDoFileSetSizeEx((__int64)v5, 0, (unsigned int)(*((_DWORD *)v5 + 70) + 4096), 1) < 0 )
      {
        CmpCannotWriteConfiguration = 1;
      }
      HvUnlockHiveFlusherExclusive((__int64)v5);
      CmpUnlockRegistry();
      if ( v25 )
      {
        LODWORD(inited) = CmpRecoverFlushProtocolStateFromFiles((ULONG_PTR)v5, (__int64)BugCheckParameter2);
        if ( (inited & 0x80000000) != 0LL )
        {
          v12 = Source;
          v1 = 72;
          goto LABEL_99;
        }
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v5);
      v26 = Length[0];
      if ( *((_DWORD *)v5 + 34) != Length[0] )
      {
        for ( i = 0; i < *((_DWORD *)v5 + 22); i += v26 )
        {
          if ( !RtlAreBitsClear((PRTL_BITMAP)(v5 + 44), i, v26) )
          {
            RtlSetBits((PRTL_BITMAP)(v5 + 44), i, v26);
          }
        }
        v28 = RtlNumberOfSetBits((PRTL_BITMAP)(v5 + 44));
        v10 = v43;
        *((_DWORD *)v5 + 26) = v28;
        *((_DWORD *)v5 + 34) = v26;
      }
      v29 = v5 + 32;
      v30 = *((_QWORD *)v5 + 8);
      if ( *(_DWORD *)(v30 + 4092) || (*(_DWORD *)(v30 + 4088) & 4) != 0 || v25 )
      {
        RtlSetAllBits((PRTL_BITMAP)(v5 + 44));
        *((_DWORD *)v5 + 26) = *((_DWORD *)v5 + 22);
      }
      HvUnlockHiveFlusherExclusive((__int64)v5);
      CmpUnlockRegistry();
      CmpLockRegistryExclusive();
      v33 = v50;
      if ( (_DWORD)v50 == 3 )
      {
        v36 = (signed __int64 *)(v5 + 36);
        v37 = KeAbPreAcquire((__int64)v36, 0LL);
        if ( _InterlockedCompareExchange64(v36, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v36, 0, (__int64 *)v37, (__int64)v36);
        }
        if ( v37 )
        {
          *(_BYTE *)(v37 + 18) = 1;
        }
        CmpMarkCurrentValueDirty(v41, *(unsigned int *)(*(_QWORD *)v29 + 36LL));
        if ( _InterlockedCompareExchange64(v36, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v36);
        }
        KeAbPostRelease((ULONG_PTR)v36);
        v5 = (wchar_t *)v41;
      }
      CmpMachineHiveList[v3 + 6] = v5;
      LODWORD(inited) = HvpDropPagedBins((ULONG_PTR)v5);
      if ( (inited & 0x80000000) != 0LL )
      {
        v12 = Source;
        v1 = 80;
LABEL_99:
        *((_QWORD *)v5 + 7) = BugCheckParameter2;
        BugCheckParameter2[0] = (ULONG_PTR)v5;
        SetFailureLocation((__int64)BugCheckParameter2, 0, 22, inited, v1);
        CmpPuntBoot = 1;
        v56 = v12;
        ExRaiseHardError(0xC0000218, 1u, 1, (char *)&v56, 1, &v47);
        KeBugCheckEx(0x74u, 2uLL, 1uLL, BugCheckParameter3, (int)inited);
      }
      CmpUnlockRegistry();
      CmpFinishBeingActiveFlusherAndReconciler((__int64)v5);
      if ( *(_DWORD *)(*(_QWORD *)v29 + 4092LL) || (*(_DWORD *)(*(_QWORD *)v29 + 4088LL) & 4) != 0 )
      {
        if ( !ExIsSoftBoot() )
        {
          CmpFlushHive((ULONG_PTR)v5, 0xCu);
        }
        CmpLockRegistry();
        HvLockHiveFlusherExclusive((__int64)v5);
        *(_DWORD *)(*(_QWORD *)v29 + 4092LL) = 0;
        *(_DWORD *)(*(_QWORD *)v29 + 4088LL) &= ~4u;
        HvUnlockHiveFlusherExclusive((__int64)v5);
        CmpUnlockRegistry();
      }
      if ( CmpCannotWriteConfiguration )
      {
        CmpDiskFullWarning();
      }
      SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
      *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
      RtlAppendStringToString(&SystemHiveFullPathName, Source);
      if ( CmpDoIdleProcessing && CmpInitBackupHive((__int64)v5, CmpMachineHiveList[v3]) < 0 )
      {
        CmpDoIdleProcessing = 0;
      }
    }
    *((_DWORD *)v5 + 1028) |= 4u;
    if ( v33 == 3 )
    {
      CmpLockRegistry();
      v34 = (signed __int64 *)(v5 + 36);
      v35 = KeAbPreAcquire((__int64)v34, 0LL);
      if ( _InterlockedCompareExchange64(v34, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v34, 0, (__int64 *)v35, (__int64)v34);
      }
      if ( v35 )
      {
        *(_BYTE *)(v35 + 18) = 1;
      }
      *(_DWORD *)v10 |= 0x200u;
      if ( _InterlockedCompareExchange64(v34, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v34);
      }
      KeAbPostRelease((ULONG_PTR)v34);
      CmpUnlockRegistry();
      v5 = (wchar_t *)v41;
    }
    goto LABEL_13;
  }
  inited = (int)CmpInitHiveFromFile(
                  (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21],
                  (unsigned int)CmpMachineHiveList[v3 + 4],
                  &v41,
                  (char *)&CmpMachineHiveList[v3 + 7] + 3,
                  22609921,
                  0LL,
                  v38,
                  v39,
                  (__int64)&v40,
                  BugCheckParameter2);
  if ( v2 == 6 && !BYTE4(CmpMachineHiveList[v3 + 7]) && ((_DWORD)inited == -1073741772 || (_DWORD)inited == -1073741765)
    || (v6 = (int)CmpMachineHiveList[v3 + 4], (v6 & 0x8000) != 0)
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
  v5 = (wchar_t *)v41;
  if ( (v6 & 0x8000) == 0 && (!*(_QWORD *)(v41 + 1576) || !*(_QWORD *)(v41 + 1584)) )
  {
    goto LABEL_90;
  }
  *(_DWORD *)(v41 + 4112) = HIDWORD(CmpMachineHiveList[v3 + 4]) | 4;
  CmpMachineHiveList[v3 + 6] = v5;
  if ( (_BYTE)v40 )
  {
    CmpInitRmLogOnLoad = 1;
    v31 = 7LL;
    v32 = &stru_140C026D0;
    do
    {
      KeSetEvent(v32, 0, 0);
      v32 = (_KEVENT *)((char *)v32 + 184);
      --v31;
    }
    while ( v31 );
  }
  if ( (*((_DWORD *)v5 + 40) & 0x8001) == 0
    && CmpDoIdleProcessing
    && CmpInitBackupHive((__int64)v5, CmpMachineHiveList[v3]) < 0 )
  {
    CmpDoIdleProcessing = 0;
  }
LABEL_13:
  if ( CmpAcquireShutdownRundown() )
  {
    if ( (*((_DWORD *)v5 + 40) & 0x8001) == 0 )
    {
      if ( *((_QWORD *)v5 + 193) )
      {
        v7 = CmpApplyAdminSdOnHiveFiles((ULONG_PTR)v5, (ULONG_PTR)CmpMachineHiveList[v3]);
        LODWORD(inited) = v7;
        if ( v7 < 0 )
        {
          KeBugCheckEx(0x51u, 0x13uLL, (ULONG_PTR)v5, (ULONG_PTR)CmpMachineHiveList[v3], v7);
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
  v8 = CmpMachineHiveList[v3 + 22];
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_OWORD *)&CmpMachineHiveList[v3 + 21] = 0LL;
  }
  PsTerminateSystemThread(inited);
  return CmCleanupThreadInfo((__int64 *)&v57);
}
