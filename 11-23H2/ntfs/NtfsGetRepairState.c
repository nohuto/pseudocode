/*
 * XREFs of NtfsGetRepairState @ 0x1C005B190
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  int *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbp
  __int64 v13; // r9
  KIRQL v14; // al
  int v15; // r8d
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // r9
  _QWORD v20[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0E7Au);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018363;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = (int *)*((_QWORD *)a2 + 3);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0E88u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018377;
    goto LABEL_35;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, v20, (__int64)&v23, (__int64)&v22, 0) == 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0E95u);
    LOBYTE(v11) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018391;
    goto LABEL_35;
  }
  v12 = v21;
  LOBYTE(v10) = 1;
  NtfsAcquireSharedVcb(a1, v21, v10);
  if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v12);
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0EACu);
    LOBYTE(v13) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018413;
    goto LABEL_35;
  }
  *v9 = 0;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 5616));
  v15 = *(_DWORD *)(v12 + 5644);
  v16 = 8LL;
  if ( (v15 & 2) == 0 || (dword_1C00A81B8 & 0x4000) != 0 )
  {
    if ( (v15 & 0x200) != 0 )
      *v9 |= 0x10u;
  }
  else
  {
    v17 = *v9 | 1;
    *v9 = v17;
    if ( (*(_DWORD *)(v12 + 5644) & 0x20) != 0 )
    {
      v17 |= 2u;
      *v9 = v17;
    }
    if ( (*(_DWORD *)(v12 + 5644) & 0x100) != 0 )
    {
      v17 |= 4u;
      *v9 = v17;
    }
    if ( (*(_DWORD *)(v12 + 5644) & 8) != 0 )
      *v9 = v17 | 8;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
    v16 = 4LL;
  else
    v9[1] = *(_DWORD *)(v12 + 5640);
  *((_QWORD *)a2 + 7) = v16;
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5616), v14);
  NtfsReleaseVcb(a1, v12);
  LOBYTE(v18) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v18, 1);
  return 0LL;
}
