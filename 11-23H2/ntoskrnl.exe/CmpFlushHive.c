/*
 * XREFs of CmpFlushHive
 * Callers:
 *     CmFreezeRegistry
 *     CmpCompleteUnloadKey
 *     CmpDoFlushAll
 *     CmpDoFlushNextHive
 *     CmpDoReconcileNextHive
 *     CmpFinishSystemHivesLoad
 *     CmpInitHiveFromFile
 *     CmpLoadHiveThread
 *     CmpLoadKeyCommon
 *     CmpMountPreloadedHives
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmReplaceKey
 *     CmShutdownSystem1
 *     NtFlushKey
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAcquireWriteQueue
 *     CmpArmLazyWriter
 *     CmpFileFlushAndPurge
 *     CmpGenerateFlushControlData
 *     CmpIsWriteQueueActive
 *     CmpLockRegistry
 *     CmpLockRegistryFreezeAware
 *     CmpLogFlushPhaseEnd
 *     CmpLogFlushPhaseStart
 *     CmpReleaseWriteQueue
 *     CmpTraceHiveFlushStop
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     CmpWakeWriteQueueWaiters
 *     EtwEventEnabled
 *     EtwWrite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HvExtendHivePrimaryFileValidDataLength
 *     HvFoldBackDirtyData
 *     HvFoldBackUnreconciledData
 *     HvFreeDirtyData
 *     HvFreeUnreconciledData
 *     HvIsCurrentLogSwappable
 *     HvLockHiveFlusherExclusive
 *     HvMarkDirtyForFlush
 *     HvpLogTypeToLogArrayIndex
 *     HvResetLogFileStatusAll
 *     HvStoreModifiedData
 *     HvSwapLogFiles
 *     HvTruncateAllLogFilesIfRequired
 *     HvTruncateCurrentLogFileIfRequired
 *     HvUnCOWReconciledPages
 *     HvUnlockHiveFlusherExclusive
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteHivePrimaryFile
 *     HvWriteLogFile
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiQueryUnbiasedInterruptTime
 *     RtlMergeBitMaps
 *     RtlNumberOfSetBits
 */

