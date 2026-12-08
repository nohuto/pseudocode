/*
 * XREFs of TxfRollforwardUndo
 * Callers:
 *     TxfFsctlRollforwardUndo
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0spj_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsFlushUserStream
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfActOnAllDirtyFilesInRm
 *     TxfCreateIrpContextForRecovery
 *     TxfCreateKtmResourceManagerObject
 *     TxfDereferenceTransaction
 *     TxfFlushToLsn
 *     TxfHandleRecoveryError
 *     TxfHardErrorFcn
 *     TxfProcessTxfVscbDereferencesForEOT
 *     TxfRmInForcedRecovery
 *     TxfScanForHighestTxfFileId
 *     TxfTransMgrAbort
 *     TxfUpdateHighestFlushedLsn
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // r13d
  _QWORD *v8; // rsi
  _QWORD *v9; // rbx
  int KtmResourceManagerObject; // eax
  char v11; // r8
  _QWORD *v12; // rsi
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // r15
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  LONGLONG v20; // r14
  unsigned int v21; // r9d
  int v22; // r8d
  char v23; // r14
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // eax
  unsigned int v34; // r9d
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  CLFS_WRITE_ENTRY v39; // [rsp+50h] [rbp-328h] BYREF
  __int64 v40; // [rsp+60h] [rbp-318h]
  _LIST_ENTRY *v41; // [rsp+68h] [rbp-310h]
  _QWORD *v42; // [rsp+70h] [rbp-308h]
  _BYTE v43[40]; // [rsp+78h] [rbp-300h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-2D8h]
  _LIST_ENTRY v45[41]; // [rsp+B0h] [rbp-2C8h] BYREF

  v40 = a1;
  memset(&v43[8], 0, 32);
  v44 = 0LL;
  memset(v45, 0, 0x288uLL);
  v41 = v45;
  *(_QWORD *)&v39.ByteLength = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x30051Au);
    }
    return 3221225485LL;
  }
  else
  {
    if ( (v2 & 2) != 0 )
    {
      result = TxfCreateIrpContextForRecovery(a1, (__int64)v45, (__int64)&v43[8]);
      if ( (int)result < 0 )
      {
        return result;
      }
      *(_DWORD *)(a1 + 128) |= 4u;
      MarshallingArea = TxfScanForHighestTxfFileId(v45, a1);
      if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
      {
        v5 = 0x800000041LL;
        v6 = 0x408000001LL;
        v7 = 2097219;
        goto LABEL_6;
      }
      DbgPrintEx(
        0x82u,
        0,
        "%s:%d -- TxF corruption detected, %s == 0x%x",
        "TxfRecovery.c",
        1353,
        "Status",
        MarshallingArea);
      v6 = 0x408000001LL;
      if ( MarshallingArea == -1073741801
        || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
        v5 = 0x800000041LL;
        v7 = 2097219;
        goto LABEL_116;
      }
      if ( MarshallingArea == -1072037845
        || MarshallingArea == -1073741202
        || MarshallingArea == -1073741435
        || MarshallingArea == -1073741496 )
      {
        v5 = 0x800000041LL;
      }
      else
      {
        v5 = 0x800000041LL;
        if ( (unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v5, MarshallingArea + 1073741667) )
        {
          v7 = 2097219;
          if ( ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v7, MarshallingArea + 1073741811))
            && MarshallingArea != -2147483626
            && MarshallingArea != -1072037841 )
          {
            goto LABEL_116;
          }
          goto LABEL_114;
        }
      }
      v7 = 2097219;
LABEL_114:
      ++*((_DWORD *)TxfData + 4);
LABEL_116:
      MarshallingArea = TxfHandleRecoveryError((__int64)v45, a1, 1u, MarshallingArea, 0LL);
LABEL_6:
      if ( MarshallingArea < 0 )
      {
        v34 = 3147087;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v45);
          HIDWORD(v45[0].Flink) |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          HIDWORD(v45[0].Flink) &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1379,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v5, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v7, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v45, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v34 = 3147113;
            goto LABEL_119;
          }
          NtfsPurgeFileRecordCache((__int64)v45);
          HIDWORD(v45[0].Flink) |= 0x200u;
          ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 512));
          MarshallingArea = ClfsCreateMarshallingArea(
                              *(PLOG_FILE_OBJECT *)(a1 + 496),
                              PoolType,
                              0LL,
                              0LL,
                              0x40000u,
                              0xAu,
                              0x14u,
                              (PVOID *)(a1 + 512));
          HIDWORD(v45[0].Flink) &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1411,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v5, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v7, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v45, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v34 = 3147145;
            goto LABEL_119;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)v45, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
        if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            1438,
            "Status",
            MarshallingArea);
          if ( MarshallingArea == -1073741801
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037845
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -1073741435
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v5, MarshallingArea + 1073741667)
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v7, MarshallingArea + 1073741811)
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)v45, a1, 4u, MarshallingArea, 0LL);
        }
        if ( MarshallingArea < 0 )
        {
          v34 = 3147172;
        }
        else
        {
          v8 = *(_QWORD **)(a1 + 168);
          v42 = v8;
          while ( 1 )
          {
            v9 = v8;
            if ( v8 == (_QWORD *)(a1 + 168) )
            {
              break;
            }
            v20 = (LONGLONG)(v8 - 15);
            v39.Buffer = v8 - 15;
            v8 = (_QWORD *)*v8;
            v42 = v8;
            if ( (*(_DWORD *)(v9 - 13) & 9) != 1 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(v9 - 12) + 80LL), 1u);
              *((_DWORD *)v9 + 79) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(v9 - 12) + 80LL));
              MarshallingArea = TxfTransMgrAbort((__int64)v45, v20);
              TxfDereferenceTransaction(&v39, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v21 = 3147230;
LABEL_27:
                v22 = MarshallingArea;
                goto LABEL_30;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)v45, (char *)a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v21 = 3147251;
LABEL_29:
            v22 = KtmResourceManagerObject;
LABEL_30:
            TxfHardErrorFcn((__int64)v45, a1, v22, v21);
LABEL_32:
            v11 = 0;
            goto LABEL_91;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v11 = 1;
          v12 = *(_QWORD **)(a1 + 152);
          v39.Buffer = v12;
          v13 = v12;
          v14 = v12;
          v15 = v12;
          while ( v13 && (v14[2] & 0x2000) != 0 )
          {
            v12 = (_QWORD *)v15[13];
            v14 = v12;
            v13 = v12;
            v39.Buffer = v12;
            v15 = v12;
          }
          while ( v12 )
          {
            if ( !v11 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            }
            v16 = (__int64)v12;
            *(_QWORD *)v43 = v12;
            v12 = (_QWORD *)v12[13];
            v39.Buffer = v12;
            v17 = v12;
            v18 = v12;
            v19 = v12;
            while ( v17 && (v18[2] & 0x2000) != 0 )
            {
              v12 = (_QWORD *)v19[13];
              v18 = v12;
              v17 = v12;
              v39.Buffer = v12;
              v19 = v12;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
            v23 = 1;
            if ( (*(_DWORD *)(v16 + 16) & 0x4001) != 0 && *(_QWORD *)(v16 + 240) )
            {
              if ( (*(_DWORD *)(v16 + 16) & 0x4001) == 0x4001 )
              {
                v23 = 0;
              }
              else
              {
                if ( !TxfRmInForcedRecovery(a1) )
                {
                  if ( ((__int64)v45[1].Flink & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v24, &txfrecovery_c1631, "TxfRollforwardUndo", a1, a1 + 672);
                  }
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x300667u);
                  }
                  MarshallingArea = -1072103418;
                  goto LABEL_32;
                }
                DbgPrintEx(
                  0x82u,
                  0,
                  "%s:%d -- TxF corruption detected, %s == 0x%x",
                  "TxfRecovery.c",
                  1643,
                  "Status",
                  MarshallingArea);
                if ( MarshallingArea == -1073741801
                  || (v25 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v25 <= 0x22)
                  && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( MarshallingArea == -1072037845
                       || MarshallingArea == -1073741202
                       || MarshallingArea == -1073741435
                       || MarshallingArea == -1073741496
                       || (v27 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v27 <= 0x23)
                       && (v28 = 0x800000041LL, _bittest64(&v28, v27))
                       || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                       && _bittest(&v7, MarshallingArea + 1073741811)
                       || MarshallingArea == -2147483626
                       || MarshallingArea == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                KtmResourceManagerObject = TxfHandleRecoveryError((__int64)v45, a1, 8u, 0xC0190006, v16);
                MarshallingArea = KtmResourceManagerObject;
                if ( KtmResourceManagerObject < 0 )
                {
                  v21 = 3147380;
                  goto LABEL_29;
                }
              }
            }
            if ( *(_QWORD *)(v16 + 88) != v16 + 88 )
            {
              if ( !TxfRmInForcedRecovery(a1) )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(v45, 0xC0190030, 0x30069Au);
                }
                ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
              }
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1693,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v29 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v29 <= 0x22)
                && (v30 = 0x408000001LL, _bittest64(&v30, v29)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v31 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v31 <= 0x23)
                     && (v32 = 0x800000041LL, _bittest64(&v32, v31))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && _bittest(&v7, MarshallingArea + 1073741811)
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v33 = TxfHandleRecoveryError((__int64)v45, a1, 0x10u, 0xC0190030, v16);
              MarshallingArea = v33;
              if ( v33 < 0 )
              {
                TxfHardErrorFcn((__int64)v45, a1, v33, 0x3006A6u);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(v45, 0xC0190030, 0x3006A7u);
                }
                ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
              }
            }
            if ( v23 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
              *(_DWORD *)(v16 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort((__int64)v45, v16);
              TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)v43, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v21 = 3147470;
                goto LABEL_27;
              }
            }
            v11 = 0;
          }
LABEL_91:
          if ( v11 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          }
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            *(_QWORD *)&v39.ByteLength = _InterlockedCompareExchange64(
                                           (volatile signed __int64 *)(a1 + 464),
                                           NtfsLarge0.QuadPart,
                                           NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, *(__int64 *)&v39.ByteLength);
            TxfUpdateHighestFlushedLsn(a1, (const CLFS_LSN *)&v39.ByteLength);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)v45, a1, 6, 0LL, (ULONGLONG *)&v39.ByteLength, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1792,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v35 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v35 <= 0x22)
                && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v37 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v37 <= 0x23)
                     && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && _bittest(&v7, MarshallingArea + 1073741811)
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v45, a1, 0x20u, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
LABEL_198:
              HIDWORD(v45[0].Blink) &= ~0x10000u;
              NtfsCleanupIrpContext((__int64)v45, 0);
              return (unsigned int)MarshallingArea;
            }
            v34 = 3147526;
          }
          else
          {
            v34 = 3147489;
          }
        }
      }
LABEL_119:
      TxfHardErrorFcn((__int64)v45, a1, MarshallingArea, v34);
      goto LABEL_198;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x300523u);
    }
    return 1075380276LL;
  }
}
