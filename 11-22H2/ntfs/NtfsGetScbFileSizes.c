/*
 * XREFs of NtfsGetScbFileSizes @ 0x1C000A100
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsMdlReadA @ 0x1C00D6580 (NtfsMdlReadA.c)
 *     NtfsQueryStatInfo @ 0x1C00D7520 (NtfsQueryStatInfo.c)
 *     NtfsCopyWriteA @ 0x1C00D7C00 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00D84B0 (NtfsCopyReadA.c)
 *     NtfsFillStandardInfo @ 0x1C0154870 (NtfsFillStandardInfo.c)
 *     NtfsQueryFileRegions @ 0x1C0166654 (NtfsQueryFileRegions.c)
 *     NtfsPrepareMdlWriteA @ 0x1C016A9B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsGetFileSizes @ 0x1C01DBB48 (NtfsGetFileSizes.c)
 *     NtfsIssueBypassIo @ 0x1C0209DF0 (NtfsIssueBypassIo.c)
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
    goto LABEL_7;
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
