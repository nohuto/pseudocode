/*
 * XREFs of NtfsDeleteUsnWorker @ 0x1C02A0030
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000CEC4 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02B067C (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall NtfsDeleteUsnWorker(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  PVOID v8; // rax
  __int64 v9; // rcx
  PVOID v11[5]; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v12[12]; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v13[5]; // [rsp+E0h] [rbp-68h] BYREF

  v11[2] = a1;
  memset(v13, 0, 0x48uLL);
  v11[0] = 0LL;
  memset(v12, 0, 0x58uLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v12) )
    {
      v4 = *(unsigned __int16 *)(v12[0] + 20);
      if ( *(_QWORD *)(v4 + v12[0] + 64) )
      {
        v13[0] = *(_OWORD *)(v4 + v12[0]);
        v13[1] = *(_OWORD *)(v4 + v12[0] + 16);
        v13[2] = *(_OWORD *)(v4 + v12[0] + 32);
        v13[3] = *(_OWORD *)(v4 + v12[0] + 48);
        *(_QWORD *)&v13[4] = 0LL;
        NtfsChangeAttributeValue((__int64)a1, a2, 0, (char *)v13, 0x48u, 0, 0, 0, 0, v12);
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
    v11[0] = *(PVOID *)(a2 + 288);
    v8 = v11[0];
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( v8 )
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(v11);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  NtfsCleanupAttributeContext(v9, v12);
  a1[5] = 0;
  return 0LL;
}
