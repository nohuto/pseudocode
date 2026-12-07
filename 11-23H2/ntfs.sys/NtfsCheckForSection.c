/*
 * XREFs of NtfsCheckForSection
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer
 *     NtfsAcquireFcbWithPaging
 *     NtfsDecodeFileObject
 *     NtfsDecrementScbCloseCount
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCantFlushDefaultReaderImageSection
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, _IRP *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  __int64 v7; // rbx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned __int16 v12; // cx
  __int64 v13; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v14[4]; // [rsp+80h] [rbp-48h] BYREF
  signed int v15; // [rsp+D8h] [rbp+10h]
  __int64 v16; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+20h] BYREF

  v15 = 0;
  v13 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  *(_QWORD *)&v14[0] = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject,
                       (__int64)&v13,
                       &v17,
                       (__int64)&v16,
                       (__int64)v14,
                       0) != 2 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A19Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1221019;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
      return v4;
    }
    return v4;
  }
  if ( !*(_QWORD *)&v14[0] || (*(_DWORD *)(*(_QWORD *)&v14[0] + 4LL) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v7 = v16;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v16 + 176), v16, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 204));
    v8 = v16;
    v9 = *(_DWORD *)(v16 + 496);
    if ( (v9 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A1BFu);
      }
      v15 = -1073741202;
    }
    else if ( (v9 & 0x40) != 0 || (*(_DWORD *)(v17 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A1CAu);
      }
      v15 = -1073741533;
    }
    else
    {
      if ( !TxfCantFlushDefaultReaderImageSection(v16, MmFlushForDelete)
        && MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 280) + 16LL), MmFlushForDelete) )
      {
        goto LABEL_36;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
      {
        v10 = *(_QWORD *)(v13 + 248);
        v11 = *(unsigned __int16 *)(v10 + 6);
        if ( v11 > 0x40 || (v11 & 1) != 0 )
        {
          v12 = 0;
        }
        else
        {
          v12 = *(_WORD *)(v10 + 6);
        }
        *(_QWORD *)&v14[0] = v12;
        *((_QWORD *)&v14[0] + 1) = v10 + 32;
        v14[1] = v14[0];
        McTemplateU0ppwwpipdw_EtwWriteTransfer(
          *(unsigned __int16 *)(v16 + 256) >> 1,
          &fsctrl_c41427,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x12A1E3u);
      }
      v15 = -1073741757;
    }
    v8 = v16;
LABEL_36:
    NtfsDecrementScbCloseCount((_WORD *)v8);
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v8 + 176));
    if ( NtfsStatusDebugFlags && v15 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v15, 0x12A1EDu);
    }
    v4 = v15;
    NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0LL, v15 >= 0);
    return v4;
  }
  v4 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A1A6u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v5 = 1221031;
    goto LABEL_12;
  }
  return v4;
}
