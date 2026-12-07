/*
 * XREFs of NtfsAsyncCachedReadRequest
 * Callers:
 *     NtfsCachedRead
 * Callees:
 *     memset
 *     NtfsExceptionFilter
 *     NtfsPrePostIrpInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        __int64 a1,
        _FILE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        PVOID Buffer)
{
  char v11; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _CC_ASYNC_READ_CONTEXT *v13; // rbx
  unsigned int v15; // r8d

  v11 = 0;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v13 = (_CC_ASYNC_READ_CONTEXT *)ExAllocateFromNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1838817;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v15);
    }
    return 3221225626LL;
  }
  NtfsPrePostIrpInternal(a1, a3, 0, 0, 0);
  if ( !a3->MdlAddress )
  {
    if ( IoAllocateMdl(a3->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 0, 0, a3) )
    {
      v11 = 1;
      goto LABEL_5;
    }
    ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, v13);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1838854;
      goto LABEL_16;
    }
    return 3221225626LL;
  }
LABEL_5:
  a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  memset(v13, 0, 0x48uLL);
  v13->Context = (PVOID)a1;
  *(_QWORD *)&v13->RequestorMode = (unsigned __int64)&v13[1] | 3;
  v13->Mdl = *(PMDL *)(a4 + 16);
  if ( v11 )
  {
    LODWORD(v13[2].CompletionRoutine) |= 1u;
  }
  v13[1].CompletionRoutine = (PASYNC_READ_COMPLETION_CALLBACK)NtfsAsyncCachedReadCompletionCallBack;
  v13[1].Context = v13;
  v13[1].Mdl = a3->MdlAddress;
  v13[1].RequestorMode = a3->RequestorMode;
  v13[1].NestingLevel = *(_DWORD *)(*(_QWORD *)(a4 + 184) + 8080LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), (PVOID)((unsigned __int64)&v13[1] | 3), 0);
  *a7 &= ~1u;
  if ( !CcAsyncCopyRead(
          a2,
          &FileOffset,
          Length,
          *(_BYTE *)(a1 + 12) & 1,
          Buffer,
          &a3->IoStatus,
          a3->Tail.Overlay.Thread,
          v13 + 1) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E5, 0x1C0F57u);
    }
    NtfsRaiseStatusInternal(a1, 0xC00000E5, 0LL, 0LL, 1838935LL);
  }
  return 259LL;
}
