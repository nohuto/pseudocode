/*
 * XREFs of NtfsGetScbFileSizes @ 0x1C0013B40
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsMdlReadA @ 0x1C01125B0 (NtfsMdlReadA.c)
 *     NtfsFillStandardInfo @ 0x1C011E000 (NtfsFillStandardInfo.c)
 *     NtfsQueryStatInfo @ 0x1C011E620 (NtfsQueryStatInfo.c)
 *     NtfsCopyWriteA @ 0x1C011EB10 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C011F5D0 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0157E60 (NtfsPrepareMdlWriteA.c)
 *     NtfsGetFileSizes @ 0x1C01F738C (NtfsGetFileSizes.c)
 *     NtfsIssueBypassIo @ 0x1C02008D0 (NtfsIssueBypassIo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetScbFileSizes(__int64 a1, _QWORD *a2, char a3)
{
  int i; // ecx
  __int64 result; // rax
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a3 )
  {
    *a2 = *(_QWORD *)(a1 + 456);
    a2[1] = *(_QWORD *)(a1 + 32);
    result = *(_QWORD *)(a1 + 40);
    a2[2] = result;
  }
  else
  {
    for ( i = *(_DWORD *)(a1 + 152); (i & 1) == 0; i = 1 )
    {
      _InterlockedOr(v7, 0);
      *a2 = *(_QWORD *)(a1 + 456);
      a2[1] = *(_QWORD *)(a1 + 32);
      result = *(_QWORD *)(a1 + 40);
      a2[2] = result;
      _InterlockedOr(v7, 0);
      if ( i == *(_DWORD *)(a1 + 152) )
        return result;
    }
    FsRtlAcquireHeaderMutex(a1 + 112, a1 + 152);
    *a2 = *(_QWORD *)(a1 + 456);
    a2[1] = *(_QWORD *)(a1 + 32);
    a2[2] = *(_QWORD *)(a1 + 40);
    return FsRtlReleaseHeaderMutex(a1 + 112, a1 + 152);
  }
  return result;
}
