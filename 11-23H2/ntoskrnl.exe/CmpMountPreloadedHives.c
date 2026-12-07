/*
 * XREFs of CmpMountPreloadedHives
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     CmpDiskFullWarning
 *     CmpDoFileSetSizeEx
 *     CmpFlushHive
 *     CmpInitCmRM
 *     CmpInitializeActualFileSizes
 *     CmpLockRegistryExclusive
 *     CmpOpenHiveFile
 *     CmpQueryHiveRedirectionFileList
 *     CmpUnlockRegistry
 *     CmRmFinalizeRecovery
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseHardError
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvpDropPagedBins
 *     KeBugCheckEx
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 *     RtlAppendUnicodeToString
 *     RtlAreBitsClear
 *     RtlNumberOfSetBits
 *     RtlSetAllBits
 *     RtlSetBits
 *     SetFailureLocation
 *     SyspartGetSystemPartition
 *     TmEnableCallbacks
 */

void CmpMountPreloadedHives()
{
  int v0; // edi
  wchar_t *p_Length; // rbx
  __int64 v2; // rsi
  int v3; // eax
  int v4; // r13d
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  int SystemPartition; // ebx
  unsigned int v12; // r12d
  ULONG v13; // ebx
  ULONG v14; // eax
  int v15; // r12d
  unsigned int v16; // r12d
  ULONG i; // r12d
  ULONG v18; // eax
  int v19; // ebx
  PKRESOURCEMANAGER *v20; // rcx
  UNICODE_STRING Destination_8; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Source[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v23; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v24; // [rsp+70h] [rbp-98h] BYREF
  int v25; // [rsp+74h] [rbp-94h] BYREF
  int v26; // [rsp+78h] [rbp-90h] BYREF
  int v27; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v28; // [rsp+80h] [rbp-88h]
  int v29; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v30; // [rsp+88h] [rbp-80h] BYREF
  ULONG Length[2]; // [rsp+90h] [rbp-78h] BYREF
  UNICODE_STRING *Pool2; // [rsp+98h] [rbp-70h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36[54]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v37[3]; // [rsp+268h] [rbp+160h] BYREF

  v0 = 0;
  v24 = 0;
  v30 = 0;
  v29 = 0;
  Destination_8 = 0LL;
  memset(v36, 0, sizeof(v36));
  v25 = 0;
  v34 = 0LL;
  v26 = 0;
  v35 = 0LL;
  memset(v37, 0, sizeof(v37));
  v23 = 0;
  v33 = 0LL;
  *(_DWORD *)Source = 0;
  *(_QWORD *)Length = 0LL;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'bSMC');
  p_Length = &Pool2->Length;
  if ( !Pool2 )
  {
    KeBugCheckEx(0x74u, 2uLL, 1uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  v2 = CmpPreloadedHivesList;
  if ( (__int64 *)CmpPreloadedHivesList != &CmpPreloadedHivesList )
  {
    while ( 1 )
    {
      v3 = *(_DWORD *)(v2 - 1464);
      v4 = v3 & 0x1000000;
      v27 = v3 & 0x1000000;
      if ( (v3 & 1) != 0 )
      {
        goto LABEL_45;
      }
      *(_QWORD *)&Destination_8.Length = 0x10000000LL;
      Destination_8.Buffer = p_Length;
      if ( !CmpQueryHiveRedirectionFileList((PUNICODE_STRING)(v2 + 232), &Destination_8) || Destination_8.Length == 2 )
      {
        break;
      }
LABEL_17:
      ExFreePoolWithTag(*(PVOID *)(v2 + 208), 0);
      *(_OWORD *)(v2 + 200) = 0LL;
      *(_WORD *)(v2 + 202) = 0;
      *(_QWORD *)(v2 + 208) = 0LL;
      SystemPartition = CmpOpenHiveFile(&Destination_8, 0, &v33, &v23, 7u, 0LL, (int *)Length, 0LL, 0LL, (__int64)v36);
      if ( SystemPartition < 0 )
      {
        v0 = 16;
        goto LABEL_53;
      }
      v12 = 2;
      if ( v23 == 2 )
      {
        v12 = 18;
      }
      SystemPartition = CmpOpenHiveFile(&Destination_8, 4, &v34, &v25, v12, 0LL, 0LL, 0LL, 0LL, (__int64)v36);
      if ( SystemPartition < 0 )
      {
        v0 = 32;
        goto LABEL_53;
      }
      SystemPartition = CmpOpenHiveFile(&Destination_8, 5, &v35, &v26, v12, 0LL, 0LL, 0LL, 0LL, (__int64)v36);
      if ( SystemPartition < 0 )
      {
        v0 = 48;
LABEL_53:
        *(_QWORD *)(v2 - 1568) = v36;
        v36[0] = v2 - 1624;
        SetFailureLocation(*(_QWORD *)(v2 - 1568), 0, 21, SystemPartition, v0);
        CmpPuntBoot = 1;
        Pool2 = &Destination_8;
        ExRaiseHardError(0xC0000218, 1u, 1, (char *)&Pool2, 1, &v30);
        KeBugCheckEx(0x74u, 2uLL, 1uLL, v2 - 1624, SystemPartition);
      }
      v13 = Length[0];
      *(_QWORD *)(v2 - 80) = v33;
      *(_QWORD *)(v2 - 48) = v34;
      *(_QWORD *)(v2 - 40) = v35;
      v14 = Length[1];
      *(_DWORD *)(v2 - 1464) &= ~2u;
      v15 = *(_DWORD *)(v2 - 1344);
      *(_DWORD *)(v2 - 1436) = v14;
      v16 = v15 + 4096;
      v28 = v16;
      if ( *(_DWORD *)(v2 - 1488) != v13 )
      {
        for ( i = 0; i < *(_DWORD *)(v2 - 1536); i += v13 )
        {
          if ( !RtlAreBitsClear((PRTL_BITMAP)(v2 - 1536), i, v13) )
          {
            RtlSetBits((PRTL_BITMAP)(v2 - 1536), i, v13);
          }
        }
        v18 = RtlNumberOfSetBits((PRTL_BITMAP)(v2 - 1536));
        v4 = v27;
        v16 = v28;
        *(_DWORD *)(v2 - 1520) = v18;
        *(_DWORD *)(v2 - 1488) = v13;
      }
      SystemPartition = CmpInitializeActualFileSizes(v2 - 1624, &v29);
      if ( SystemPartition < 0 )
      {
        v0 = 64;
        goto LABEL_53;
      }
      if ( (int)CmpDoFileSetSizeEx(v2 - 1624, 0, v16, 1) < 0 )
      {
        CmpCannotWriteConfiguration = 1;
      }
      if ( v4 )
      {
        *(_QWORD *)(*(_QWORD *)(v2 - 1560) + 12LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        HvCheckAndUpdateHiveBackupTimeStamp(v2 - 1624);
      }
      if ( *(_DWORD *)(*(_QWORD *)(v2 - 1560) + 4092LL) || v4 )
      {
        RtlSetAllBits((PRTL_BITMAP)(v2 - 1536));
        *(_DWORD *)(v2 - 1520) = *(_DWORD *)(v2 - 1536);
      }
      SystemPartition = HvpDropPagedBins(v2 - 1624);
      if ( SystemPartition < 0 )
      {
        v0 = 96;
        goto LABEL_53;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v2 - 1560) + 4092LL) || v4 )
      {
        CmpUnlockRegistry();
        CmpFlushHive(v2 - 1624, 0xCu);
        CmpLockRegistryExclusive();
        *(_DWORD *)(*(_QWORD *)(v2 - 1560) + 4092LL) = 0;
      }
      if ( CmpCannotWriteConfiguration )
      {
        CmpDiskFullWarning();
      }
      v19 = *(_DWORD *)(v2 - 1464);
      *(_DWORD *)(v2 - 1464) = v19 & 0xFFFFF7FF;
      CmpUnlockRegistry();
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v37);
      CmpInitCmRM(v2 - 1624, (v19 & 0x800) != 0);
      KiUnstackDetachProcess((__int64 *)v37, 0);
      v20 = *(PKRESOURCEMANAGER **)(v2 + 2528);
      *(_DWORD *)(v2 + 2488) |= 8u;
      if ( v20 )
      {
        TmEnableCallbacks(v20[7], (PTM_RM_NOTIFICATION)CmKtmNotification, v20);
        CmRmFinalizeRecovery(*(_QWORD *)(v2 + 2528));
      }
      CmpLockRegistryExclusive();
      p_Length = &Pool2->Length;
LABEL_45:
      *(_DWORD *)(v2 + 2488) |= 4u;
      v2 = *(_QWORD *)v2;
      if ( (__int64 *)v2 == &CmpPreloadedHivesList )
      {
        goto LABEL_3;
      }
    }
    *(_QWORD *)&Destination_8.Length = 0x10000000LL;
    Destination_8.Buffer = p_Length;
    v8 = *(_DWORD *)(v2 - 1464);
    if ( (v8 & 0x1000) != 0 )
    {
      v9 = PdcCreateWatchdogAroundClientCall(4096LL, v5, v6, v7);
      Source[0] = **((_WORD **)PsGetServerSiloGlobals(v9) + 159);
      RtlAppendUnicodeToString(&Destination_8, L"\\??\\");
      RtlAppendUnicodeToString(&Destination_8, Source);
      v10 = L":";
    }
    else
    {
      if ( (v8 & 0x2000) != 0 )
      {
        SystemPartition = SyspartGetSystemPartition(p_Length, 0x1000u, &v24);
        if ( SystemPartition < 0 )
        {
          goto LABEL_53;
        }
        goto LABEL_16;
      }
      if ( (v8 & 0x200000) == 0 )
      {
LABEL_16:
        RtlAppendUnicodeToString(&Destination_8, *(PCWSTR *)(v2 + 208));
        goto LABEL_17;
      }
      v10 = L"\\OSDataRoot";
    }
    RtlAppendUnicodeToString(&Destination_8, v10);
    goto LABEL_16;
  }
LABEL_3:
  ExFreePoolWithTag(p_Length, 0);
}
