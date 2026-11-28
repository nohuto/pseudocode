/*
 * XREFs of TxfTryAbortTransaction @ 0x1C0063EA8
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C0068D5C (TxfAdvanceBaseLsn.c)
 *     TxfFsctlModifyRm @ 0x1C0184C9C (TxfFsctlModifyRm.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01AC1BC (TxfProcessDeferredAbortQueue.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C00621C8 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfTryAbortTransaction(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  _QWORD *v6; // rbx
  char v9; // r12
  unsigned __int32 v10; // r13d
  _QWORD *v11; // r15
  _QWORD *i; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  struct _KMUTANT *v18; // rcx
  int v19; // ecx
  void *v20; // r14
  __int64 *v21; // rax
  __int64 *v22; // r8
  __int64 **v23; // rcx
  __int64 **v24; // rdx
  _QWORD *v25; // rax
  _QWORD *v26; // rdx
  struct _KMUTANT *v27; // rcx
  void *v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  bool v31; // zf
  bool v32; // [rsp+40h] [rbp-20h]
  int v33; // [rsp+40h] [rbp-20h]
  __int128 v34; // [rsp+50h] [rbp-10h] BYREF
  _QWORD *v35; // [rsp+B0h] [rbp+50h] BYREF
  char v36; // [rsp+B8h] [rbp+58h]

  v35 = a3;
  v36 = 0;
  v32 = 0;
  v6 = a3;
  v9 = 0;
  v10 = 0;
  v34 = 0LL;
  if ( !a4 )
  {
    if ( a3 )
      ExAcquireResourceExclusiveLite((PERESOURCE)(a3[3] + 80LL), 1u);
    KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  }
  if ( a5 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 || (v11 = (_QWORD *)(a2 + 192), !v6) && (_QWORD *)*v11 == v11 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( v6 )
    {
      if ( !a4 )
        ExReleaseResourceLite((PERESOURCE)(v6[3] + 80LL));
    }
    return 0LL;
  }
  ++*(_WORD *)(a2 + 124);
  if ( !v6 )
  {
    for ( i = (_QWORD *)*v11; (*((_DWORD *)i + 5) & 2) != 0; i = (_QWORD *)*i )
      ;
    v6 = i - 52;
    v35 = v6;
  }
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v6[3] + 80LL)) )
  {
    *(_QWORD *)&v34 = &v34;
    v14 = v6 + 52;
    *((_QWORD *)&v34 + 1) = &v34;
    v15 = v6[52];
    if ( *(_QWORD **)(v15 + 8) != v6 + 52 || (v16 = (_QWORD *)v6[53], (_QWORD *)*v16 != v14) )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    v17 = (_QWORD *)*((_QWORD *)&v34 + 1);
    if ( **((__int128 ***)&v34 + 1) != &v34 )
      __fastfail(3u);
    v6[53] = *((_QWORD *)&v34 + 1);
    *v14 = &v34;
    v9 = 1;
    *v17 = v14;
    *((_QWORD *)&v34 + 1) = v6 + 52;
    v6[55] = &v34;
    v18 = *(struct _KMUTANT **)(a2 + 216);
    --*(_DWORD *)(a2 + 208);
    KeReleaseMutex(v18, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6[3] + 80LL), 1u);
  }
  v19 = *((_DWORD *)v6 + 4);
  if ( (v19 & 0x2000) != 0 || (*((_DWORD *)v6 + 109) & 1) != 0 )
  {
    v20 = 0LL;
  }
  else
  {
    v36 = 1;
    v20 = (void *)v6[30];
    ObfReferenceObject(v20);
    v19 = *((_DWORD *)v6 + 4);
  }
  if ( !v9 )
  {
    if ( (v19 & 0x80000) != 0 )
    {
      v21 = v6 + 52;
      if ( (__int64 *)*v21 != v21 && (_QWORD *)v6[55] == v11 )
      {
        *((_QWORD *)&v34 + 1) = &v34;
        *(_QWORD *)&v34 = &v34;
        v22 = (__int64 *)*v21;
        if ( *(__int64 **)(*v21 + 8) != v21 || (v23 = (__int64 **)v6[53], *v23 != v21) )
          __fastfail(3u);
        *v23 = v22;
        v22[1] = (__int64)v23;
        v24 = (__int64 **)*((_QWORD *)&v34 + 1);
        if ( **((__int128 ***)&v34 + 1) != &v34 )
          __fastfail(3u);
        v6[53] = *((_QWORD *)&v34 + 1);
        *v21 = (__int64)&v34;
        v9 = 1;
        *v24 = v21;
        *((_QWORD *)&v34 + 1) = v6 + 52;
        v6[55] = &v34;
        --*(_DWORD *)(a2 + 208);
      }
    }
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( !v9 )
      ++*((_DWORD *)v6 + 1);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spjpj_EtwWriteTransfer(
      a2 + 672,
      &txfcallbacks_c9702,
      "TxfTryAbortTransaction",
      a2,
      a2 + 672,
      v6,
      v6 + 32);
  }
  ExReleaseResourceLite((PERESOURCE)(v6[3] + 80LL));
  if ( a1 )
  {
    v33 = *(_DWORD *)(a1 + 4);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v32 = (v33 & 0x200) != 0;
  }
  if ( v36 )
  {
    v10 = TmRollbackEnlistment((PKENLISTMENT)v20, 0LL);
    ObfDereferenceObject(v20);
  }
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( (v6[2] & 0x2000) != 0 )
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
      ExAcquireResourceExclusiveLite((PERESOURCE)(v6[3] + 80LL), 1u);
      KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
      *((_DWORD *)v6 + 109) += 4;
      v25 = v6 + 52;
      v26 = *(_QWORD **)(a2 + 200);
      if ( (_QWORD *)*v26 != v11 )
        __fastfail(3u);
      v6[53] = v26;
      *v25 = v11;
      *v26 = v25;
      *(_QWORD *)(a2 + 200) = v25;
      v6[55] = v11;
      v27 = *(struct _KMUTANT **)(a2 + 216);
      ++*(_DWORD *)(a2 + 208);
      KeReleaseMutex(v27, 0);
      ExReleaseResourceLite((PERESOURCE)(v6[3] + 80LL));
      goto LABEL_66;
    }
    v28 = (void *)_InterlockedExchange64(v6 + 31, 0LL);
    if ( v28 )
      ZwClose(v28);
    v29 = v35;
    v30 = v35 + 52;
    v35[53] = v35 + 52;
    *v30 = v30;
    v29[55] = 0LL;
  }
  TxfDereferenceTransaction(&v35, 0LL);
LABEL_66:
  if ( a1 && !v32 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  v31 = (*(_WORD *)(a2 + 124))-- == 1;
  if ( v31 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 )
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL), 0, 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
  return v10;
}
