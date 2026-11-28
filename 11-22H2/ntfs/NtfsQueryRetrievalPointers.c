/*
 * XREFs of NtfsQueryRetrievalPointers @ 0x1C0176E2C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  LONGLONG *v7; // r15
  PVOID *v8; // r12
  __int64 v9; // r9
  __int64 v10; // r14
  LONGLONG v11; // rax
  __int64 v12; // r13
  LONGLONG v13; // rsi
  ULONG v14; // eax
  LONGLONG v15; // r15
  ULONG v16; // esi
  LONGLONG v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // esi
  unsigned int v22; // r8d
  __int64 v23; // [rsp+58h] [rbp-70h] BYREF
  __int64 v24; // [rsp+60h] [rbp-68h] BYREF
  __int64 v25; // [rsp+68h] [rbp-60h] BYREF
  __int64 v26; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG v27; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG v28; // [rsp+80h] [rbp-48h]
  LONGLONG v29[8]; // [rsp+88h] [rbp-40h] BYREF
  ULONG v30; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+E0h] [rbp+18h] BYREF
  LONGLONG v32; // [rsp+E8h] [rbp+20h] BYREF

  v31 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v30 = 0;
  v32 = 0LL;
  v27 = 0LL;
  v29[0] = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1215E0u);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1185249;
    goto LABEL_35;
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(LONGLONG **)(v6 + 32);
  v8 = *(PVOID **)(a2 + 112);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v31,
                       &v24,
                       (__int64)&v23,
                       (__int64)&v25,
                       1) == 1
    || (*(_DWORD *)(v24 + 4) & 4) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1215FCu);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1185277;
    goto LABEL_35;
  }
  if ( v25 && (*(_DWORD *)(v25 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121608u);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1185289;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
    return 3221225485LL;
  }
  v10 = v23;
  NtfsAcquireExclusiveScbEx(a1, v23, 0);
  v11 = *v7;
  if ( *v7 > *(_QWORD *)(v10 + 32) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12161Au);
    LODWORD(v31) = -1073741811;
    v10 = v23;
  }
  else
  {
    v28 = v11 - 1;
    if ( v11 )
    {
      v12 = v31;
      v13 = (v11 - 1) >> *(_DWORD *)(v31 + 488);
      NtfsPreloadAllocationInternal(a1, v10, 0, v13, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      NtfsLookupNtfsMcbEntryWithSyncFlag(v10 + 384, v13, 0LL, 0LL, 0LL, 0LL, &v26, &v30);
      v14 = v30;
    }
    else
    {
      v14 = 0;
      v30 = 0;
      v12 = v31;
    }
    *v8 = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (v14 + 2), 0x6646744Eu);
    v15 = *v7;
    v28 = v15;
    v16 = 0;
    if ( v15 )
    {
      while ( v16 <= v30 )
      {
        NtfsGetNextNtfsMcbEntry(v10 + 384, &v26, v16, v29, &v27, &v32);
        v17 = v32 << *(_BYTE *)(v12 + 488);
        v32 = v17;
        if ( v17 > v15 )
          v17 = v15;
        v32 = v17;
        v18 = 2 * v16;
        *((_QWORD *)*v8 + v18) = v17;
        *((_QWORD *)*v8 + (unsigned int)(v18 + 1)) = v27 << *(_BYTE *)(v12 + 488);
        v15 -= v32;
        v28 = v15;
        ++v16;
      }
    }
    *((_QWORD *)*v8 + 2 * v16) = 0LL;
    LODWORD(v31) = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 176), 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v31 )
    NtfsStatusTraceAndDebugInternal(a1, v31, 0x121671u);
  v20 = v31;
  LOBYTE(v19) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v31, v19, (int)v31 >= 0);
  return v20;
}