__int64 __fastcall CmpFlushHive(ULONG_PTR BugCheckParameter2, unsigned int a2)
{
  unsigned __int16 *v2; // rbx
  int valid; // r15d
  REGHANDLE v6; // r14
  unsigned int v7; // ebx
  unsigned int v8; // r12d
  int v9; // eax
  ULONG_PTR v10; // rcx
  int v11; // r8d
  char v12; // r13
  unsigned int v13; // r14d
  _QWORD *v14; // rcx
  char v15; // al
  int v16; // r12d
  volatile signed __int64 *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rsi
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // r12d
  int v23; // ebx
  __int64 v24; // rcx
  int v25; // esi
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  char v29; // bl
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  _KEVENT *v34; // rax
  LONG v35; // r8d
  _KEVENT *v36; // r13
  bool v37; // r12
  LONG v38; // r8d
  LONG v39; // r8d
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // eax
  int v47; // esi
  ULONGLONG v48; // rax
  unsigned int v49; // r9d
  __int64 v50; // rax
  unsigned int v51; // r9d
  ULONGLONG v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  unsigned int v55; // r9d
  __int64 v56; // rax
  int v57; // eax
  unsigned int v58; // ebx
  __int64 v59; // rcx
  _WORD v60[2]; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v61; // [rsp+40h] [rbp-C8h]
  PRKEVENT Event; // [rsp+48h] [rbp-C0h] BYREF
  PRKEVENT Event_8[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v64; // [rsp+60h] [rbp-A8h]
  int v65; // [rsp+68h] [rbp-A0h]
  int v66; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v67; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v68; // [rsp+78h] [rbp-90h] BYREF
  int v69; // [rsp+80h] [rbp-88h] BYREF
  int v70; // [rsp+84h] [rbp-84h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[5]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v73[32]; // [rsp+E8h] [rbp-20h] BYREF
  PRKEVENT *p_Event; // [rsp+108h] [rbp+0h]
  int v75; // [rsp+110h] [rbp+8h]
  int v76; // [rsp+114h] [rbp+Ch]
  int *v77; // [rsp+118h] [rbp+10h]
  int v78; // [rsp+120h] [rbp+18h]
  int v79; // [rsp+124h] [rbp+1Ch]
  char v80[32]; // [rsp+128h] [rbp+20h] BYREF
  _DWORD *v81; // [rsp+148h] [rbp+40h]
  __int64 v82; // [rsp+150h] [rbp+48h]
  __int64 v83; // [rsp+158h] [rbp+50h]
  _DWORD v84[2]; // [rsp+160h] [rbp+58h] BYREF
  _DWORD *v85; // [rsp+168h] [rbp+60h]
  __int64 v86; // [rsp+170h] [rbp+68h]
  __int64 v87; // [rsp+178h] [rbp+70h]
  _DWORD v88[2]; // [rsp+180h] [rbp+78h] BYREF
  unsigned int *v89; // [rsp+188h] [rbp+80h]
  __int64 v90; // [rsp+190h] [rbp+88h]

  v2 = (unsigned __int16 *)(BugCheckParameter2 + 1856);
  v64 = 0LL;
  v65 = 0;
  v66 = 0;
  valid = 0;
  *(_OWORD *)Event_8 = 0LL;
  if ( (unsigned int)dword_140C04390 > 4 )
  {
    v67 = a2;
    v81 = v84;
    v83 = *(_QWORD *)(BugCheckParameter2 + 1864);
    v84[0] = *v2;
    v85 = v88;
    v87 = *(_QWORD *)(BugCheckParameter2 + 1848);
    v88[0] = *(unsigned __int16 *)(BugCheckParameter2 + 1840);
    v89 = &v67;
    v82 = 2LL;
    v84[1] = 0;
    v86 = 2LL;
    v88[1] = 0;
    v90 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, qword_140036C38, 0LL, 0LL, 7, v80);
  }
  v6 = EtwpRegTraceHandle;
  v68 = a2;
  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_FLUSH_START;
  if ( EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor) )
  {
    v48 = *(_QWORD *)(BugCheckParameter2 + 1848);
    v49 = 0;
    v60[0] = 0;
    if ( v48 )
    {
      UserData[0].Ptr = v48;
      v49 = 1;
      UserData[0].Size = *(unsigned __int16 *)(BugCheckParameter2 + 1840);
      UserData[0].Reserved = 0;
    }
    v50 = v49;
    v51 = v49 + 1;
    UserData[v50].Ptr = (ULONGLONG)v60;
    *(_QWORD *)&UserData[v50].Size = 2LL;
    v52 = *((_QWORD *)v2 + 1);
    if ( v52 )
    {
      v53 = v51++;
      UserData[v53].Ptr = v52;
      UserData[v53].Size = *v2;
      *(&UserData[0].Reserved + 1 * v53) = 0;
    }
    v54 = v51;
    v55 = v51 + 1;
    UserData[v54].Ptr = (ULONGLONG)v60;
    *(_QWORD *)&UserData[v54].Size = 2LL;
    v56 = v55;
    UserData[v56].Ptr = (ULONGLONG)&v68;
    *(_QWORD *)&UserData[v56].Size = 4LL;
    EtwWrite(v6, &EventDescriptor, 0LL, v55 + 1, UserData);
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) != 0 )
  {
    goto LABEL_86;
  }
  if ( !*(_QWORD *)(BugCheckParameter2 + 1544) )
  {
    valid = -1073741811;
    goto LABEL_86;
  }
  v7 = a2 | 0xC;
  v8 = 0;
  if ( (*(_BYTE *)(BugCheckParameter2 + 160) & 2) == 0 )
  {
    v7 = a2;
  }
  LODWORD(v61) = (v7 >> 4) & 1;
  v9 = v7 & 1;
  LODWORD(Event) = v9;
  while ( 1 )
  {
    if ( v9 )
    {
      CmpLockRegistry();
    }
    else
    {
      CmpLockRegistryFreezeAware(0);
    }
    HvLockHiveFlusherExclusive(BugCheckParameter2);
    if ( (*(_DWORD *)(BugCheckParameter2 + 164) & 4) != 0 && (v7 & 0x40) == 0 )
    {
      HvUnlockHiveFlusherExclusive(BugCheckParameter2);
      CmpUnlockRegistry();
      valid = -1073741431;
      goto LABEL_86;
    }
    if ( (v7 & 2) != 0
      && (CmpIsWriteQueueActive((_QWORD *)(BugCheckParameter2 + 4208))
       || CmpIsWriteQueueActive((_QWORD *)(BugCheckParameter2 + 4192)) && (v7 & 4) == 0) )
    {
      goto LABEL_85;
    }
    if ( (v7 & 4) != 0 && CmpIsWriteQueueActive((_QWORD *)(BugCheckParameter2 + 4208)) )
    {
      goto LABEL_93;
    }
    if ( !CmpIsWriteQueueActive((_QWORD *)(BugCheckParameter2 + 4192)) )
    {
      break;
    }
    if ( v11 )
    {
      v47 = 0;
    }
    else if ( *(_DWORD *)(BugCheckParameter2 + 104) || (v47 = 2, *(_BYTE *)(BugCheckParameter2 + 195)) )
    {
      v47 = 1;
    }
    valid = CmpWaitOnHiveWriteQueue(BugCheckParameter2, v10);
    if ( valid >= 0 )
    {
      v8 += v47;
    }
LABEL_122:
    if ( v8 >= 2 )
    {
      goto LABEL_86;
    }
    v9 = (int)Event;
  }
  CmpGenerateFlushControlData(BugCheckParameter2, v7, (int *)Event_8);
  v12 = (char)Event_8[1];
  v13 = (unsigned int)Event_8[0];
  if ( (unsigned int)dword_140C04390 > 4 )
  {
    v76 = 0;
    v79 = 0;
    p_Event = (PRKEVENT *)&v69;
    v75 = 4;
    v77 = &v70;
    v78 = 4;
    v69 = (int)Event_8[0];
    v70 = (int)Event_8[1];
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, &word_140036C9E, 0LL, 0LL, 4, v73);
  }
  if ( (v13 & 0x358) == 0 )
  {
LABEL_85:
    HvUnlockHiveFlusherExclusive(BugCheckParameter2);
    CmpUnlockRegistry();
    valid = 0;
    goto LABEL_86;
  }
  if ( (v13 & 2) == 0 )
  {
    goto LABEL_21;
  }
  if ( CmpIsWriteQueueActive((_QWORD *)(BugCheckParameter2 + 4208)) )
  {
LABEL_93:
    CmpWaitOnHiveWriteQueue(BugCheckParameter2, BugCheckParameter2 + 4208);
    goto LABEL_122;
  }
  CmpAcquireWriteQueue(v14);
