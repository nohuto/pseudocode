/*
 * XREFs of TxfFsctlGetMetadataInfo @ 0x1C0183CAC
 * Callers:
 *     TxfFsctl @ 0x1C0183A30 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfFsctlGetMetadataInfo(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ecx

  v7 = 0;
  if ( a4 && a3 >= 0x30 )
  {
    *(_OWORD *)a4 = 0LL;
    *(_OWORD *)(a4 + 16) = 0LL;
    *(_OWORD *)(a4 + 32) = 0LL;
    v8 = *(_QWORD *)(a2 + 24);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 176), 0LL, 0);
    v9 = *(_QWORD *)(v8 + 176);
    v10 = *(_DWORD *)(v9 + 8);
    if ( v10 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 312) + 88LL) == v10 )
    {
      *(_QWORD *)a4 = 0LL;
    }
    else
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x40000) == 0 )
      {
        v7 = -2145845207;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x2915DCu);
        goto LABEL_21;
      }
      *(_QWORD *)a4 = *(_QWORD *)(v9 + 304);
    }
    *(_QWORD *)(a4 + 32) = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 232LL);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(v8 + 176) + 248LL),
           (const CLFS_LSN *)(*(_QWORD *)(v8 + 176) + 232LL)) )
    {
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 248LL);
    }
    *(_DWORD *)(a4 + 40) = 0;
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 320LL);
    if ( v12 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
      v13 = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 320LL);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        *(_OWORD *)(a4 + 16) = *(_OWORD *)(*(_QWORD *)(v13 + 24) + 256LL);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 176) + 320LL) + 24LL) + 16LL) & 2) != 0 )
          v14 = 3;
        else
          v14 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 176) + 320LL) + 24LL) + 16LL) & 1) + 1;
        *(_DWORD *)(a4 + 40) = v14;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v8 + 176) + 320LL) + 136LL));
    }
LABEL_21:
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
    if ( v7 >= 0 )
      *a5 = 48;
    return (unsigned int)v7;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x2915B2u);
  return 3221225507LL;
}
