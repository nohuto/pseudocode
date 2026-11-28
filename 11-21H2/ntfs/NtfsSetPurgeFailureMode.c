/*
 * XREFs of NtfsSetPurgeFailureMode @ 0x1C01519B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsSetPurgeFailureMode(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r9
  _DWORD *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rsi
  int v10; // ecx
  signed int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // r9
  __int64 v16; // rdi
  unsigned int v18; // edi
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  char v21; // [rsp+40h] [rbp-48h]
  unsigned int v22; // [rsp+44h] [rbp-44h]
  _QWORD v23[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+20h] BYREF

  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v23[0] = 0LL;
  v21 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v4 + 48), (__int64)v23, &v25, (__int64)&v24, (__int64)&v26, 1);
  if ( v5 == 3 )
  {
    v18 = -1073741638;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BA, 0x128811u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741638, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1214482;
    goto LABEL_45;
  }
  if ( *(_BYTE *)(a2 + 64) || v5 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x128817u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1214488;
    goto LABEL_73;
  }
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v18 = -1073741401;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00001A7, 0x128821u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741401, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1214498;
    goto LABEL_45;
  }
  v7 = *(_DWORD **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 4u )
  {
    v18 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12882Au);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1214507;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  if ( (*v7 & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x128831u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1214514;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
    return 3221225485LL;
  }
  v8 = v25;
  if ( *(_QWORD *)(v25 + 112) )
  {
    NtfsAcquirePagingResourceExclusive((__int64)a1, v25, 1u);
    v21 = 1;
  }
  v9 = v24;
  NtfsAcquireExclusiveScbEx(a1, v24, 0);
  if ( !v21 && *(_QWORD *)(v8 + 112) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v9 + 176), 0);
    NtfsAcquirePagingResourceExclusive((__int64)a1, v25, 1u);
    v21 = 1;
    NtfsAcquireExclusiveScbEx(a1, v9, 0);
  }
  v10 = *(_DWORD *)(v24 + 496);
  if ( (v10 & 0x10000) != 0 )
    v11 = -1073741202;
  else
    v11 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v22 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v11 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x128861u);
    goto LABEL_32;
  }
  v12 = *(_DWORD *)(v24 + 208);
  if ( (*v7 & 1) != 0 )
  {
    if ( v12 != -1 )
    {
      v13 = v12 + 1;
      goto LABEL_17;
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_29:
      v22 = -1073741811;
      goto LABEL_32;
    }
    v14 = 1214569;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    goto LABEL_29;
  }
  if ( !v12 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_29;
    v14 = 1214581;
    goto LABEL_28;
  }
  v13 = v12 - 1;
LABEL_17:
  *(_DWORD *)(v24 + 208) = v13;
LABEL_32:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v24 + 176), 0);
  if ( v21 )
  {
    v16 = v25;
    if ( *(_WORD *)v25 != 1794 )
      v16 = *(_QWORD *)(v25 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
  }
  if ( NtfsStatusDebugFlags && v22 && v22 != 294 && v22 - 298 > 1 && v22 + 2147483643 > 1 && v22 != 259 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, v22, 0x12888Cu);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v22, v15, (v22 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v22 && v22 != 294 && v22 - 298 > 1 && v22 + 2147483643 > 1 && v22 != 259 )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 0x12888Du);
  return v22;
}
