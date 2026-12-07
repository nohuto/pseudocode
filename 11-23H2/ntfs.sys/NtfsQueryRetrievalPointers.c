/*
 * XREFs of NtfsQueryRetrievalPointers
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryRetrievalPointers(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _QWORD *p_NamedPipeType; // r15
  _QWORD *UserBuffer; // r12
  __int64 v7; // r14
  LONGLONG v8; // rax
  __int64 v9; // r13
  LONGLONG v10; // rsi
  ULONG v11; // eax
  LONGLONG v12; // r15
  ULONG v13; // esi
  LONGLONG v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // esi
  unsigned int v18; // r8d
  __int64 v19; // [rsp+58h] [rbp-70h] BYREF
  __int64 v20; // [rsp+60h] [rbp-68h] BYREF
  __int64 v21; // [rsp+68h] [rbp-60h] BYREF
  __int64 v22; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG v23; // [rsp+78h] [rbp-50h] BYREF
  LONGLONG v24; // [rsp+80h] [rbp-48h]
  LONGLONG v25[8]; // [rsp+88h] [rbp-40h] BYREF
  ULONG v26; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+E0h] [rbp+18h] BYREF
  LONGLONG v28; // [rsp+E8h] [rbp+20h] BYREF

  v27 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v26 = 0;
  v28 = 0LL;
  v23 = 0LL;
  v25[0] = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a2->RequestorMode )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1215E0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1185249;
    goto LABEL_35;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  UserBuffer = a2->UserBuffer;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v27,
                       &v20,
                       (__int64)&v19,
                       (__int64)&v21,
                       1) == 1
    || (*(_DWORD *)(v20 + 4) & 4) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1215FCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1185277;
    goto LABEL_35;
  }
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121608u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1185289;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
    return 3221225485LL;
  }
  v7 = v19;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v19, 0);
  v8 = *p_NamedPipeType;
  if ( *p_NamedPipeType > *(_QWORD *)(v7 + 32) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12161Au);
    }
    LODWORD(v27) = -1073741811;
    v7 = v19;
  }
  else
  {
    v24 = v8 - 1;
    if ( v8 )
    {
      v9 = v27;
      v10 = (v8 - 1) >> *(_DWORD *)(v27 + 488);
      NtfsPreloadAllocationInternal(a1, v7, 0, v10, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v10, 0LL, 0LL, 0LL, 0LL, &v22, &v26);
      v11 = v26;
    }
    else
    {
      v11 = 0;
      v26 = 0;
      v9 = v27;
    }
    *UserBuffer = ExAllocatePoolWithTag((POOL_TYPE)528, 16LL * (v11 + 2), 'fFtN');
    v12 = *p_NamedPipeType;
    v24 = v12;
    v13 = 0;
    if ( v12 )
    {
      while ( v13 <= v26 )
      {
        NtfsGetNextNtfsMcbEntry(v7 + 384, &v22, v13, v25, &v23, &v28);
        v14 = v28 << *(_BYTE *)(v9 + 488);
        v28 = v14;
        if ( v14 > v12 )
        {
          v14 = v12;
        }
        v28 = v14;
        v15 = 2 * v13;
        *(_QWORD *)(*UserBuffer + 8 * v15) = v14;
        *(_QWORD *)(*UserBuffer + 8LL * (unsigned int)(v15 + 1)) = v23 << *(_BYTE *)(v9 + 488);
        v12 -= v28;
        v24 = v12;
        ++v13;
      }
    }
    *(_QWORD *)(*UserBuffer + 16LL * v13) = 0LL;
    LODWORD(v27) = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 176), 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v27 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v27, 0x121671u);
  }
  v16 = v27;
  NtfsExtendedCompleteRequestInternal(a1, a2, v27, a2 != 0LL, (int)v27 >= 0);
  return v16;
}