LABEL_21:
  if ( (v13 & 1) != 0 )
  {
    CmpAcquireWriteQueue((_QWORD *)(BugCheckParameter2 + 4192));
  }
  v15 = (v13 & 0x110) != 0;
  v16 = (v13 >> 6) & 1;
  if ( (v13 & 8) == 0 )
  {
LABEL_32:
    if ( (v13 & 0x158) != 0 )
    {
      v20 = HvStoreModifiedData(BugCheckParameter2, v15, v16);
      if ( v20 )
      {
        v57 = v20 - 1;
        if ( !v57 )
        {
          valid = 0;
          LOBYTE(v25) = BYTE4(Event_8[0]) | 2;
          goto LABEL_70;
        }
        valid = -1073741823;
        if ( v57 == 1 )
        {
          LOBYTE(v25) = BYTE4(Event_8[0]);
          goto LABEL_70;
        }
      }
    }
    if ( (v13 & 0x80u) != 0 )
    {
      v58 = *(_DWORD *)(BugCheckParameter2 + 280);
      v22 = *(_DWORD *)(BugCheckParameter2 + 4228);
      if ( v58 > v22 )
      {
        v23 = v58 + 4096;
        *(_DWORD *)(BugCheckParameter2 + 4228) = 0;
LABEL_36:
        HvUnlockHiveFlusherExclusive(BugCheckParameter2);
        CmpUnlockRegistry();
        if ( (v13 & 0x80u) != 0 )
        {
          CmpLogFlushPhaseStart(v24, 1);
          valid = HvExtendHivePrimaryFileValidDataLength(BugCheckParameter2, v23, v61);
          CmpLogFlushPhaseEnd(v59, 1, valid);
          LOBYTE(v25) = BYTE4(Event_8[0]);
          if ( valid < 0 )
          {
            goto LABEL_55;
          }
          v25 = HIDWORD(Event_8[0]) | 0x21;
          HIDWORD(Event_8[0]) |= 0x21u;
        }
        else
        {
          v25 = HIDWORD(Event_8[0]);
        }
        if ( (v13 & 8) != 0 )
        {
          CmpLogFlushPhaseStart(v24, 2);
          valid = HvWriteLogFile(BugCheckParameter2, v26, v27, &v66);
          CmpLogFlushPhaseEnd(v28, 2, valid);
          if ( valid < 0 )
          {
            goto LABEL_55;
          }
          HvTruncateCurrentLogFileIfRequired(BugCheckParameter2);
          v25 |= 2u;
          HIDWORD(Event_8[0]) = v25;
        }
        if ( (v13 & 0x10) != 0 )
        {
          CmpLogFlushPhaseStart(v24, 3);
          v29 = v61;
          valid = HvValidateOrInvalidatePrimaryFileHeader(BugCheckParameter2, 0, 1, v61);
          CmpLogFlushPhaseEnd(v43, 3, valid);
          if ( valid < 0 )
          {
            v13 |= 0x400u;
            goto LABEL_55;
          }
          v25 |= 0x20u;
          HIDWORD(Event_8[0]) = v25;
        }
        else
        {
          v29 = v61;
        }
        CmpLogFlushPhaseStart(v24, 4);
        if ( (v13 & 0x448) == 0x48 )
        {
          RtlMergeBitMaps(BugCheckParameter2 + 1736, (unsigned int *)(BugCheckParameter2 + 1688));
          HvFreeDirtyData(BugCheckParameter2);
          v25 |= 4u;
          HIDWORD(Event_8[0]) = v25;
        }
        CmpLogFlushPhaseEnd(v30, 4, valid);
        if ( (v13 & 0x20) != 0 )
        {
          LOBYTE(v31) = (v12 & 4) != 0;
          HvSwapLogFiles(BugCheckParameter2, v31);
          v25 |= 8u;
          HIDWORD(Event_8[0]) = v25;
        }
        if ( (v13 & 0x45) == 0x41 )
        {
          CmpLockRegistry();
          HvLockHiveFlusherExclusive(BugCheckParameter2);
          v34 = (_KEVENT *)CmpReleaseWriteQueue(v33, (_QWORD *)(BugCheckParameter2 + 4192));
          v35 = -1073741823;
          if ( (BYTE4(Event_8[0]) & 2) != 0 )
          {
            v35 = valid;
          }
          CmpWakeWriteQueueWaiters(BugCheckParameter2 + 4192, v34, v35);
          LOBYTE(v25) = v25 | 0x10;
          HvUnlockHiveFlusherExclusive(BugCheckParameter2);
          CmpUnlockRegistry();
        }
        if ( (v13 & 0x40) != 0 )
        {
          CmpLogFlushPhaseStart(v32, 5);
          valid = HvWriteHivePrimaryFile(BugCheckParameter2, 1, v29);
          CmpLogFlushPhaseEnd(v41, 5, valid);
          if ( valid < 0 )
          {
            goto LABEL_55;
          }
          LOBYTE(v25) = v25 | 0x20;
        }
        if ( (v13 & 0x100) != 0 )
        {
          CmpLogFlushPhaseStart(v32, 6);
          valid = HvValidateOrInvalidatePrimaryFileHeader(BugCheckParameter2, 1, 1, v29);
          CmpLogFlushPhaseEnd(v44, 6, valid);
          if ( valid < 0 )
          {
            goto LABEL_55;
          }
          LOBYTE(v25) = v25 | 0x20;
          HvTruncateAllLogFilesIfRequired(BugCheckParameter2);
        }
        if ( (v13 & 0x200) != 0 && (v25 & 0x20) == 0 )
        {
          CmpLogFlushPhaseStart(v32, 7);
          if ( (int)CmpFileFlushAndPurge(BugCheckParameter2, 0) >= 0 )
          {
            LOBYTE(v25) = v25 | 0x20;
          }
          CmpLogFlushPhaseEnd(v45, 7, (v25 & 0x20) == 0 ? 0xC0000001 : 0);
        }
        valid = 0;
LABEL_55:
        CmpLockRegistry();
        HvLockHiveFlusherExclusive(BugCheckParameter2);
        if ( valid < 0 && (v13 & 0x80u) != 0 && (v25 & 1) == 0 )
        {
          *(_DWORD *)(BugCheckParameter2 + 4228) = v22;
        }
        if ( (v25 & 0x20) != 0 )
        {
          *(_DWORD *)(BugCheckParameter2 + 4228) = 0;
          *(_DWORD *)(BugCheckParameter2 + 4224) |= 1u;
        }
        if ( valid < 0 )
        {
          if ( (v25 & 2) != 0 && (v13 & 0x400) != 0 )
          {
            *(_DWORD *)(BugCheckParameter2 + 180) -= v66;
            --*(_DWORD *)(BugCheckParameter2 + 172);
            LOBYTE(v25) = v25 & 0xFD;
          }
          goto LABEL_61;
        }
        if ( (v13 & 0x800) != 0 )
        {
          LOBYTE(v21) = 1;
          *(_QWORD *)(BugCheckParameter2 + 4144) = KiQueryUnbiasedInterruptTime(v21);
          if ( (v13 & 0x1000) != 0 )
          {
            goto LABEL_114;
          }
          CmpArmLazyWriter(1LL, 0LL, 0);
        }
        if ( (v13 & 0x1000) == 0 )
        {
LABEL_61:
          if ( ((v13 >> 6) & 1) != 0 )
          {
            if ( valid < 0 )
            {
              HvFoldBackUnreconciledData(BugCheckParameter2);
            }
            else
            {
              HvUnCOWReconciledPages(BugCheckParameter2);
              HvFreeUnreconciledData(BugCheckParameter2);
              if ( (v13 & 1) == 0 || (v25 & 0x10) != 0 )
              {
                v21 = *(unsigned int *)(BugCheckParameter2 + 168);
                if ( (unsigned int)(v21 - 4) <= 1 )
                {
                  LOBYTE(v46) = HvpLogTypeToLogArrayIndex(5 - ((_DWORD)v21 != 4));
                  v21 = v46;
                  *(_BYTE *)(v46 + BugCheckParameter2 + 192) = 0;
                }
              }
              else
              {
                HvResetLogFileStatusAll(BugCheckParameter2);
                *(_DWORD *)(BugCheckParameter2 + 180) = 0;
                if ( HvIsCurrentLogSwappable(v42) )
                {
                  HvSwapLogFiles(v21, 0LL);
                }
              }
            }
          }
          if ( (v13 & 0x110) != 0 )
          {
            HvFreeUnreconciledData(BugCheckParameter2);
          }
          if ( (v13 & 8) != 0 && (v25 & 4) == 0 )
          {
            if ( (v25 & 2) != 0 )
            {
              if ( ((v13 >> 6) & 1) == 0 )
              {
                RtlMergeBitMaps(BugCheckParameter2 + 112, (unsigned int *)(BugCheckParameter2 + 1688));
                *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
              }
              HvFreeDirtyData(BugCheckParameter2);
            }
            else
            {
              HvFoldBackDirtyData(BugCheckParameter2);
            }
          }
          goto LABEL_70;
        }
LABEL_114:
        CmpArmLazyWriter(1LL, 0LL, 1);
        goto LABEL_61;
      }
      v13 &= ~0x80u;
    }
    v22 = v64;
    v23 = HIDWORD(v64);
    goto LABEL_36;
  }
  v17 = (volatile signed __int64 *)(BugCheckParameter2 + 80);
  v18 = KeAbPreAcquire(BugCheckParameter2 + 80, 0LL, 0LL);
  v19 = v18;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 80), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(BugCheckParameter2 + 80, v18, BugCheckParameter2 + 80);
  }
  if ( v19 )
  {
    *(_BYTE *)(v19 + 18) = 1;
  }
  valid = HvMarkDirtyForFlush(BugCheckParameter2, 0, 4096);
  if ( valid >= 0 )
  {
    if ( (_InterlockedExchangeAdd64(v17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 + 80));
    }
    KeAbPostRelease(BugCheckParameter2 + 80);
    v15 = (v13 & 0x110) != 0;
    v12 = (char)Event_8[1];
    v13 = (unsigned int)Event_8[0];
    goto LABEL_32;
  }
  if ( (_InterlockedExchangeAdd64(v17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 + 80));
  }
  KeAbPostRelease(BugCheckParameter2 + 80);
  LOBYTE(v25) = BYTE4(Event_8[0]);
  valid = -1073741823;
  LOBYTE(v13) = Event_8[0];
