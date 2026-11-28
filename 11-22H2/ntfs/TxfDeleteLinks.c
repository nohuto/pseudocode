/*
 * XREFs of TxfDeleteLinks @ 0x1C01AC524
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01ABE9C (TxfDelayedRmWorkItem.c)
 *     TxfRollforwardRedo @ 0x1C01BF3E4 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0033D3C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00EEBA4 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0186088 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v7; // r15d
  void *v8; // rax
  __int64 *v9; // rdi
  char v10; // r13
  ULONG_PTR v11; // rax
  char v12; // r12
  _QWORD **v13; // r14
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  int v19; // eax
  _QWORD *v20; // r15
  _QWORD *v21; // rcx
  unsigned __int64 v22; // rax
  int v23; // edx
  __int64 v24; // r13
  __int64 v25; // rcx
  __int64 i; // rcx
  __int64 v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // ecx
  int v33; // ebx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r15
  __int64 v44; // rax
  int v46; // [rsp+20h] [rbp-398h]
  int v47; // [rsp+28h] [rbp-390h]
  char v48; // [rsp+41h] [rbp-377h]
  char v49; // [rsp+42h] [rbp-376h]
  char v50; // [rsp+43h] [rbp-375h]
  char v51; // [rsp+44h] [rbp-374h]
  __int128 v52; // [rsp+48h] [rbp-370h] BYREF
  char v53; // [rsp+58h] [rbp-360h]
  char FileInformation[3]; // [rsp+59h] [rbp-35Fh] BYREF
  unsigned int v55; // [rsp+5Ch] [rbp-35Ch]
  int v56; // [rsp+60h] [rbp-358h]
  unsigned int v57; // [rsp+64h] [rbp-354h]
  HANDLE Handle; // [rsp+68h] [rbp-350h] BYREF
  PVOID Entry; // [rsp+70h] [rbp-348h] BYREF
  __int64 *v60; // [rsp+78h] [rbp-340h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-338h]
  __int64 v62; // [rsp+88h] [rbp-330h]
  _QWORD *v63; // [rsp+90h] [rbp-328h]
  unsigned __int16 v64; // [rsp+98h] [rbp-320h]
  unsigned __int16 v65; // [rsp+9Ah] [rbp-31Eh]
  _BYTE *v66; // [rsp+A0h] [rbp-318h]
  _OWORD v67[2]; // [rsp+A8h] [rbp-310h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-2F0h]
  __int64 v69[82]; // [rsp+D0h] [rbp-2E8h] BYREF
  _BYTE v70[32]; // [rsp+360h] [rbp-58h] BYREF

  v53 = a3;
  v62 = a1;
  FileInformation[0] = 0;
  Handle = 0LL;
  v7 = 0;
  v55 = 0;
  memset(v67, 0, sizeof(v67));
  v68 = 0LL;
  v8 = memset(v69, 0, 0x288uLL);
  v9 = 0LL;
  v60 = 0LL;
  v52 = 0LL;
  v48 = 0;
  FileObject = 0LL;
  v49 = 0;
  v10 = 0;
  v50 = 0;
  LOBYTE(v8) = 1;
  v56 = (int)v8;
  v51 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v9 = v69;
    v60 = v69;
    Entry = v69;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&Entry) )
      *((_WORD *)Entry + 1) = 648;
    NtfsSetIrpContextVcb((__int64)v69, *(_QWORD *)(a1 + 16));
    v11 = NtfsInitializeTopLevelIrp((__int64)v67, 3, v69[12]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v69, v11);
    HIDWORD(v69[1]) |= 0x10001u;
    HIDWORD(v69[53]) |= 0x880008u;
  }
  *((_QWORD *)&v52 + 1) = &v52;
  *(_QWORD *)&v52 = &v52;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v12 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || !*(_QWORD *)(a1 + 288) && !v53
    || (v13 = (_QWORD **)(a1 + 104), v14 = *(_QWORD *)(a1 + 104), v14 == a1 + 104) )
  {
    v49 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v48 = 1;
    if ( a2 )
    {
      while ( v7 < a2 )
      {
        v15 = *v13;
        if ( *v13 == v13 )
          break;
        v16 = *v15;
        v17 = (_QWORD *)v15[1];
        if ( *(_QWORD **)(*v15 + 8LL) != v15 )
          goto LABEL_94;
        if ( (_QWORD *)*v17 != v15 )
          goto LABEL_94;
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        v18 = (_QWORD *)*((_QWORD *)&v52 + 1);
        if ( **((__int128 ***)&v52 + 1) != &v52 )
          goto LABEL_94;
        *v15 = &v52;
        v15[1] = v18;
        *v18 = v15;
        *((_QWORD *)&v52 + 1) = v15;
        v55 = ++v7;
      }
      v19 = (unsigned __int8)v56;
      if ( *v13 != v13 )
        v19 = 0;
      v56 = v19;
      v51 = v19;
    }
    else
    {
      if ( *(_QWORD ***)(v14 + 8) != v13
        || (*(_QWORD *)&v52 = v14,
            *((_QWORD *)&v52 + 1) = a1 + 104,
            *(_QWORD *)(v14 + 8) = &v52,
            *v13 = &v52,
            v29 = *(_QWORD **)(a1 + 112),
            *((_QWORD ***)&v52 + 1) != v13)
        || (_QWORD **)*v29 != v13 )
      {
LABEL_94:
        __fastfail(3u);
      }
      *v29 = &v52;
      *((_QWORD *)&v52 + 1) = v29;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v13 = v13;
      v49 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v12 = 0;
    while ( 1 )
    {
      v20 = (_QWORD *)v52;
      if ( (__int128 *)v52 == &v52 )
        break;
      v63 = (_QWORD *)v52;
      v21 = (_QWORD *)v52;
      Entry = (PVOID)v52;
      if ( !v53 )
      {
        v65 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v52 + 24), (__int64)v70);
        v64 = v65;
        v66 = v70;
        LODWORD(v22) = TxfOpenByNameInTxfSubdir((__int64)v9, a1, (__int64)v70, v65 >> 1, v46, v47, &Handle);
        v23 = v22;
        v57 = v22;
        if ( (*((_DWORD *)v9 + 107) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            v22 = NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2822A4u);
          v23 = -1072103419;
          v57 = -1072103419;
          v20 = v63;
          v12 = 0;
          LOBYTE(v22) = v51;
          v56 = v22;
          v10 = v50;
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
              v30 = (unsigned int)(v23 + 1073741697);
              if ( (unsigned int)v30 > 0x24 || (v31 = 0x1448000001LL, !_bittest64(&v31, v30)) )
              {
                if ( (unsigned int)(v23 + 1073741811) > 0x15 || (v32 = 2098243, !_bittest(&v32, v23 + 1073741811)) )
                {
                  if ( v23 != -2147483626 )
                  {
                    v33 = v57;
                    if ( NtfsStatusDebugFlags
                      && v57 < 0xFFFFFFED
                      && v57 != -1073741802
                      && v57 != -1073741807
                      && v57 + 2147483643 > 1
                      && v57 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((__int64)v9, v57, 0x2822C9u);
                    }
                    NtfsRaiseStatusInternal((__int64)v9, v33, 0, 0, 2630345LL);
                  }
                }
              }
            }
            if ( v23 == -1073741801
              || (v34 = (unsigned int)(v23 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v23 == -1072037845
              || v23 == -1073741202
              || v23 == -1073741435
              || v23 == -1073741496
              || (v36 = (unsigned int)(v23 + 1073741667), (unsigned int)v36 <= 0x23)
              && (v37 = 0x800000041LL, _bittest64(&v37, v36))
              || (unsigned int)(v23 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v23 + 1073741811))
              || v23 == -2147483626
              || v23 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v49 = 0;
            break;
          }
        }
        else
        {
          v24 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 176LL);
          v50 = 0;
          v25 = *(_QWORD *)(v24 + 320);
          if ( v25 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v25 + 136), 1u);
            for ( i = *(_QWORD *)(*(_QWORD *)(v24 + 320) + 32LL); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v50 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v24 + 320) + 136LL));
          }
          v10 = v50;
          if ( v50 )
          {
            --v55;
            v39 = *(_QWORD *)v52;
            if ( *(__int128 **)(v52 + 8) != &v52 )
              goto LABEL_94;
            if ( *(_QWORD *)(v39 + 8) != (_QWORD)v52 )
              goto LABEL_94;
            *(_QWORD *)&v52 = *(_QWORD *)v52;
            *(_QWORD *)(v39 + 8) = &v52;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v40 = *(_QWORD **)(a1 + 112);
            if ( (_QWORD **)*v40 != v13 )
              goto LABEL_94;
            *v20 = v13;
            v20[1] = v40;
            *v40 = v20;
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
        }
        v21 = Entry;
      }
      if ( !v10 )
      {
        v27 = *(_QWORD *)v52;
        if ( *(__int128 **)(v52 + 8) != &v52 || *(_QWORD *)(v27 + 8) != (_QWORD)v52 )
          goto LABEL_94;
        *(_QWORD *)&v52 = *(_QWORD *)v52;
        *(_QWORD *)(v27 + 8) = &v52;
        v28 = (_QWORD *)v21[4];
        if ( v28 )
          TxfDereferenceTxfFcb(v28, 0);
        ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, Entry);
      }
    }
  }
  if ( (__int128 *)v52 != &v52 )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    v41 = a1 + 104;
    v42 = *(_QWORD *)(a1 + 104);
    if ( v42 != a1 + 104 )
    {
      **((_QWORD **)&v52 + 1) = v42;
      *(_QWORD *)(*(_QWORD *)v41 + 8LL) = *((_QWORD *)&v52 + 1);
      **(_QWORD **)(a1 + 112) = &v52;
      *((_QWORD *)&v52 + 1) = *(_QWORD *)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *(_QWORD *)v41 = v41;
    }
    v43 = v52;
    if ( *(__int128 **)(v52 + 8) != &v52
      || (*(_QWORD *)v41 = v52,
          *(_QWORD *)(a1 + 112) = &v52,
          *(_QWORD *)(v43 + 8) = v41,
          *(_QWORD *)&v52 = a1 + 104,
          v44 = *((_QWORD *)&v52 + 1),
          *(__int128 **)(a1 + 112) != &v52)
      || **((__int128 ***)&v52 + 1) != &v52 )
    {
      __fastfail(3u);
    }
    **((_QWORD **)&v52 + 1) = v41;
    *(_QWORD *)(a1 + 112) = v44;
    *((_QWORD *)&v52 + 1) = &v52;
    *(_QWORD *)&v52 = &v52;
  }
  if ( !(_BYTE)v56 && v55 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v48 )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    if ( !v9 || (*((_DWORD *)v9 + 107) & 0x800000) != 0 )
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
  return v49;
}
