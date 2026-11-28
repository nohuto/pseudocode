/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C0163A44
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdpwwpi_EtwWriteTransfer @ 0x1C006A554 (McTemplateU0pdpwwpi_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  __int64 v6; // r13
  __int64 v8; // rcx
  unsigned int v9; // esi
  unsigned int v10; // r8d
  __int64 v11; // r15
  __int64 v12; // r9
  int v13; // r11d
  __int64 v14; // r9
  unsigned __int16 v15; // cx
  __int64 v16; // r14
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v22; // r9
  __int64 v23; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+60h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = (_QWORD *)*((_QWORD *)a2 + 3);
  v6 = *((_QWORD *)a2 + 23);
  v23 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( !v4 )
  {
    v8 = *((_QWORD *)a2 + 1);
    if ( !v8 )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B13D7u);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823128;
      goto LABEL_56;
    }
    if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
      v4 = *(_QWORD **)(v8 + 24);
    else
      v4 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v4 )
    {
      v9 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B13D1u);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823122;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
  }
  v11 = 56LL;
  if ( *(_DWORD *)(v6 + 8) < 0x38u )
  {
    v9 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B13E1u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823138;
    goto LABEL_56;
  }
  v13 = NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v23, &v26, (__int64)&v25, (__int64)&v24, 1);
  if ( !v24 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(v23 + 248);
      v15 = *(_WORD *)(v14 + 6);
      if ( v15 > 0x40u || (v15 & 1) != 0 )
        v15 = 0;
      McTemplateU0pdpwwpi_EtwWriteTransfer(
        v15 >> 1,
        *(unsigned __int16 *)(v23 + 7952) >> 1,
        (__int64)KeGetCurrentThread(),
        v13,
        v23,
        *(_WORD *)(v23 + 7952) >> 1,
        *(_QWORD *)(v23 + 7960),
        v15 >> 1,
        v14 + 32,
        v26,
        *(_QWORD *)(*(_QWORD *)(v25 + 176) + 8LL));
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B1407u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823176;
    goto LABEL_56;
  }
  v16 = v23;
  NtfsAcquireSharedVcb(a1, v23, 1);
  v17 = *(_DWORD *)(v16 + 4);
  if ( (v17 & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v16);
    v9 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B1414u);
    LOBYTE(v18) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823189;
    goto LABEL_56;
  }
  if ( (v17 & 0x100000) != 0 || *(int *)(v16 + 24) < 0 )
  {
    NtfsReleaseVcb(a1, v16);
    v9 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x2B1420u);
    LOBYTE(v22) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, v22, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823201;
    goto LABEL_56;
  }
  if ( (v17 & 0x80000) == 0 )
  {
    NtfsReleaseVcb(a1, v16);
    v9 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 0x2B1427u);
    LOBYTE(v19) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823208;
    goto LABEL_56;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 40) + 176LL), *(_QWORD *)(v16 + 40), 0);
  *v4 = *(_QWORD *)(v16 + 1912);
  v4[1] = *(_QWORD *)(v16 + 1928);
  v4[2] = *(_QWORD *)(*(_QWORD *)(v16 + 40) + 32LL);
  v4[3] = *(_QWORD *)(v16 + 1920);
  v4[4] = *(_QWORD *)(v16 + 7856);
  v4[5] = *(_QWORD *)(v16 + 1896);
  v4[6] = *(_QWORD *)(v16 + 1904);
  if ( *(_DWORD *)(v6 + 8) >= 0x3Cu )
  {
    v11 = 64LL;
    *((_DWORD *)v4 + 14) = 262146;
    if ( *(_DWORD *)(v6 + 8) < 0x40u )
      v11 = 60LL;
    else
      *((_DWORD *)v4 + 15) = 0;
    if ( *(_DWORD *)(v6 + 8) >= 0x50u )
    {
      *((_DWORD *)v4 + 15) = 0;
      v4[8] = 0LL;
      v4[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v16 + 8112), 1u);
      if ( (*(_DWORD *)(v16 + 8088) & 1) != 0 )
      {
        *((_DWORD *)v4 + 15) |= 1u;
        v4[8] = *(_QWORD *)(v16 + 8096);
        v4[9] = *(_QWORD *)(v16 + 8104);
      }
      ExReleaseResourceLite((PERESOURCE)(v16 + 8112));
      v11 = 80LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v16 + 40) + 176LL), 0);
  NtfsReleaseVcb(a1, v16);
  *((_QWORD *)a2 + 7) = v11;
  LOBYTE(v20) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v20, 1);
  return 0LL;
}
