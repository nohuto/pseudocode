/*
 * XREFs of NtfsUpdateAllInformation
 * Callers:
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsReleaseQuotaControl
 *     NtfsReportDirNotify
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     TxfCompleteRequest
 */

__int64 NtfsUpdateAllInformation(__int64 a1, _QWORD *a2, ...)
{
  __int64 v3; // rbp
  __int64 v5; // r13
  __int64 v6; // rsi
  __int16 *v7; // rdi
  __int64 v8; // r12
  _WORD *v9; // rdi
  __int16 *v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 result; // rax
  int v14; // edx
  int v15; // edx
  int v16; // r14d
  PFAST_MUTEX *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF
  __int16 *v20; // [rsp+A8h] [rbp+20h] BYREF
  va_list va2; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h]
  va_list va1; // [rsp+A8h] [rbp+20h]

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, __int16 *);
  v3 = a2[13];
  v5 = *(_QWORD *)(a1 + 392);
  v6 = a2[12];
  v7 = v20;
  v8 = a2[14];
  NtfsUpdateScbFromFileObject(*(PFILE_OBJECT *)(a2[22] + 48LL), v3, 1);
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v6, 0LL);
  }
  if ( (*(_DWORD *)(v3 + 192) & 4) != 0 )
  {
    NtfsWriteFileSizes(a1, v3, 0LL, 0, 1, 0);
  }
  if ( (*(_DWORD *)(v6 + 4) & 0x20100) == 0
    && (*(_DWORD *)(v6 + 184) & 0xD00000FC) != 0
    && (!v7 || *(int *)(*((_QWORD *)v7 + 22) + 176LL) >= 0) )
  {
    if ( !*(_WORD *)(v3 + 256) || *(_BYTE *)(a2[22] + 19LL) != 2 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v9 = *(_WORD **)(a1 + 32);
      if ( v9 )
      {
        if ( *(_WORD *)(a1 + 30) == 1 )
        {
          if ( *v9 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(PFAST_MUTEX **)(a1 + 32));
            *(_WORD *)(a1 + 30) = 0;
            *(_QWORD *)(a1 + 32) = 0LL;
          }
        }
        else
        {
          v16 = *(unsigned __int16 *)(a1 + 30);
          do
          {
            v17 = *(PFAST_MUTEX **)v9;
            if ( *(_QWORD *)v9 && *(_WORD *)v17 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, v17);
              *(_QWORD *)v9 = 0LL;
            }
            v9 += 4;
            --v16;
          }
          while ( v16 );
        }
      }
    }
    if ( v5 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL), 1u);
      v18 = *(_QWORD *)(v5 + 24);
      ++*(_WORD *)(v5 + 8);
      ++*(_DWORD *)(v5 + 4);
      ExReleaseResourceLite((PERESOURCE)(v18 + 80));
      TxfCompleteRequest((__int64 *)a1, 1, 1);
      *(_QWORD *)(a1 + 392) = v5;
    }
    NtfsPrepareForUpdateDuplicate(a1, v6, (__int64 *)va, (__int64 *)va1, 1, 0);
    v10 = v20;
    v11 = v19;
    if ( !NtfsUpdateDuplicateInfo(a1, v6, v19, v20) )
    {
      if ( v11 )
      {
        NtfsUpdateLcbDuplicateInfo(v6, v11);
        v12 = *(_QWORD *)(v6 + 96);
        if ( *(_DWORD *)(v12 + 2436) )
        {
          v14 = *(_DWORD *)(v6 + 184) | *(_DWORD *)(v11 + 180);
          v15 = (v14 & 0x40000000) != 0 ? v14 & 0x1F4 | 8 : v14 & 0x1FC;
          if ( v15 && v8 && (*(_DWORD *)(v8 + 4) & 8) == 0 )
          {
            NtfsReportDirNotify(
              a1,
              (PFILE_OBJECT)v11,
              v12,
              (unsigned __int16 *)(v8 + 16),
              *(unsigned __int16 *)(v8 + 32),
              0LL,
              v15,
              3,
              *((_QWORD *)v10 + 22),
              0LL);
          }
        }
      }
      *(_DWORD *)(v6 + 184) = 0;
    }
  }
  result = *(unsigned int *)(v3 + 192);
  if ( (result & 4) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 192), 0xFFFFFFFB);
  }
  return result;
}
