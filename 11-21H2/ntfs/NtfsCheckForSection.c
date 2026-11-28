/*
 * XREFs of NtfsCheckForSection @ 0x1C0223FC0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000D63C (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1C004A478 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 */

__int64 __fastcall NtfsCheckForSection(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  __int64 v8; // r13
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r14
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v14; // [rsp+70h] [rbp-68h] BYREF
  _OWORD v15[5]; // [rsp+80h] [rbp-58h] BYREF
  signed int v16; // [rsp+E8h] [rbp+10h]
  __int64 v17; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+20h] BYREF

  v16 = 0;
  v14 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  *(_QWORD *)&v15[0] = 0LL;
  a1[3] |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v14,
                       &v18,
                       (__int64)&v17,
                       (__int64)v15,
                       0) != 2 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A1E7u);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1221096;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
      return v5;
    }
    return v5;
  }
  if ( !*(_QWORD *)&v15[0] || (*(_DWORD *)(*(_QWORD *)&v15[0] + 4LL) & 0x2000) == 0 )
  {
    a1[1] |= 0x10000u;
    v8 = v17;
    NtfsAcquireFcbWithPaging((__int64)a1, *(_QWORD *)(v17 + 176), v17, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 204));
    v9 = v17;
    v10 = *(_DWORD *)(v17 + 496);
    if ( (v10 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A20Cu);
      v16 = -1073741202;
    }
    else if ( (v10 & 0x40) != 0 || (*(_DWORD *)(v18 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A217u);
      v16 = -1073741533;
    }
    else
    {
      if ( !TxfCantFlushDefaultReaderImageSection(v17, MmFlushForDelete)
        && MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 280) + 16LL), MmFlushForDelete) )
      {
        goto LABEL_35;
      }
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
      {
        v11 = *(_QWORD *)(v14 + 248);
        v12 = *(unsigned __int16 *)(v11 + 6);
        if ( v12 > 0x40 || (v12 & 1) != 0 )
          LOWORD(v12) = 0;
        *(_QWORD *)&v15[0] = (unsigned __int16)v12;
        *((_QWORD *)&v15[0] + 1) = v11 + 32;
        v15[1] = v15[0];
        McTemplateU0ppwwpipdw_EtwWriteTransfer(
          *(unsigned __int16 *)(v17 + 256) >> 1,
          &fsctrl_c41504,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x12A230u);
      v16 = -1073741757;
    }
    v9 = v17;
LABEL_35:
    NtfsDecrementScbCloseCount((_WORD *)v9);
    NtfsReleaseFcbWithPaging((__int64)a1, *(_QWORD *)(v8 + 176));
    if ( NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v16, 0x12A23Au);
    v5 = v16;
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v16, v13, v16 >= 0);
    return v5;
  }
  v5 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A1F3u);
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 1221108;
    goto LABEL_12;
  }
  return v5;
}
