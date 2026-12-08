/*
 * XREFs of TxfFsctlGetTransactedVersion
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall TxfFsctlGetTransactedVersion(__int64 a1, PFILE_OBJECT a2, unsigned int a3, _IRP *a4, _DWORD *a5)
{
  _QWORD *FsContext; // r15
  int *FsContext2; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // edx
  __int64 i; // rcx
  __int64 v17; // rdx
  __int16 v18; // ax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // r8
  int v21; // r9d
  char v23; // [rsp+30h] [rbp-58h]
  int v24; // [rsp+3Ch] [rbp-4Ch]
  __int64 v25; // [rsp+48h] [rbp-40h]
  char v26; // [rsp+A8h] [rbp+20h]

  v25 = 0LL;
  v24 = 0;
  v23 = 0;
  v26 = 0;
  if ( a4 && a3 >= 0x10 )
  {
    *(_OWORD *)&a4->Type = 0LL;
    FsContext = a2->FsContext;
    FsContext2 = (int *)a2->FsContext2;
    NtfsAcquireSharedFcb(a1, FsContext[22], 0LL, 0);
    v10 = *((_QWORD *)FsContext2 + 10);
    if ( v10 && FsContext2[1] >= 0 && *(_QWORD *)(v10 + 56) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(FsContext[22] + 320LL) + 132LL), 4, 4) != 2 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2911CFu);
        }
        v24 = -1072103419;
        goto LABEL_43;
      }
      v24 = TxfSetupTransactionContextFromCcb(a1, a2, 0, 0, 0LL);
      if ( v24 < 0 )
      {
LABEL_43:
        if ( v23 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v25 + 64) + 136LL));
        }
        NtfsReleaseFcbEx(a1, FsContext[22], 0);
        if ( v24 >= 0 )
        {
          *a5 = 16;
        }
        return (unsigned int)v24;
      }
      v11 = *((_QWORD *)FsContext2 + 10);
      if ( v11 && (*(_DWORD *)(v11 + 4) & 2) != 0 && *(_DWORD *)(v11 + 36) )
      {
        TxfDereferenceForDefaultReader((__int64)FsContext2);
        goto LABEL_43;
      }
    }
    else
    {
      v26 = 1;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(FsContext[22] + 320LL) + 132LL), 4, 4) == 2
      && (v12 = FsContext[64]) != 0 )
    {
      v25 = FsContext[64];
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
      v23 = 1;
      if ( v26 )
      {
        *(_DWORD *)&a4->Type = -2;
        *(_DWORD *)(&a4->Size + 1) = *(_DWORD *)(v12 + 40);
      }
      else
      {
        v13 = *((_QWORD *)FsContext2 + 10);
        if ( *(_DWORD *)(v13 + 36) )
        {
          v14 = *(_QWORD *)(v13 + 8);
          v15 = 0;
          for ( i = *(_QWORD *)(v25 + 56); ; i = *(_QWORD *)(i + 32) )
          {
            if ( !*(_WORD *)(i + 304) && (*(_DWORD *)(i + 8) & 0x20041) == 1 )
            {
              ++v15;
            }
            if ( i == v14 )
            {
              break;
            }
          }
          *(_DWORD *)&a4->Type = *(_DWORD *)(v25 + 40) - v15;
          LOWORD(a4->MdlAddress) = *(_WORD *)(v14 + 304);
          *(_DWORD *)(&a4->Size + 1) = *(_DWORD *)(v25 + 40);
        }
        else
        {
          *(_DWORD *)&a4->Type = -1;
          *(_DWORD *)(&a4->Size + 1) = *(_DWORD *)(v25 + 40);
        }
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 64) + 24LL) == *(_QWORD *)(a1 + 392) )
        {
          v17 = *(_QWORD *)(FsContext[64] + 56LL);
          v18 = 0;
          v19 = 0;
          while ( v17 )
          {
            v20 = *(_WORD *)(v17 + 304);
            if ( !v20 )
            {
              break;
            }
            v21 = *(_DWORD *)(v17 + 8);
            if ( (v21 & 0x2000) == 0 )
            {
              if ( (v21 & 1) != 0 )
              {
                break;
              }
              if ( !v18 )
              {
                v18 = *(_WORD *)(v17 + 304);
              }
              if ( v19 > v20 || !v19 )
              {
                v19 = *(_WORD *)(v17 + 304);
              }
            }
            v17 = *(_QWORD *)(v17 + 32);
          }
          WORD2(a4->MdlAddress) = v18;
          WORD1(a4->MdlAddress) = v19;
        }
      }
    }
    else
    {
      *(_DWORD *)&a4->Type = -2;
    }
    goto LABEL_43;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2911ADu);
  }
  return 3221225485LL;
}
