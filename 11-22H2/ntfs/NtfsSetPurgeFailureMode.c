/*
 * XREFs of NtfsSetPurgeFailureMode @ 0x1C0163FE8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsSetPurgeFailureMode(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r9
  _DWORD *v7; // r15
  __int64 v8; // rdi
  __int64 v9; // r14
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
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v23, &v25, (__int64)&v24, (__int64)&v26, 1);
  if ( v5 == 3 )
  {
    v18 = -1073741638;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 0x1287C0u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741638, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1214401;
    goto LABEL_45;
  }
  if ( *(_BYTE *)(a2 + 64) || v5 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1287C6u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1214407;
    goto LABEL_73;
  }
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v18 = -1073741401;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00001A7, 0x1287D0u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741401, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1214417;
    goto LABEL_45;
  }
  v7 = *(_DWORD **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 4u )
  {
    v18 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1287D9u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1214426;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  if ( (*v7 & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1287E0u);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1214433;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
    return 3221225485LL;
  }
  v8 = v25;
  if ( *(_QWORD *)(v25 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, v25, 1u);
    v21 = 1;
  }
  v9 = v24;
  NtfsAcquireExclusiveScbEx(a1, v24, 0);
  if ( !v21 && *(_QWORD *)(v8 + 112) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 176), 0);
    NtfsAcquirePagingResourceExclusive(a1, v25, 1u);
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
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x128810u);
    goto LABEL_32;
  }
  v12 = *(_DWORD *)(v24 + 208);
  if ( (*v7 & 1) == 0 )
  {
    if ( v12 )
    {
      v13 = v12 - 1;
      goto LABEL_17;
    }
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1214500;
      goto LABEL_28;
    }
LABEL_29:
    v22 = -1073741811;
    goto LABEL_32;
  }
  if ( v12 == -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1214488;
LABEL_28:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      goto LABEL_29;
    }
    goto LABEL_29;
  }
  v13 = v12 + 1;
LABEL_17:
  *(_DWORD *)(v24 + 208) = v13;
LABEL_32:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 176), 0);
  if ( v21 )
  {
    v16 = v25;
    if ( *(_WORD *)v25 != 1794 )
      v16 = *(_QWORD *)(v25 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
  }
  if ( NtfsStatusDebugFlags && v22 && v22 != 294 && v22 - 298 > 1 && v22 + 2147483643 > 1 && v22 != 259 )
    NtfsStatusTraceAndDebugInternal(a1, v22, 0x12883Bu);
  LOBYTE(v15) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v22, v15, (v22 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v22 && v22 != 294 && v22 - 298 > 1 && v22 + 2147483643 > 1 && v22 != 259 )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 0x12883Cu);
  return v22;
}
