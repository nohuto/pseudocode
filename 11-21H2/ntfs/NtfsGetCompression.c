/*
 * XREFs of NtfsGetCompression @ 0x1C0167F1C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  _WORD *v7; // r12
  __int64 v8; // r9
  __int64 v9; // r15
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // r14d
  __int16 v13; // ax
  __int64 v14; // r9
  __int64 v16; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  __int64 v19; // r9
  _QWORD v20[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = a2[23];
  v7 = (_WORD *)a2[3];
  if ( v7 )
    goto LABEL_2;
  v16 = a2[1];
  if ( !v16 )
  {
    v12 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x121712u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v17 = 1185555;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v17);
    return v12;
  }
  if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
    v7 = *(_WORD **)(v16 + 24);
  else
    v7 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v7 )
  {
    v12 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12170Cu);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v17 = 1185549;
    goto LABEL_47;
  }
LABEL_2:
  if ( *(_DWORD *)(v6 + 8) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12171Du);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v18 = 1185566;
    goto LABEL_35;
  }
  *v7 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v23, v20, (__int64)&v21, (__int64)&v22, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12172Cu);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v18 = 1185582;
    goto LABEL_35;
  }
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121739u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v18 = 1185594;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
    return 3221225485LL;
  }
  v9 = v21;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v21 + 176), v21, 0);
  v10 = *(_DWORD *)(v9 + 496);
  if ( (v10 & 0x10000) != 0 )
  {
    v12 = -1073741202;
    goto LABEL_38;
  }
  v11 = v10 & 0x1000000;
  v12 = v11 != 0 ? 0xC0000008 : 0;
  if ( v11 )
  {
LABEL_38:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x121745u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 176), 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x121747u);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v12, v19, (v12 & 0x80000000) == 0);
    return v12;
  }
  if ( *(_DWORD *)(v9 + 248) == 160 && !*(_DWORD *)(v9 + 720) )
    NtfsUpdateIndexScbFromAttribute(a1, v9, 0LL, 0);
  v13 = (unsigned __int8)*(_WORD *)(v9 + 444);
  *v7 = v13;
  if ( v13 )
    *v7 = v13 + 1;
  a2[7] = 2LL;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 176), 0);
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v14, 1);
  return 0LL;
}
