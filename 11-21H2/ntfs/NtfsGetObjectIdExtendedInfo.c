/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C00CD830
 * Callers:
 *     NtfsGetObjectIdInternal @ 0x1C00CD6CC (NtfsGetObjectIdInternal.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C016545C (NtfsQueryFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v10[2]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb[2]; // [rsp+68h] [rbp-50h]
  __int128 v12; // [rsp+78h] [rbp-40h]
  __int64 v13; // [rsp+88h] [rbp-30h]
  __int64 v14; // [rsp+90h] [rbp-28h]

  v7 = 0;
  v12 = 0LL;
  v13 = 0LL;
  LODWORD(v14) = 0;
  *(_OWORD *)v10 = 0LL;
  Bcb[0] = 0LL;
  Bcb[1] = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 176LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v10, 0LL) )
  {
    *(_DWORD *)(a2 + 4676) |= 1u;
    v7 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x3505A0u);
  }
  else
  {
    v8 = v14;
    *a4 = *(_OWORD *)(v14 + 8);
    a4[1] = *(_OWORD *)(v8 + 24);
    a4[2] = *(_OWORD *)(v8 + 40);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 176LL), 0);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
  return v7;
}
