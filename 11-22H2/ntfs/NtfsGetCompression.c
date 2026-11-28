/*
 * XREFs of NtfsGetCompression @ 0x1C013CBB0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F640 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rsi
  _WORD *v7; // r15
  __int64 v8; // r9
  __int64 v9; // r14
  int v10; // eax
  unsigned int v11; // esi
  __int16 v12; // ax
  __int64 v13; // r9
  __int64 v15; // rcx
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  __int64 v18; // r9
  _QWORD v19[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v22 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  v7 = (_WORD *)*((_QWORD *)a2 + 3);
  if ( v7 )
    goto LABEL_2;
  v15 = *((_QWORD *)a2 + 1);
  if ( !v15 )
  {
    v11 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x1216BDu);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v16 = 1185470;
LABEL_49:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v16);
    return v11;
  }
  if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
    v7 = *(_WORD **)(v15 + 24);
  else
    v7 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v7 )
  {
    v11 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1216B7u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v16 = 1185464;
    goto LABEL_49;
  }
LABEL_2:
  if ( *(_DWORD *)(v6 + 8) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216C8u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185481;
    goto LABEL_37;
  }
  *v7 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v22, v19, (__int64)&v20, (__int64)&v21, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216D7u);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185497;
    goto LABEL_37;
  }
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216E4u);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185509;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
    return 3221225485LL;
  }
  v9 = v20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 176), v20, 0);
  v10 = *(_DWORD *)(v9 + 496);
  if ( (v10 & 0x10000) != 0 )
    v11 = -1073741202;
  else
    v11 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x1216F0u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 176), 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x1216F2u);
    LOBYTE(v18) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v11, v18, (v11 & 0x80000000) == 0);
    return v11;
  }
  if ( *(_DWORD *)(v9 + 248) == 160 )
  {
    if ( *(_DWORD *)(v9 + 720) )
    {
      v9 = v20;
    }
    else
    {
      v9 = v20;
      NtfsUpdateIndexScbFromAttribute(a1);
    }
  }
  v12 = (unsigned __int8)*(_WORD *)(v9 + 444);
  *v7 = v12;
  if ( v12 )
    *v7 = v12 + 1;
  *((_QWORD *)a2 + 7) = 2LL;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 176), 0);
  LOBYTE(v13) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v13, 1);
  return 0LL;
}
