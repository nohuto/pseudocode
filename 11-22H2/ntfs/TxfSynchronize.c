/*
 * XREFs of TxfSynchronize @ 0x1C027CE9C
 * Callers:
 *     NtfsReleaseFileForCcFlush @ 0x1C0027B30 (NtfsReleaseFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01478F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C027CB24 (TxfSetupForDeferredAbortPriv.c)
 */

void __fastcall TxfSynchronize(__int64 a1, char a2)
{
  char v2; // si
  int v4; // r15d
  char v5; // r12
  __int64 v6; // rdi
  char v7; // r13
  __int64 v8; // r14
  int v9; // edx
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  char v16; // [rsp+70h] [rbp+8h]
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  v4 = 0;
  while ( 1 )
  {
    v5 = 0;
    v6 = 0LL;
    v7 = 0;
    v16 = 0;
    v18 = 0LL;
    if ( !v2 )
      NtfsAcquirePagingResourceExclusive(0LL, a1, 1u);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 136LL), 1u);
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 24LL);
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 16);
      if ( (v9 & 0x80000) == 0 )
      {
        v10 = *(_QWORD *)(a1 + 176);
        v11 = *(_QWORD *)(v10 + 312);
        if ( (*(_DWORD *)(v11 + 136) & 0x1000) != 0 && (v9 & 1) == 0 )
        {
          v4 = -1072037844;
          v7 = 1;
LABEL_16:
          v14 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 24) + 80LL);
          v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 24LL);
          v6 = v8;
          ExAcquireResourceExclusiveLite(v14, 1u);
          ++*(_DWORD *)(v8 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL));
          goto LABEL_17;
        }
        v12 = *(_DWORD *)(v8 + 16) & 1;
        if ( *(_BYTE *)(v11 + 480) && !v12 || *(int *)(v11 + 488) < 0 && !v12 )
        {
          v5 = 1;
          goto LABEL_16;
        }
        v13 = *(_QWORD *)(v10 + 320);
        if ( (*(_DWORD *)(v13 + 4) & 0x4000) != 0 && (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x202) == 0x200 )
        {
          v16 = 1;
          goto LABEL_16;
        }
      }
    }
LABEL_17:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 136LL));
    if ( !v6 )
      break;
    v15 = a1;
    if ( *(_WORD *)a1 != 1794 )
      v15 = *(_QWORD *)(a1 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
    v2 = 0;
    if ( v5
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
    TxfSetupForDeferredAbortPriv(v6, v4, "TxfSynchronize", "TxfCallbacks.c", 11);
LABEL_25:
    if ( v16 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 24) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(&v18, 0);
  }
  if ( a2 )
  {
    if ( *(_WORD *)a1 != 1794 )
      a1 = *(_QWORD *)(a1 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 112));
  }
}
