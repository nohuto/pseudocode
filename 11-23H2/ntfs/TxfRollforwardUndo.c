/*
 * XREFs of TxfRollforwardUndo @ 0x1C01BE400
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0064EB4 (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00325A0 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005584C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0063824 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0065D6C (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C0197F0C (TxfCreateKtmResourceManagerObject.c)
 *     TxfScanForHighestTxfFileId @ 0x1C019C2BC (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01AD894 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFlushToLsn @ 0x1C01B2D4C (TxfFlushToLsn.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4064 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01C06F4 (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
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
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // r14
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
  _QWORD *v39; // [rsp+50h] [rbp-328h] BYREF
  __int64 v40[3]; // [rsp+58h] [rbp-320h] BYREF
  _QWORD *v41; // [rsp+70h] [rbp-308h]
  __int64 v42; // [rsp+78h] [rbp-300h] BYREF
  _OWORD v43[2]; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-2D8h]
  int v45[164]; // [rsp+B0h] [rbp-2C8h] BYREF

  v40[1] = a1;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  memset(v45, 0, 0x288uLL);
  v40[2] = (__int64)v45;
  v40[0] = CLFS_LSN_NULL_EXT;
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
      result = TxfCreateIrpContextForRecovery(a1, v45, v43);
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 128) |= 4u;
      MarshallingArea = TxfScanForHighestTxfFileId((__int64)v45, a1);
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
          v45[1] |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v45[1] &= ~0x200u;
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
          v45[1] |= 0x200u;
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
          v45[1] &= ~0x200u;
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
          v41 = v8;
          while ( 1 )
          {
            v9 = v8;
            if ( v8 == (_QWORD *)(a1 + 168) )
              break;
            v20 = v8 - 15;
            v39 = v8 - 15;
            v8 = (_QWORD *)*v8;
            v41 = v8;
            if ( (*(_DWORD *)(v9 - 13) & 9) != 1 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(v9 - 12) + 80LL), 1u);
              *((_DWORD *)v9 + 79) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(v9 - 12) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v45, v20);
              TxfDereferenceTransaction((__int64 *)&v39, 0);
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
          v12 = *(_QWORD *)(a1 + 152);
          v39 = (_QWORD *)v12;
          v13 = v12;
          v14 = v12;
          v15 = v12;
          while ( v13 && (*(_DWORD *)(v14 + 16) & 0x2000) != 0 )
          {
            v12 = *(_QWORD *)(v15 + 104);
            v14 = v12;
            v13 = v12;
            v39 = (_QWORD *)v12;
            v15 = v12;
          }
          while ( v12 )
          {
            if ( !v11 )
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            v16 = v12;
            v42 = v12;
            v12 = *(_QWORD *)(v12 + 104);
            v39 = (_QWORD *)v12;
            v17 = v12;
            v18 = v12;
            v19 = v12;
            while ( v17 && (*(_DWORD *)(v18 + 16) & 0x2000) != 0 )
            {
              v12 = *(_QWORD *)(v19 + 104);
              v18 = v12;
              v17 = v12;
              v39 = (_QWORD *)v12;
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
                  if ( (v45[4] & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v24, &txfrecovery_c1631, "TxfRollforwardUndo", a1, a1 + 672);
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x300667u);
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
                  NtfsStatusTraceAndDebugInternal((__int64)v45, 0xC0190030, 0x30069Au);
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
                  NtfsStatusTraceAndDebugInternal((__int64)v45, 0xC0190030, 0x3006A7u);
                ExRaiseStatus(-1072103376);
              }
            }
            if ( v23 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
              *(_DWORD *)(v16 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v45, v16);
              TxfDereferenceTransaction(&v42, 0);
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
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v40[0] = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(a1 + 464),
                       NtfsLarge0.QuadPart,
                       NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, v40[0]);
            TxfUpdateHighestFlushedLsn(a1, (const CLFS_LSN *)v40);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)v45, a1, 6, 0LL, (CLFS_LSN *)v40, 0LL);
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
              v45[3] &= ~0x10000u;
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
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x300523u);
    return 1075380276LL;
  }
}
