/*
 * XREFs of TxfCheckForLockConflict @ 0x1C010AE60
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsCheckExistingFile @ 0x1C0109300 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C59C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C6A4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0063730 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D1E4 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  int v10; // r8d
  bool v11; // r15
  _WORD *v12; // rdi
  int v13; // edx
  volatile signed __int32 *v14; // rax
  __int64 v15; // r14
  int v16; // eax
  __int64 i; // rcx
  __int64 v18; // r14
  volatile signed __int32 *NextChildScb; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  void *v22; // r8
  volatile signed __int32 *v23; // rdx
  __int64 v24; // rax
  BOOLEAN CanFileBeTruncated; // al
  int v26; // edx
  unsigned int v27; // r8d
  _DWORD *v28; // rcx
  __int64 v29; // r11
  __int64 v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // edx
  __int64 v33; // r11
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 k; // rcx
  __int64 v37; // rax
  _QWORD *v39; // rcx
  _QWORD *v41; // rax
  struct _WORK_QUEUE_ITEM *v42; // rbx
  char v43; // [rsp+60h] [rbp-108h]
  char v44; // [rsp+61h] [rbp-107h]
  char v45; // [rsp+62h] [rbp-106h]
  unsigned int v46; // [rsp+64h] [rbp-104h]
  __int64 v47; // [rsp+70h] [rbp-F8h]
  __int64 v48; // [rsp+78h] [rbp-F0h]
  volatile signed __int32 *v49; // [rsp+90h] [rbp-D8h]
  void *v50; // [rsp+A0h] [rbp-C8h]
  __int64 j; // [rsp+100h] [rbp-68h]
  int v52; // [rsp+170h] [rbp+8h]

  v44 = 0;
  v46 = 0;
  v43 = 1;
  v10 = *(_DWORD *)(a1 + 428);
  v11 = (a4 & 0x10D0116) != 0 || (v10 & 6) != 0;
  v48 = 0LL;
  v12 = 0LL;
  v45 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = (_WORD *)a3;
    a3 = *(_QWORD *)(a3 + 176);
  }
  v13 = *(_DWORD *)(a3 + 276);
  v52 = v13;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a3 + 312) + 132LL), 4, 4) != 2
    && !v11 )
  {
    a2 = 0LL;
  }
  if ( v12 )
    v14 = (volatile signed __int32 *)(v12 + 102);
  else
    v14 = (volatile signed __int32 *)(a3 + 24);
  _InterlockedIncrement(v14);
  while ( 1 )
  {
    if ( !v43 || v46 )
      goto LABEL_118;
    v43 = 0;
    v15 = *(_QWORD *)(a3 + 320);
    v48 = v15;
    if ( !v15 )
      goto LABEL_11;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
    v44 = 1;
    if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
      break;
    v16 = 0;
    for ( i = *(_QWORD *)(v15 + 32); i; i = *(_QWORD *)(i + 72) )
      v16 += *(_DWORD *)(i + 32);
    if ( a2 || !v11 || a6 )
    {
      if ( v16 )
        goto LABEL_118;
    }
    else
    {
      v46 = 0;
      if ( v16 )
      {
        v20 = *(_QWORD *)(v15 + 32);
        for ( j = v20; v20; j = v20 )
        {
          v21 = *(_QWORD *)(v20 + 56);
          v47 = v21;
          while ( v21 && !v46 )
          {
            v22 = (void *)v21;
            v50 = (void *)v21;
            v23 = (volatile signed __int32 *)(v21 + 4);
            v49 = (volatile signed __int32 *)(v21 + 4);
            _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
            v24 = *(_QWORD *)(v21 + 24);
            if ( v24 )
            {
              if ( *(_DWORD *)(v21 + 12)
                || (CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v24 + 16), 0LL),
                    v21 = v47,
                    v23 = v49,
                    v22 = v50,
                    !CanFileBeTruncated) )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
                {
                  McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(*((_QWORD *)v12 + 22) + 8LL), &txfcallbacks_c2487);
                  v21 = v47;
                  v23 = v49;
                  v22 = v50;
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x2809C6u);
                  v21 = v47;
                  v23 = v49;
                  v22 = v50;
                }
                v46 = -1073741757;
              }
            }
            v21 = *(_QWORD *)(v21 + 32);
            v47 = v21;
            if ( *v23 <= 1u )
            {
              TxfDereferenceTxfVscb(v22);
              v43 = 1;
              v44 = 0;
              break;
            }
            _InterlockedDecrement(v23);
          }
          if ( v43 )
            goto LABEL_12;
          if ( v46 )
            break;
          v20 = *(_QWORD *)(j + 72);
        }
        if ( v46 )
          goto LABEL_12;
      }
      for ( k = *(_QWORD *)(v15 + 32); k; k = *(_QWORD *)(k + 72) )
      {
        v37 = *(_QWORD *)(k + 56);
        if ( v37 )
        {
          _InterlockedOr((volatile signed __int32 *)(v37 + 8), 1u);
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(k + 56) + 8LL), 0x20000u);
        }
      }
      *(_DWORD *)(v15 + 4) &= ~8u;
    }
    v13 = v52;
LABEL_11:
    if ( a2 && (!a6 || v11 && !a7) )
    {
      if ( v13 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280A54u);
        goto LABEL_110;
      }
      if ( *(_WORD *)(a3 + 188) != *(_WORD *)(a3 + 190) && v11 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280A72u);
          v46 = -1072103423;
          goto LABEL_118;
        }
LABEL_110:
        v46 = -1072103423;
        goto LABEL_118;
      }
      v18 = 0LL;
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a3, v18, 0);
        v18 = (__int64)NextChildScb;
        if ( !NextChildScb )
          break;
        if ( (NextChildScb[1] & 0x20) != 0 )
        {
          _InterlockedIncrement(NextChildScb + 51);
          if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)NextChildScb + 35) + 16LL)) )
          {
            NtfsDecrementScbCloseCount(v18);
            if ( !NtfsStatusDebugFlags )
              goto LABEL_110;
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280A93u);
            v46 = -1072103423;
            goto LABEL_118;
          }
          NtfsDecrementScbCloseCount(v18);
        }
      }
    }
LABEL_12:
    v13 = v52;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 24LL) + 80LL), 1u);
  v45 = 1;
  if ( !a2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x80000) != 0 )
      goto LABEL_59;
    v26 = *(_DWORD *)(v15 + 4);
    if ( ((v26 & 0x4000000) == 0 || (a5 & 2) != 0) && ((v26 & 0x200000) == 0 || (a5 & 4) != 0) )
      goto LABEL_59;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
    {
      McTemplateU0ppwwpidd_EtwWriteTransfer(*((_QWORD *)v12 + 22), &txfcallbacks_c2294);
    }
    if ( NtfsStatusDebugFlags )
    {
      v27 = 2623749;
      goto LABEL_57;
    }
LABEL_58:
    v46 = -1073741757;
    goto LABEL_118;
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v15 + 24) + 232LL) )
    goto LABEL_118;
LABEL_59:
  if ( v11 && !a7 )
  {
    v28 = *(_DWORD **)(v15 + 24);
    if ( (v28[4] & 0x80000) != 0 )
    {
      if ( v28[109] < 4u )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
        {
          v29 = *((_QWORD *)v12 + 23);
          v30 = *(_QWORD *)(v29 + 248);
          v31 = *(unsigned __int16 *)(v30 + 6);
          if ( v31 > 0x40 || (v31 & 1) != 0 )
            LOWORD(v31) = 0;
          McTemplateU0ppwwpid_EtwWriteTransfer(
            *((_QWORD *)v12 + 22),
            &txfcallbacks_c2352,
            KeGetCurrentThread(),
            v29,
            *(unsigned __int16 *)(v29 + 7952) >> 1,
            *(_QWORD *)(v29 + 7960),
            (unsigned __int16)v31 >> 1,
            v30 + 32,
            *((_QWORD *)v12 + 22),
            *(_QWORD *)(*((_QWORD *)v12 + 22) + 8LL),
            a4);
        }
        TxfRaiseAndAbortAtTopLevelPriv(
          a1,
          *(_QWORD *)(v15 + 24),
          1,
          0,
          1,
          -1073741757,
          "TxfCheckForLockConflict",
          "TxfCallbacks.c",
          67);
      }
      v32 = v28[108];
      if ( NtfsStatusDebugFlags
        && v32 != 294
        && v32
        && v32 - 298 > 1
        && v32 < 0xFFFFFFED
        && v32 != -1073741608
        && v32 != -1073741802
        && v32 != -1073741807
        && v32 + 2147483643 > 1
        && v32 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v32, 0x28094Au);
      }
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(v15 + 24) + 432LL), 0, 0, 2623818LL);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
    {
      v33 = *((_QWORD *)v12 + 23);
      v34 = *(_QWORD *)(v33 + 248);
      v35 = *(unsigned __int16 *)(v34 + 6);
      if ( v35 > 0x40 || (v35 & 1) != 0 )
        LOWORD(v35) = 0;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        *((_QWORD *)v12 + 22),
        &txfcallbacks_c2382,
        KeGetCurrentThread(),
        v33,
        *(unsigned __int16 *)(v33 + 7952) >> 1,
        *(_QWORD *)(v33 + 7960),
        (unsigned __int16)v35 >> 1,
        v34 + 32,
        *((_QWORD *)v12 + 22),
        *(_QWORD *)(*((_QWORD *)v12 + 22) + 8LL),
        a4);
    }
    if ( NtfsStatusDebugFlags )
    {
      v27 = 2623835;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v27);
    }
    goto LABEL_58;
  }
LABEL_118:
  if ( v12 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)v12 + 51) == 1 )
    {
      v39 = v12 + 312;
      if ( *v12 == 1797 && *v39 )
      {
        v41 = (_QWORD *)*v39;
        *v39 = 0LL;
        v42 = (struct _WORK_QUEUE_ITEM *)(v41 + 1);
        v41[3] = NtfsClosePosixMappedFileHandleWorker;
        v41[4] = v41;
        v41[1] = 0LL;
        DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", v12);
        ExQueueWorkItem(v42, DelayedWorkQueue);
      }
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 24));
  }
  if ( v45 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v48 + 24) + 24LL) + 80LL));
  if ( v44 )
    ExReleaseResourceLite(*(PERESOURCE *)(v48 + 136));
  return v46;
}
