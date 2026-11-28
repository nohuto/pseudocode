/*
 * XREFs of TxfSynchronize @ 0x1C026F4E0
 * Callers:
 *     NtfsReleaseFileForCcFlush @ 0x1C00270F0 (NtfsReleaseFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C026F168 (TxfSetupForDeferredAbortPriv.c)
 */

void __fastcall TxfSynchronize(__int64 a1, char a2)
{
  char v2; // si
  int v4; // r14d
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  char v8; // r13
  __int64 v9; // r10
  int v10; // edx
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  char v18; // [rsp+78h] [rbp+10h]

  v18 = a2;
  v2 = a2;
  v4 = 0;
  while ( 1 )
  {
    v5 = 0LL;
    v6 = 0;
    v7 = 0;
    v17 = 0LL;
    v8 = 0;
    if ( !v2 )
      NtfsAcquirePagingResourceExclusive(0LL, a1, 1u);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 136LL), 1u);
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 24LL);
    if ( v9 )
    {
      v10 = *(_DWORD *)(v9 + 16);
      if ( (v10 & 0x80000) == 0 )
      {
        v11 = *(_QWORD *)(a1 + 176);
        v12 = *(_QWORD *)(v11 + 312);
        if ( (*(_DWORD *)(v12 + 136) & 0x1000) != 0 && (v10 & 1) == 0 )
        {
          v4 = -1072037844;
          v7 = 1;
LABEL_16:
          v15 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 24) + 80LL);
          v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 24LL);
          v5 = v9;
          ExAcquireResourceExclusiveLite(v15, 1u);
          ++*(_DWORD *)(v5 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL));
          goto LABEL_17;
        }
        v13 = *(_DWORD *)(v9 + 16) & 1;
        if ( *(_BYTE *)(v12 + 480) && !v13 || *(int *)(v12 + 488) < 0 && !v13 )
        {
          v6 = 1;
          goto LABEL_16;
        }
        v14 = *(_QWORD *)(v11 + 320);
        if ( (*(_DWORD *)(v14 + 4) & 0x4000) != 0 && (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x202) == 0x200 )
        {
          v8 = 1;
          goto LABEL_16;
        }
      }
    }
LABEL_17:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 136LL));
    if ( !v5 )
      break;
    v16 = a1;
    if ( *(_WORD *)a1 != 1794 )
      v16 = *(_QWORD *)(a1 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
    v2 = 0;
    if ( v6
      && (KeWaitForSingleObject(
            (PVOID)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 312LL) + 24LL) + 448LL),
            Executive,
            0,
            0,
            0LL),
          *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 312LL) + 488LL) < 0) )
    {
      v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 312LL) + 488LL);
    }
    else if ( !v7 )
    {
      goto LABEL_25;
    }
    TxfSetupForDeferredAbortPriv(v5, v4, "TxfSynchronize", "TxfCallbacks.c", 10);
LABEL_25:
    if ( v8 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(&v17, 0);
  }
  if ( v18 )
  {
    if ( *(_WORD *)a1 != 1794 )
      a1 = *(_QWORD *)(a1 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 112));
  }
}
