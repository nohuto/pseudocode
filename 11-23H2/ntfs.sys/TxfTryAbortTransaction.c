/*
 * XREFs of TxfTryAbortTransaction
 * Callers:
 *     NtfsPreRequestProcessingExtend
 *     TxfAdvanceBaseLsn
 *     TxfFsctlModifyRm
 *     TxfProcessDeferredAbortQueue
 * Callees:
 *     McTemplateU0spjpj_EtwWriteTransfer
 *     NtfsPurgeFileRecordCache
 *     TxfDereferenceTransaction
 *     TxfTransMgrAbort
 */

__int64 __fastcall TxfTryAbortTransaction(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  LONGLONG v6; // rbx
  char v9; // r12
  unsigned int v10; // r13d
  _QWORD *v11; // r15
  _QWORD *i; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  _KMUTANT *v18; // rcx
  int v19; // ecx
  void *v20; // r14
  LONGLONG v21; // rax
  __int64 v22; // r8
  _QWORD *v23; // rcx
  LONGLONG *v24; // rdx
  _QWORD *v25; // rax
  _QWORD *v26; // rdx
  _KMUTANT *v27; // rcx
  void *v28; // rcx
  _QWORD *Buffer; // rcx
  _QWORD *v30; // rax
  bool v31; // zf
  bool v32; // [rsp+40h] [rbp-20h]
  int v33; // [rsp+40h] [rbp-20h]
  __int128 v34; // [rsp+50h] [rbp-10h] BYREF
  CLFS_WRITE_ENTRY v35; // [rsp+B0h] [rbp+50h] BYREF

  v35.Buffer = (PVOID)a3;
  LOBYTE(v35.ByteLength) = 0;
  v32 = 0;
  v6 = a3;
  v9 = 0;
  v10 = 0;
  v34 = 0LL;
  if ( !a4 )
  {
    if ( a3 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
    }
    KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  }
  if ( a5 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 || (v11 = (_QWORD *)(a2 + 192), !v6) && (_QWORD *)*v11 == v11 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( v6 )
    {
      if ( !a4 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL));
      }
    }
    return 0LL;
  }
  ++*(_WORD *)(a2 + 124);
  if ( !v6 )
  {
    for ( i = (_QWORD *)*v11; (*((_DWORD *)i + 5) & 2) != 0; i = (_QWORD *)*i )
    {
      ;
    }
    v6 = (LONGLONG)(i - 52);
    v35.Buffer = (PVOID)v6;
  }
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL)) )
  {
    *(_QWORD *)&v34 = &v34;
    v14 = (_QWORD *)(v6 + 416);
    *((_QWORD *)&v34 + 1) = &v34;
    v15 = *(_QWORD *)(v6 + 416);
    if ( *(_QWORD *)(v15 + 8) != v6 + 416 || (v16 = *(_QWORD **)(v6 + 424), (_QWORD *)*v16 != v14) )
    {
      __fastfail(3u);
    }
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    v17 = (_QWORD *)*((_QWORD *)&v34 + 1);
    if ( **((__int128 ***)&v34 + 1) != &v34 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v6 + 424) = *((_QWORD *)&v34 + 1);
    *v14 = &v34;
    v9 = 1;
    *v17 = v14;
    *((_QWORD *)&v34 + 1) = v6 + 416;
    *(_QWORD *)(v6 + 440) = &v34;
    v18 = *(_KMUTANT **)(a2 + 216);
    --*(_DWORD *)(a2 + 208);
    KeReleaseMutex(v18, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL), 1u);
  }
  v19 = *(_DWORD *)(v6 + 16);
  if ( (v19 & 0x2000) != 0 || (*(_DWORD *)(v6 + 436) & 1) != 0 )
  {
    v20 = 0LL;
  }
  else
  {
    LOBYTE(v35.ByteLength) = 1;
    v20 = *(void **)(v6 + 240);
    ObfReferenceObject(v20);
    v19 = *(_DWORD *)(v6 + 16);
  }
  if ( !v9 )
  {
    if ( (v19 & 0x80000) != 0 )
    {
      v21 = v6 + 416;
      if ( *(_QWORD *)v21 != v21 && *(_QWORD **)(v6 + 440) == v11 )
      {
        *((_QWORD *)&v34 + 1) = &v34;
        *(_QWORD *)&v34 = &v34;
        v22 = *(_QWORD *)v21;
        if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 || (v23 = *(_QWORD **)(v6 + 424), *v23 != v21) )
        {
          __fastfail(3u);
        }
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        v24 = (LONGLONG *)*((_QWORD *)&v34 + 1);
        if ( **((__int128 ***)&v34 + 1) != &v34 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v6 + 424) = *((_QWORD *)&v34 + 1);
        *(_QWORD *)v21 = &v34;
        v9 = 1;
        *v24 = v21;
        *((_QWORD *)&v34 + 1) = v6 + 416;
        *(_QWORD *)(v6 + 440) = &v34;
        --*(_DWORD *)(a2 + 208);
      }
    }
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( !v9 )
    {
      ++*(_DWORD *)(v6 + 4);
    }
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spjpj_EtwWriteTransfer(
      a2 + 672,
      &txfcallbacks_c9702,
      "TxfTryAbortTransaction",
      a2,
      a2 + 672,
      v6,
      v6 + 256);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL));
  if ( a1 )
  {
    v33 = *(_DWORD *)(a1 + 4);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v32 = (v33 & 0x200) != 0;
  }
  if ( LOBYTE(v35.ByteLength) )
  {
    v10 = TmRollbackEnlistment((PKENLISTMENT)v20, 0LL);
    ObfDereferenceObject(v20);
  }
  if ( a1 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( (*(_DWORD *)(v6 + 16) & 0x2000) != 0 )
  {
    v10 = 0;
  }
  else if ( v10 != -1072103405 )
  {
    v10 = TxfTransMgrAbort(a1, v6);
  }
  if ( a1 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
  }
  if ( v9 )
  {
    if ( v10 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL), 1u);
      KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
      *(_DWORD *)(v6 + 436) += 4;
      v25 = (_QWORD *)(v6 + 416);
      v26 = *(_QWORD **)(a2 + 200);
      if ( (_QWORD *)*v26 != v11 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(v6 + 424) = v26;
      *v25 = v11;
      *v26 = v25;
      *(_QWORD *)(a2 + 200) = v25;
      *(_QWORD *)(v6 + 440) = v11;
      v27 = *(_KMUTANT **)(a2 + 216);
      ++*(_DWORD *)(a2 + 208);
      KeReleaseMutex(v27, 0);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL));
      goto LABEL_66;
    }
    v28 = (void *)_InterlockedExchange64((volatile __int64 *)(v6 + 248), 0LL);
    if ( v28 )
    {
      ZwClose(v28);
    }
    Buffer = v35.Buffer;
    v30 = (char *)v35.Buffer + 416;
    *((_QWORD *)v35.Buffer + 53) = (char *)v35.Buffer + 416;
    *v30 = v30;
    Buffer[55] = 0LL;
  }
  TxfDereferenceTransaction(&v35, 0);
LABEL_66:
  if ( a1 && !v32 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  v31 = (*(_WORD *)(a2 + 124))-- == 1;
  if ( v31 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL), 0, 0);
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
  return v10;
}
