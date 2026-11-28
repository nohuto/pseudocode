/*
 * XREFs of NtfsCheckForSection @ 0x1C022D180
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000CCC8 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1C004D288 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 */

__int64 __fastcall NtfsCheckForSection(_DWORD *a1, _IRP *a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  __int64 v8; // rbx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned __int16 v13; // cx
  __int64 v14; // r9
  __int64 v15; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v16[4]; // [rsp+80h] [rbp-48h] BYREF
  signed int v17; // [rsp+D8h] [rbp+10h]
  __int64 v18; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+E8h] [rbp+20h] BYREF

  v17 = 0;
  v15 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  *(_QWORD *)&v16[0] = 0LL;
  a1[3] |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
                       (__int64)&v15,
                       &v19,
                       (__int64)&v18,
                       (__int64)v16,
                       0) != 2 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A19Au);
    LOBYTE(v4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1221019;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
      return v5;
    }
    return v5;
  }
  if ( !*(_QWORD *)&v16[0] || (*(_DWORD *)(*(_QWORD *)&v16[0] + 4LL) & 0x2000) == 0 )
  {
    a1[1] |= 0x10000u;
    v8 = v18;
    NtfsAcquireFcbWithPaging((__int64)a1, *(_QWORD *)(v18 + 176), v18, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 204));
    v9 = v18;
    v10 = *(_DWORD *)(v18 + 496);
    if ( (v10 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A1BFu);
      v17 = -1073741202;
    }
    else if ( (v10 & 0x40) != 0 || (*(_DWORD *)(v19 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A1CAu);
      v17 = -1073741533;
    }
    else
    {
      if ( !TxfCantFlushDefaultReaderImageSection(v18, MmFlushForDelete)
        && MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 280) + 16LL), MmFlushForDelete) )
      {
        goto LABEL_36;
      }
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
      {
        v11 = *(_QWORD *)(v15 + 248);
        v12 = *(unsigned __int16 *)(v11 + 6);
        if ( v12 > 0x40 || (v12 & 1) != 0 )
          v13 = 0;
        else
          v13 = *(_WORD *)(v11 + 6);
        *(_QWORD *)&v16[0] = v13;
        *((_QWORD *)&v16[0] + 1) = v11 + 32;
        v16[1] = v16[0];
        McTemplateU0ppwwpipdw_EtwWriteTransfer(
          *(unsigned __int16 *)(v18 + 256) >> 1,
          &fsctrl_c41427,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x12A1E3u);
      v17 = -1073741757;
    }
    v9 = v18;
LABEL_36:
    NtfsDecrementScbCloseCount((_WORD *)v9);
    NtfsReleaseFcbWithPaging((__int64)a1, *(_QWORD *)(v9 + 176));
    if ( NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v17, 0x12A1EDu);
    v5 = v17;
    LOBYTE(v14) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v17, v14, v17 >= 0);
    return v5;
  }
  v5 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A1A6u);
  LOBYTE(v4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 1221031;
    goto LABEL_12;
  }
  return v5;
}
