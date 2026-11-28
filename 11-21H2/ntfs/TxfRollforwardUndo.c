/*
 * XREFs of TxfRollforwardUndo @ 0x1C01B5858
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0061AFC (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00352D0 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0060470 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00629B4 (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01925F4 (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01996F4 (TxfCreateKtmResourceManagerObject.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01A5DF8 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFlushToLsn @ 0x1C01A9FE0 (TxfFlushToLsn.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AB088 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01B7AA4 (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  __int64 v5; // rsi
  __int64 v6; // r15
  int v7; // r13d
  _QWORD *v8; // rsi
  int KtmResourceManagerObject; // eax
  char v10; // cl
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // r9d
  int v16; // r8d
  __int64 v17; // r15
  __int64 v18; // rax
  char v19; // r14
  __int64 v20; // rcx
  unsigned int v21; // r9d
  int v22; // r8d
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // r9d
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // [rsp+50h] [rbp-318h] BYREF
  __int64 v37[3]; // [rsp+58h] [rbp-310h] BYREF
  _QWORD *v38; // [rsp+70h] [rbp-2F8h]
  __int64 v39; // [rsp+78h] [rbp-2F0h] BYREF
  _OWORD v40[2]; // [rsp+80h] [rbp-2E8h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-2C8h]
  int v42[160]; // [rsp+B0h] [rbp-2B8h] BYREF

  v37[1] = a1;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  memset(v42, 0, sizeof(v42));
  v37[2] = (__int64)v42;
  v37[0] = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x30051Au);
    return 3221225485LL;
  }
  else
  {
    if ( (v2 & 2) != 0 )
    {
      result = TxfCreateIrpContextForRecovery(a1, v42, v40);
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 128) |= 4u;
      MarshallingArea = TxfScanForHighestTxfFileId((__int64)v42, a1);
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
        goto LABEL_117;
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
            goto LABEL_117;
          }
          goto LABEL_115;
        }
      }
      v7 = 2097219;
LABEL_115:
      ++*((_DWORD *)TxfData + 4);
LABEL_117:
      MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 1u, MarshallingArea, 0LL);
LABEL_6:
      if ( MarshallingArea < 0 )
      {
        v33 = 3147087;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v42);
          v42[1] |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v42[1] &= ~0x200u;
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
            MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v33 = 3147113;
            goto LABEL_120;
          }
          NtfsPurgeFileRecordCache((__int64)v42);
          v42[1] |= 0x200u;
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
          v42[1] &= ~0x200u;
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
            MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v33 = 3147145;
            goto LABEL_120;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)v42, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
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
          MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 4u, MarshallingArea, 0LL);
        }
        if ( MarshallingArea < 0 )
        {
          v33 = 3147172;
        }
        else
        {
          v8 = *(_QWORD **)(a1 + 168);
          v38 = v8;
          while ( v8 != (_QWORD *)(a1 + 168) )
          {
            v13 = (__int64)(v8 - 15);
            v36 = v13;
            v8 = (_QWORD *)*v8;
            v38 = v8;
            v14 = *(_DWORD *)(v13 + 16);
            if ( (v14 & 8) != 0 || (v14 & 1) == 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL), 1u);
              *(_DWORD *)(v13 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v42, v13);
              TxfDereferenceTransaction(&v36, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v15 = 3147230;
                v16 = MarshallingArea;
LABEL_23:
                TxfHardErrorFcn((__int64)v42, a1, v16, v15);
                v10 = 0;
                goto LABEL_92;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)v42, (char *)a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v15 = 3147251;
            v16 = KtmResourceManagerObject;
            goto LABEL_23;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v10 = 1;
          v11 = *(_QWORD *)(a1 + 152);
          v36 = v11;
          v12 = v11;
          while ( v12 && (*(_DWORD *)(v11 + 16) & 0x2000) != 0 )
          {
            v11 = *(_QWORD *)(v11 + 104);
            v12 = v11;
            v36 = v11;
          }
          while ( v11 )
          {
            if ( !v10 )
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            v17 = v11;
            v39 = v11;
            v18 = *(_QWORD *)(v11 + 104);
            v11 = v18;
            v36 = v18;
            while ( v18 && (*(_DWORD *)(v11 + 16) & 0x2000) != 0 )
            {
              v11 = *(_QWORD *)(v11 + 104);
              v18 = v11;
              v36 = v11;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
            v19 = 1;
            if ( (*(_DWORD *)(v17 + 16) & 0x4001) != 0 && *(_QWORD *)(v17 + 240) )
            {
              if ( (*(_DWORD *)(v17 + 16) & 0x4001) == 0x4001 )
              {
                v19 = 0;
              }
              else
              {
                if ( !TxfRmInForcedRecovery(a1) )
                {
                  if ( (v42[4] & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v20, &txfrecovery_c1631, "TxfRollforwardUndo", a1, a1 + 672);
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x300667u);
                  MarshallingArea = -1072103418;
                  goto LABEL_50;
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
                  || (v23 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v23 <= 0x22)
                  && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( MarshallingArea == -1072037845
                       || MarshallingArea == -1073741202
                       || MarshallingArea == -1073741435
                       || MarshallingArea == -1073741496
                       || (v25 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v25 <= 0x23)
                       && (v26 = 0x800000041LL, _bittest64(&v26, v25))
                       || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                       && _bittest(&v7, MarshallingArea + 1073741811)
                       || MarshallingArea == -2147483626
                       || MarshallingArea == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                v27 = TxfHandleRecoveryError((__int64)v42, a1, 8u, 0xC0190006, v17);
                MarshallingArea = v27;
                if ( v27 < 0 )
                {
                  v21 = 3147380;
                  v22 = v27;
                  goto LABEL_49;
                }
              }
            }
            if ( *(_QWORD *)(v17 + 88) != v17 + 88 )
            {
              if ( !TxfRmInForcedRecovery(a1) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v42, 0xC0190030, 0x30069Au);
                ExRaiseStatus(-1072103376);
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
                || (v28 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v28 <= 0x22)
                && (v29 = 0x408000001LL, _bittest64(&v29, v28)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v30 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v30 <= 0x23)
                     && (v31 = 0x800000041LL, _bittest64(&v31, v30))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && _bittest(&v7, MarshallingArea + 1073741811)
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v32 = TxfHandleRecoveryError((__int64)v42, a1, 0x10u, 0xC0190030, v17);
              MarshallingArea = v32;
              if ( v32 < 0 )
              {
                TxfHardErrorFcn((__int64)v42, a1, v32, 0x3006A6u);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v42, 0xC0190030, 0x3006A7u);
                ExRaiseStatus(-1072103376);
              }
            }
            if ( v19 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
              *(_DWORD *)(v17 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v42, v17);
              TxfDereferenceTransaction(&v39, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v21 = 3147470;
                v22 = MarshallingArea;
LABEL_49:
                TxfHardErrorFcn((__int64)v42, a1, v22, v21);
LABEL_50:
                v10 = 0;
                break;
              }
            }
            v10 = 0;
          }
          v6 = 0x408000001LL;
LABEL_92:
          if ( v10 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v37[0] = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(a1 + 464),
                       NtfsLarge0.QuadPart,
                       NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, v37[0]);
            TxfUpdateHighestFlushedLsn(a1, (const CLFS_LSN *)v37);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)v42, a1, 6, 0LL, (CLFS_LSN *)v37, 0LL);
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
                || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v34 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v34 <= 0x23)
                     && (v35 = 0x800000041LL, _bittest64(&v35, v34))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && _bittest(&v7, MarshallingArea + 1073741811)
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 0x20u, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
LABEL_199:
              v42[3] &= ~0x10000u;
              NtfsCleanupIrpContext((__int64)v42, 0);
              return (unsigned int)MarshallingArea;
            }
            v33 = 3147526;
          }
          else
          {
            v33 = 3147489;
          }
        }
      }
LABEL_120:
      TxfHardErrorFcn((__int64)v42, a1, MarshallingArea, v33);
      goto LABEL_199;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x300523u);
    return 1075380276LL;
  }
}
