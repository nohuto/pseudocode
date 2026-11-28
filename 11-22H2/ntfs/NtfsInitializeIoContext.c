/*
 * XREFs of NtfsInitializeIoContext @ 0x1C00102D0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsIssueBypassIo @ 0x1C0209DF0 (NtfsIssueBypassIo.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02226CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C02236F8 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C0239430 (NtfsReadRawEncrypted.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003D764 (NtfsCleanupAlignedMdlContext.c)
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
  _QWORD *v15; // rcx

  v5 = *(_DWORD *)(a1 + 12) & 1;
  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    v15 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL);
    if ( *v15 )
      NtfsCleanupAlignedMdlContext(v15);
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
        LockArray_high %= (unsigned int)NtfsNumberProcessors;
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
    **(_DWORD **)(a1 + 200) |= 1u;
  if ( a3 )
    **(_DWORD **)(a1 + 200) |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  result = *(_QWORD *)(a1 + 504);
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 88LL) = result;
  return result;
}
