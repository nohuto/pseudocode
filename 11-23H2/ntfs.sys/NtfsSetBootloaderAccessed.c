/*
 * XREFs of NtfsSetBootloaderAccessed
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, _IRP *a2)
{
  int v4; // eax
  __int64 v5; // rbp
  __int64 v6; // rbx
  unsigned int v8; // r8d
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v11 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v4 = NtfsDecodeFileObject(
         a1,
         (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject,
         (__int64)&v11,
         &v12,
         (__int64)&v10,
         (__int64)&v9,
         1);
  if ( a2->RequestorMode || v4 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121C85u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1186950;
    goto LABEL_14;
  }
  v5 = v9;
  if ( !v9 || (*(_DWORD *)(v9 + 4) & 0x2000) == 0 )
  {
    v6 = v10;
    *(_DWORD *)(a1 + 12) |= 1u;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x10000u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121C91u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1186962;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
  }
  return 3221225485LL;
}
