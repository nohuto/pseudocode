/*
 * XREFs of TxfDeleteLinks @ 0x1C01A483C
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01A4440 (TxfDelayedRmWorkItem.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0032E20 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0106D0C (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C017C1CC (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v7; // r13d
  void *v8; // rax
  __int64 *v9; // rdi
  char v10; // r12
  ULONG_PTR v11; // rax
  char v12; // r15
  PVOID **v13; // rax
  _QWORD *v14; // rcx
  PVOID **v15; // rcx
  PVOID *v16; // r8
  PVOID ***v17; // rdx
  PVOID ***v18; // rdx
  int v19; // ecx
  _QWORD *v20; // r14
  _QWORD *v21; // r13
  int v22; // eax
  int v23; // edx
  __int64 v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 i; // rax
  __int64 v28; // rax
  PERESOURCE *v29; // rcx
  PVOID **v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  int v34; // ebx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  __int64 v40; // rcx
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  _QWORD *v44; // r14
  PVOID v45; // rax
  int v47; // [rsp+20h] [rbp-388h]
  int v48; // [rsp+28h] [rbp-380h]
  char v49; // [rsp+41h] [rbp-367h]
  char v50; // [rsp+42h] [rbp-366h]
  char v51; // [rsp+43h] [rbp-365h]
  char v52; // [rsp+44h] [rbp-364h]
  PVOID Entry[2]; // [rsp+48h] [rbp-360h] BYREF
  char v54; // [rsp+58h] [rbp-350h]
  char FileInformation[3]; // [rsp+59h] [rbp-34Fh] BYREF
  int v56; // [rsp+5Ch] [rbp-34Ch]
  int v57; // [rsp+60h] [rbp-348h]
  HANDLE Handle; // [rsp+68h] [rbp-340h] BYREF
  unsigned __int64 v59[2]; // [rsp+70h] [rbp-338h] BYREF
  __int64 *v60; // [rsp+80h] [rbp-328h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-320h]
  __int64 v62; // [rsp+90h] [rbp-318h]
  _QWORD *v63; // [rsp+98h] [rbp-310h]
  _QWORD *v64; // [rsp+A0h] [rbp-308h]
  _OWORD v65[2]; // [rsp+A8h] [rbp-300h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-2E0h]
  __int64 v67[80]; // [rsp+D0h] [rbp-2D8h] BYREF
  _BYTE v68[32]; // [rsp+350h] [rbp-58h] BYREF

  v54 = a3;
  v62 = a1;
  FileInformation[0] = 0;
  Handle = 0LL;
  v7 = 0;
  v56 = 0;
  memset(v65, 0, sizeof(v65));
  v66 = 0LL;
  v8 = memset(v67, 0, sizeof(v67));
  v9 = 0LL;
  v60 = 0LL;
  *(_OWORD *)Entry = 0LL;
  v49 = 0;
  FileObject = 0LL;
  v50 = 0;
  v10 = 0;
  v51 = 0;
  LOBYTE(v8) = 1;
  v57 = (int)v8;
  v52 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v9 = v67;
    v60 = v67;
    v59[0] = (unsigned __int64)v67;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v59) )
      *(_WORD *)(v59[0] + 2) = 640;
    NtfsSetIrpContextVcb((__int64)v67, *(_QWORD *)(a1 + 16));
    v11 = NtfsInitializeTopLevelIrp((__int64)v65, 3, v67[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v67, v11);
    HIDWORD(v67[1]) |= 0x10001u;
    HIDWORD(v67[52]) |= 0x880008u;
  }
  Entry[1] = Entry;
  Entry[0] = Entry;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v12 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || !*(_QWORD *)(a1 + 288) && !v54
    || (v13 = (PVOID **)(a1 + 104), v14 = *(_QWORD **)(a1 + 104), v14 == (_QWORD *)(a1 + 104)) )
  {
    v50 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v49 = 1;
    if ( a2 )
    {
      while ( v7 < a2 )
      {
        v15 = (PVOID **)*v13;
        if ( *v13 == (PVOID *)v13 )
          break;
        v16 = *v15;
        v17 = (PVOID ***)v15[1];
        if ( (*v15)[1] != v15 )
          goto LABEL_94;
        if ( *v17 != v15 )
          goto LABEL_94;
        *v17 = (PVOID **)v16;
        v16[1] = v17;
        v18 = (PVOID ***)Entry[1];
        if ( *(PVOID **)Entry[1] != Entry )
          goto LABEL_94;
        *v15 = Entry;
        v15[1] = (PVOID *)v18;
        *v18 = v15;
        Entry[1] = v15;
        v56 = ++v7;
      }
      v19 = (unsigned __int8)v57;
      if ( *v13 != (PVOID *)v13 )
        v19 = 0;
      v57 = v19;
      v52 = v19;
    }
    else
    {
      if ( (PVOID **)v14[1] != v13
        || (Entry[0] = v14,
            Entry[1] = (PVOID)(a1 + 104),
            v14[1] = Entry,
            *v13 = Entry,
            v30 = *(PVOID ***)(a1 + 112),
            Entry[1] != v13)
        || *v30 != (PVOID *)v13 )
      {
LABEL_94:
        __fastfail(3u);
      }
      *v30 = Entry;
      Entry[1] = v30;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v13 = (PVOID *)v13;
      v50 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v12 = 0;
    while ( 1 )
    {
      v20 = Entry[0];
      if ( Entry[0] == Entry )
        break;
      v63 = Entry[0];
      v21 = Entry[0];
      v64 = Entry[0];
      if ( !v54 )
      {
        WORD1(v59[0]) = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)Entry[0] + 3, (__int64)v68);
        LOWORD(v59[0]) = WORD1(v59[0]);
        v59[1] = (unsigned __int64)v68;
        v22 = TxfOpenByNameInTxfSubdir((__int64)v9, a1, (__int64)v68, WORD1(v59[0]) >> 1, v47, v48, &Handle);
        v23 = v22;
        LODWORD(v59[0]) = v22;
        if ( (*((_DWORD *)v9 + 105) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            v22 = NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2822A3u);
          v23 = -1072103419;
          LODWORD(v59[0]) = -1072103419;
          v20 = v63;
          v12 = 0;
          v10 = v51;
          LOBYTE(v22) = v52;
          v57 = v22;
        }
        if ( v23 < 0 )
        {
          if ( v23 != -1073741766 && v23 != -1073741772 )
          {
            if ( v23 != -1072037841
              && v23 != -1072037845
              && v23 != -1073741202
              && v23 != -1073741435
              && v23 != -1073741496
              && v23 != -1073741632 )
            {
              v31 = (unsigned int)(v23 + 1073741697);
              if ( (unsigned int)v31 > 0x24 || (v32 = 0x1448000001LL, !_bittest64(&v32, v31)) )
              {
                if ( (unsigned int)(v23 + 1073741811) > 0x15 || (v33 = 2098243, !_bittest(&v33, v23 + 1073741811)) )
                {
                  if ( v23 != -2147483626 )
                  {
                    v34 = v59[0];
                    if ( NtfsStatusDebugFlags
                      && LODWORD(v59[0]) < 0xFFFFFFED
                      && LODWORD(v59[0]) != -1073741802
                      && LODWORD(v59[0]) != -1073741807
                      && (unsigned int)(LODWORD(v59[0]) + 2147483643) > 1
                      && LODWORD(v59[0]) != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((__int64)v9, v59[0], 0x2822C8u);
                    }
                    NtfsRaiseStatusInternal((__int64)v9, v34, 0, 0, 2630344LL);
                  }
                }
              }
            }
            if ( v23 == -1073741801
              || (v35 = (unsigned int)(v23 + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v23 == -1072037845
              || v23 == -1073741202
              || v23 == -1073741435
              || v23 == -1073741496
              || (v37 = (unsigned int)(v23 + 1073741667), (unsigned int)v37 <= 0x23)
              && (v38 = 0x800000041LL, _bittest64(&v38, v37))
              || (unsigned int)(v23 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v23 + 1073741811))
              || v23 == -2147483626
              || v23 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v50 = 0;
            break;
          }
        }
        else
        {
          v24 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 176LL);
          v10 = 0;
          v51 = 0;
          v25 = *(_QWORD *)(v24 + 320);
          if ( v25 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v25 + 136), 1u);
            v26 = *(_QWORD *)(v24 + 320);
            for ( i = *(_QWORD *)(v26 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v10 = 1;
                v51 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
          }
          if ( v10 )
          {
            --v56;
            v40 = *(_QWORD *)Entry[0];
            if ( *((PVOID **)Entry[0] + 1) != Entry )
              goto LABEL_94;
            if ( *(PVOID *)(v40 + 8) != Entry[0] )
              goto LABEL_94;
            Entry[0] = *(PVOID *)Entry[0];
            *(_QWORD *)(v40 + 8) = Entry;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v41 = *(_QWORD **)(a1 + 112);
            if ( *v41 != a1 + 104 )
              goto LABEL_94;
            *v20 = a1 + 104;
            v20[1] = v41;
            *v41 = v20;
            *(_QWORD *)(a1 + 112) = v20;
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
          }
          else
          {
            NtfsPurgeFileRecordCache((__int64)v9);
            *((_DWORD *)v9 + 1) |= 0x200u;
            IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
            *((_DWORD *)v9 + 1) &= ~0x200u;
          }
          NtfsPurgeFileRecordCache((__int64)v9);
          *((_DWORD *)v9 + 1) |= 0x200u;
          ZwClose(Handle);
          Handle = 0LL;
          *((_DWORD *)v9 + 1) &= ~0x200u;
          v21 = v64;
        }
      }
      if ( !v10 )
      {
        v28 = *(_QWORD *)Entry[0];
        if ( *((PVOID **)Entry[0] + 1) != Entry || *(PVOID *)(v28 + 8) != Entry[0] )
          goto LABEL_94;
        Entry[0] = *(PVOID *)Entry[0];
        *(_QWORD *)(v28 + 8) = Entry;
        v29 = (PERESOURCE *)v21[4];
        if ( v29 )
          TxfDereferenceTxfFcb(v29, 0);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v21);
      }
    }
    v7 = v56;
  }
  if ( Entry[0] != Entry )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    v42 = a1 + 104;
    v43 = *(_QWORD *)(a1 + 104);
    if ( v43 != a1 + 104 )
    {
      *(_QWORD *)Entry[1] = v43;
      *(PVOID *)(*(_QWORD *)v42 + 8LL) = Entry[1];
      **(_QWORD **)(a1 + 112) = Entry;
      Entry[1] = *(PVOID *)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *(_QWORD *)v42 = v42;
    }
    v44 = Entry[0];
    if ( *((PVOID **)Entry[0] + 1) != Entry
      || (*(PVOID *)v42 = Entry[0],
          *(_QWORD *)(a1 + 112) = Entry,
          v44[1] = v42,
          Entry[0] = (PVOID)(a1 + 104),
          v45 = Entry[1],
          *(PVOID **)(a1 + 112) != Entry)
      || *(PVOID **)Entry[1] != Entry )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Entry[1] = v42;
    *(_QWORD *)(a1 + 112) = v45;
    Entry[1] = Entry;
    Entry[0] = Entry;
  }
  if ( !(_BYTE)v57 && v7 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v49 )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    if ( !v9 || (*((_DWORD *)v9 + 105) & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v12 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)v9);
    *((_DWORD *)v9 + 1) |= 0x200u;
    ZwClose(Handle);
    Handle = 0LL;
    *((_DWORD *)v9 + 1) &= ~0x200u;
  }
  if ( v9 )
  {
    *((_DWORD *)v9 + 3) &= ~0x10000u;
    NtfsCleanupIrpContext((__int64)v9, 0);
  }
  return v50;
}