LABEL_70:
  Event = 0LL;
  v36 = 0LL;
  v37 = (v13 & 1) != 0 && (v25 & 0x10) == 0;
  if ( v37 )
  {
    Event = (PRKEVENT)CmpReleaseWriteQueue(v21, (_QWORD *)(BugCheckParameter2 + 4192));
  }
  if ( (v13 & 2) != 0 )
  {
    v36 = (_KEVENT *)CmpReleaseWriteQueue(v21, (_QWORD *)(BugCheckParameter2 + 4208));
  }
  HvUnlockHiveFlusherExclusive(BugCheckParameter2);
  CmpUnlockRegistry();
  if ( v37 )
  {
    if ( (v25 & 2) != 0 )
    {
      v38 = 0;
    }
    else
    {
      v38 = -1073741823;
    }
    CmpWakeWriteQueueWaiters(BugCheckParameter2 + 4192, Event, v38);
  }
  if ( (v13 & 2) != 0 )
  {
    v39 = valid;
    if ( (v13 & 0x40) == 0 )
    {
      v39 = -1073741823;
    }
    CmpWakeWriteQueueWaiters(BugCheckParameter2 + 4208, v36, v39);
  }
LABEL_86:
  CmpTraceHiveFlushStop(valid);
  if ( (unsigned int)dword_140C04390 > 4 )
  {
    v76 = 0;
    p_Event = &Event;
    LODWORD(Event) = valid;
    v75 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C04390, &byte_140036BEF, 0LL, 0LL, 3, v73);
  }
  return (unsigned int)valid;
}
