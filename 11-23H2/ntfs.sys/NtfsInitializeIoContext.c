/*
 * XREFs of NtfsInitializeIoContext
 * Callers:
 *     NtfsCommonWrite
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsIssueBypassIo
 *     NtfsQueryDaxExtentsInternal
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsWriteBytes
 *     NtfsZeroRangeInStream
 * Callees:
 *     memset
 *     NtfsCleanupAlignedMdlContext
 */

__int64 __fastcall NtfsInitializeIoContext(__int64 a1, void *a2, char a3)
{
  int v5; // edi
  void *v7; // rcx
  unsigned int LockArray_high; // eax
  __int64 v9; // rdi
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  __int64 result; // rax
  unsigned int v14; // eax
  __int64 *v15; // rcx

  v5 = *(_DWORD *)(a1 + 12) & 1;
  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    v15 = (__int64 *)(*(_QWORD *)(a1 + 200) + 32LL);
    if ( *v15 )
    {
      NtfsCleanupAlignedMdlContext(v15);
    }
  }
  v7 = *(void **)(a1 + 200);
  if ( !v7 || (*(_DWORD *)(a1 + 12) & 0x10) == 0 )
  {
    if ( v5 && a3 && a2 )
    {
      v7 = a2;
      v14 = *(_DWORD *)(a1 + 12) & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 200) = a2;
      v12 = v14 | 0x80000000;
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( LockArray_high >= NtfsNumberProcessors )
      {
        LockArray_high %= (unsigned int)NtfsNumberProcessors;
      }
      v9 = LockArray_high;
      v10 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(NtfsIoContextLookasideList
                                                                     + ((unsigned __int64)LockArray_high << 7)));
      v7 = v10;
      if ( v10 )
      {
        *v10 = v9;
        v7 = v10 + 1;
      }
      v11 = *(_DWORD *)(a1 + 12) & 0x7FFFFFEF;
      *(_QWORD *)(a1 + 200) = v7;
      v12 = v11 | 0x10;
    }
    *(_DWORD *)(a1 + 12) = v12;
  }
  memset(v7, 0, 0x60uLL);
  if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
  {
    **(_DWORD **)(a1 + 200) |= 1u;
  }
  if ( a3 )
  {
    **(_DWORD **)(a1 + 200) |= 2u;
  }
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  result = *(_QWORD *)(a1 + 504);
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 88LL) = result;
  return result;
}
