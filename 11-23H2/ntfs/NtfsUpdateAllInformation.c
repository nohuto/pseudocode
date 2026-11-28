/*
 * XREFs of NtfsUpdateAllInformation @ 0x1C0115F50
 * Callers:
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     TxfCompleteRequest @ 0x1C002DA0C (TxfCompleteRequest.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C0116160 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsReleaseQuotaControl @ 0x1C0254390 (NtfsReleaseQuotaControl.c)
 */

__int64 NtfsUpdateAllInformation(__int64 a1, _QWORD *a2, ...)
{
  __int64 v3; // rbp
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // r9
  _WORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 result; // rax
  int v15; // edx
  int v16; // edx
  int v17; // r14d
  _WORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h]
  __int64 v25; // [rsp+A8h] [rbp+20h] BYREF
  va_list va1; // [rsp+A8h] [rbp+20h]
  va_list va2; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  v3 = a2[13];
  v5 = *(_QWORD *)(a1 + 392);
  v6 = a2[12];
  v7 = v25;
  v8 = a2[14];
  NtfsUpdateScbFromFileObject(*(_QWORD *)(a2[22] + 48LL), v3, 1);
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v6, 0LL, v9);
  if ( (*(_DWORD *)(v3 + 192) & 4) != 0 )
    NtfsWriteFileSizes(a1, v3, 0, 0, 1, 0);
  if ( (*(_DWORD *)(v6 + 4) & 0x20100) == 0
    && (*(_DWORD *)(v6 + 184) & 0xD00000FC) != 0
    && (!v7 || *(int *)(*(_QWORD *)(v7 + 176) + 176LL) >= 0) )
  {
    if ( !*(_WORD *)(v3 + 256) || *(_BYTE *)(a2[22] + 19LL) != 2 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v10 = *(_WORD **)(a1 + 32);
      if ( v10 )
      {
        if ( *(_WORD *)(a1 + 30) == 1 )
        {
          if ( *v10 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
            *(_WORD *)(a1 + 30) = 0;
            *(_QWORD *)(a1 + 32) = 0LL;
          }
        }
        else
        {
          v17 = *(unsigned __int16 *)(a1 + 30);
          do
          {
            v18 = *(_WORD **)v10;
            if ( *(_QWORD *)v10 && *v18 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, v18);
              *(_QWORD *)v10 = 0LL;
            }
            v10 += 4;
            --v17;
          }
          while ( v17 );
        }
      }
    }
    if ( v5 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL), 1u);
      v19 = *(_QWORD *)(v5 + 24);
      ++*(_WORD *)(v5 + 8);
      ++*(_DWORD *)(v5 + 4);
      ExReleaseResourceLite((PERESOURCE)(v19 + 80));
      LOBYTE(v20) = 1;
      LOBYTE(v21) = 1;
      TxfCompleteRequest((_QWORD *)a1, v21, v20, v22);
      *(_QWORD *)(a1 + 392) = v5;
    }
    NtfsPrepareForUpdateDuplicate(a1, v6, (unsigned int)va, (unsigned int)va1, 1, 0);
    v11 = v25;
    v12 = v23;
    if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v6, v23, v25) )
    {
      if ( v12 )
      {
        NtfsUpdateLcbDuplicateInfo(v6, v12);
        v13 = *(_QWORD *)(v6 + 96);
        if ( *(_DWORD *)(v13 + 2436) )
        {
          v15 = *(_DWORD *)(v6 + 184) | *(_DWORD *)(v12 + 180);
          v16 = (v15 & 0x40000000) != 0 ? v15 & 0x1F4 | 8 : v15 & 0x1FC;
          if ( v16 && v8 && (*(_DWORD *)(v8 + 4) & 8) == 0 )
            NtfsReportDirNotify(
              a1,
              v12,
              v13,
              (unsigned __int16 *)(v8 + 16),
              *(unsigned __int16 *)(v8 + 32),
              0LL,
              v16,
              3,
              *(_QWORD *)(v11 + 176),
              0LL);
        }
      }
      *(_DWORD *)(v6 + 184) = 0;
    }
  }
  result = *(unsigned int *)(v3 + 192);
  if ( (result & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v3 + 192), 0xFFFFFFFB);
  return result;
}
