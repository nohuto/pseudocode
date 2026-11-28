/*
 * XREFs of TxfFreeTopsRange @ 0x1C0284888
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0067634 (TxfLogPriorToWrite.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0284B78 (TxfFreeVersionInTopsStream.c)
 *     TxfRedoWriteFile @ 0x1C0294F1C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C019D284 (NtfsAcquireScbPagingResourceExclusive.c)
 */

BOOLEAN __fastcall TxfFreeTopsRange(__int64 a1, __int64 a2, unsigned __int64 *a3, unsigned int a4, int a5)
{
  __int64 v5; // rdi
  char v6; // r14
  __int64 v7; // r12
  unsigned __int64 v9; // r15
  ULONG v11; // esi
  BOOLEAN result; // al
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rdx
  int v15; // ebx
  ULONG v16; // ebx
  int v17; // ebx
  __int64 i; // rcx
  _DWORD *v19; // rdx
  ULONG v20; // r8d
  PVOID Bcb; // [rsp+30h] [rbp-10h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp+50h] BYREF

  v5 = a1 + 280;
  v6 = a5;
  v7 = a4;
  v9 = *a3 >> 12;
  Bcb = 0LL;
  Buffer = 0LL;
  FileOffset.QuadPart = 0LL;
  v11 = (a4 + 4095) >> 12;
  if ( (a5 & 1) != 0 )
  {
    a5 &= 0x10u;
    if ( (v6 & 0x10) == 0 )
    {
      result = NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)v5, (v6 & 8) != 0);
      if ( !result )
        return result;
    }
    v13 = *a3;
    v14 = (*a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v14 == *a3 )
    {
      v14 = *a3;
    }
    else if ( !_bittest64(*(const signed __int64 **)(v5 + 64), (unsigned int)(v9 - 1)) )
    {
      v14 = v13 & 0xFFFFFFFFFFFFF000uLL;
    }
    v15 = *(_DWORD *)a3;
    FileOffset.QuadPart = v14;
    if ( ((v13 + v7) & 0xFFFFFFFFFFFFF000uLL) == v13 + v7 )
    {
      v16 = v7 + v15 - v14;
    }
    else
    {
      v17 = v7 + v15;
      if ( !_bittest64(*(const signed __int64 **)(v5 + 64), (unsigned int)v9 + v11) )
        v17 += 4095;
      v16 = (v17 & 0xFFFFF000) - FileOffset.LowPart;
    }
    if ( v16 )
    {
      CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v5 + 280LL) + 16LL), &FileOffset, v16, 0);
      CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)v5 + 272LL), &FileOffset, v16, 5u, &Bcb, &Buffer);
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v5 + 280LL) + 16LL), &FileOffset, v16, 0LL);
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !a5 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v5 + 16LL));
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 88), 1u);
    RtlClearBits((PRTL_BITMAP)(v5 + 56), v9, v11);
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 88));
  }
  if ( (v6 & 2) != 0 )
  {
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 88), 1u);
    RtlClearBits((PRTL_BITMAP)(v5 + 24), v9, v11);
    *(_DWORD *)(v5 + 20) += v11;
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 88));
  }
  if ( (v6 & 4) != 0 && *(_QWORD *)(a2 + 296) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6392LL));
    for ( i = *(_QWORD *)(a2 + 296); i; i = *(_QWORD *)(i + 24) )
    {
      v19 = *(_DWORD **)(a2 + 296);
      v20 = v11;
      if ( (unsigned __int64)v11 > *((_QWORD *)v19 + 1) )
        v20 = v19[2];
      if ( *(_QWORD *)v19 )
        *(_QWORD *)(*(_QWORD *)v19 + 16LL) -= (unsigned __int64)v20 << 12;
      *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) -= v20;
      v11 -= v20;
      if ( !v11 )
        break;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6392LL));
  }
  return 1;
}
