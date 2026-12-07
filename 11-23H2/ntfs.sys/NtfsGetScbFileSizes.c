/*
 * XREFs of NtfsGetScbFileSizes
 * Callers:
 *     NtfsCommonWrite
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsFillStandardInfo
 *     NtfsGetFileSizes
 *     NtfsIssueBypassIo
 *     NtfsMdlReadA
 *     NtfsPrepareMdlWriteA
 *     NtfsQueryFileRegions
 *     NtfsQueryStatInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetScbFileSizes(__int64 a1, _QWORD *a2, char a3)
{
  int v5; // ecx
  __int64 v6; // rbp
  __int64 result; // rax
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a3 )
  {
    *a2 = *(_QWORD *)(a1 + 456);
    a2[1] = *(_QWORD *)(a1 + 32);
    result = *(_QWORD *)(a1 + 40);
    a2[2] = result;
    return result;
  }
  v5 = *(_DWORD *)(a1 + 152);
  v6 = a1 + 112;
  if ( (v5 & 1) != 0 )
  {
    goto LABEL_7;
  }
  _InterlockedOr(v8, 0);
  *a2 = *(_QWORD *)(a1 + 456);
  a2[1] = *(_QWORD *)(a1 + 32);
  result = *(_QWORD *)(a1 + 40);
  a2[2] = result;
  _InterlockedOr(v8, 0);
  if ( v5 != *(_DWORD *)(a1 + 152) )
  {
    v6 = a1 + 112;
LABEL_7:
    FsRtlAcquireHeaderMutex(v6, a1 + 152);
    *a2 = *(_QWORD *)(a1 + 456);
    a2[1] = *(_QWORD *)(a1 + 32);
    a2[2] = *(_QWORD *)(a1 + 40);
    return FsRtlReleaseHeaderMutex(v6, a1 + 152);
  }
  return result;
}
