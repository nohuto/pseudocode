/*
 * XREFs of NtfsDeleteUsnWorker @ 0x1C02926D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000D858 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02A2BA8 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall NtfsDeleteUsnWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  size_t v11; // [rsp+40h] [rbp-108h]
  __int64 v12[5]; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v13[12]; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v14[5]; // [rsp+E0h] [rbp-68h] BYREF

  v12[2] = a1;
  memset(v14, 0, 0x48uLL);
  v12[0] = 0LL;
  memset(v13, 0, 0x58uLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    LODWORD(v11) = 0;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v11, (__int64)v13) )
    {
      v4 = *(unsigned __int16 *)(v13[0] + 20);
      if ( *(_QWORD *)(v4 + v13[0] + 64) )
      {
        v14[0] = *(_OWORD *)(v4 + v13[0]);
        v14[1] = *(_OWORD *)(v4 + v13[0] + 16);
        v14[2] = *(_OWORD *)(v4 + v13[0] + 32);
        v14[3] = *(_OWORD *)(v4 + v13[0] + 48);
        *(_QWORD *)&v14[4] = 0LL;
        NtfsChangeAttributeValue(a1, a2, 0, (char *)v14, 0x48u, 0, 0, 0, 0, v13);
      }
    }
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v5 = *(_QWORD *)(a2 + 288);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 48);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 144) & 1) != 0 )
      {
        FsLibRangeTrackUninitialize(v6);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) + 144LL) &= ~1u;
      }
    }
  }
  *(_QWORD *)(a2 + 280) = 0LL;
  v7 = *(_QWORD *)(a2 + 320);
  if ( !v7 || !*(_QWORD *)(v7 + 24) )
  {
    v12[0] = *(_QWORD *)(a2 + 288);
    v8 = v12[0];
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( v8 )
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(v12);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  NtfsCleanupAttributeContext(v9, v13);
  *(_DWORD *)(a1 + 20) = 0;
  return 0LL;
}
