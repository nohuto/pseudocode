/*
 * XREFs of TxfTryAbortTransaction @ 0x1C0060B4C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C0065A70 (TxfAdvanceBaseLsn.c)
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01A44D4 (TxfProcessDeferredAbortQueue.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C005EE74 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfTryAbortTransaction(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  void *v5; // r13
  char v6; // r15
  unsigned __int32 v7; // r12d
  __int64 v9; // rbx
  __int64 *i; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  struct _KMUTANT *v18; // rcx
  __int64 *v19; // rdx
  __int64 *v20; // r8
  __int64 **v21; // rcx
  __int64 **v22; // rax
  int v23; // r14d
  bool v24; // r14
  __int64 v25; // rdx
  _QWORD *v26; // r8
  _QWORD *v27; // rax
  struct _KMUTANT *v28; // rcx
  void *v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  bool v32; // zf
  __int128 v33; // [rsp+48h] [rbp-18h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+50h] BYREF
  char v35; // [rsp+B8h] [rbp+58h]

  v34 = a3;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v35 = 0;
  v9 = a3;
  v33 = 0LL;
  if ( !a4 )
  {
    if ( a3 )
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
    KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  }
  if ( a5 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 || !v9 && *(_QWORD *)(a2 + 192) == a2 + 192 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( v9 )
    {
      if ( !a4 )
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
    }
    return 0LL;
  }
  ++*(_WORD *)(a2 + 124);
  if ( !v9 )
  {
    for ( i = *(__int64 **)(a2 + 192); (*((_DWORD *)i + 5) & 2) != 0; i = (__int64 *)*i )
      ;
    v9 = (__int64)(i - 52);
    v34 = v9;
  }
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL)) )
  {
    *(_QWORD *)&v33 = &v33;
    v14 = (_QWORD *)(v9 + 416);
    *((_QWORD *)&v33 + 1) = &v33;
    v15 = *(_QWORD *)(v9 + 416);
    if ( *(_QWORD *)(v15 + 8) != v9 + 416 || (v16 = *(_QWORD **)(v9 + 424), (_QWORD *)*v16 != v14) )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    v17 = (_QWORD *)*((_QWORD *)&v33 + 1);
    if ( **((__int128 ***)&v33 + 1) != &v33 )
      __fastfail(3u);
    *(_QWORD *)(v9 + 424) = *((_QWORD *)&v33 + 1);
    *v14 = &v33;
    v6 = 1;
    *v17 = v14;
    *((_QWORD *)&v33 + 1) = v9 + 416;
    *(_QWORD *)(v9 + 440) = &v33;
    v18 = *(struct _KMUTANT **)(a2 + 216);
    --*(_DWORD *)(a2 + 208);
    KeReleaseMutex(v18, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL), 1u);
  }
  if ( (*(_DWORD *)(v9 + 16) & 0x2000) == 0 && (*(_DWORD *)(v9 + 436) & 1) == 0 )
  {
    v5 = *(void **)(v9 + 240);
    v35 = 1;
    ObfReferenceObject(v5);
  }
  if ( !v6 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 0x80000) != 0 )
    {
      v19 = (__int64 *)(v9 + 416);
      if ( (__int64 *)*v19 != v19 && *(_QWORD *)(v9 + 440) == a2 + 192 )
      {
        *((_QWORD *)&v33 + 1) = &v33;
        *(_QWORD *)&v33 = &v33;
        v20 = (__int64 *)*v19;
        if ( *(__int64 **)(*v19 + 8) != v19 || (v21 = *(__int64 ***)(v9 + 424), *v21 != v19) )
          __fastfail(3u);
        *v21 = v20;
        v20[1] = (__int64)v21;
        v22 = (__int64 **)*((_QWORD *)&v33 + 1);
        if ( **((__int128 ***)&v33 + 1) != &v33 )
          __fastfail(3u);
        *(_QWORD *)(v9 + 424) = *((_QWORD *)&v33 + 1);
        *v19 = (__int64)&v33;
        v6 = 1;
        *v22 = v19;
        *((_QWORD *)&v33 + 1) = v9 + 416;
        *(_QWORD *)(v9 + 440) = &v33;
        --*(_DWORD *)(a2 + 208);
      }
    }
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( !v6 )
      ++*(_DWORD *)(v9 + 4);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spjpj_EtwWriteTransfer(
      a2 + 672,
      &txfcallbacks_c9701,
      "TxfTryAbortTransaction",
      a2,
      a2 + 672,
      v9,
      v9 + 256);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
  if ( a1 )
  {
    v23 = *(_DWORD *)(a1 + 4);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v24 = (v23 & 0x200) != 0;
  }
  else
  {
    v24 = 0;
  }
  if ( v35 )
  {
    v7 = TmRollbackEnlistment((PKENLISTMENT)v5, 0LL);
    ObfDereferenceObject(v5);
  }
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( (*(_DWORD *)(v9 + 16) & 0x2000) != 0 )
  {
    v7 = 0;
  }
  else if ( v7 != -1072103405 )
  {
    v7 = TxfTransMgrAbort(a1, v9);
  }
  if ( a1 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
  }
  if ( v6 )
  {
    if ( v7 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL), 1u);
      KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
      *(_DWORD *)(v9 + 436) += 4;
      v25 = a2 + 192;
      v26 = *(_QWORD **)(a2 + 200);
      v27 = (_QWORD *)(v9 + 416);
      if ( *v26 != a2 + 192 )
        __fastfail(3u);
      *v27 = v25;
      *(_QWORD *)(v9 + 424) = v26;
      *v26 = v27;
      *(_QWORD *)(a2 + 200) = v27;
      *(_QWORD *)(v9 + 440) = v25;
      v28 = *(struct _KMUTANT **)(a2 + 216);
      ++*(_DWORD *)(a2 + 208);
      KeReleaseMutex(v28, 0);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
      goto LABEL_66;
    }
    v29 = (void *)_InterlockedExchange64((volatile __int64 *)(v9 + 248), 0LL);
    if ( v29 )
      ZwClose(v29);
    v30 = v34;
    v31 = (_QWORD *)(v34 + 416);
    *(_QWORD *)(v34 + 424) = v34 + 416;
    *v31 = v31;
    *(_QWORD *)(v30 + 440) = 0LL;
  }
  TxfDereferenceTransaction(&v34, 0LL);
LABEL_66:
  if ( a1 && !v24 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  v32 = (*(_WORD *)(a2 + 124))-- == 1;
  if ( v32 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 )
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL), 0, 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
  return v7;
}
