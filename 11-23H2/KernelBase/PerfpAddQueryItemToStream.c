/*
 * XREFs of PerfpAddQueryItemToStream @ 0x180165F50
 * Callers:
 *     PerfpNotifyAndCollect @ 0x180166D44 (PerfpNotifyAndCollect.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180075B18 (PerfpDereferenceInstance.c)
 *     PerfpNextInstance @ 0x1800F676A (PerfpNextInstance.c)
 *     PerfpWildcardMatch @ 0x1800F6C08 (PerfpWildcardMatch.c)
 *     StmReserve @ 0x1800F6DA2 (StmReserve.c)
 *     PerfpAddInstanceToStream @ 0x180165D9C (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180165E90 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpFindQueryItemInstance @ 0x180166900 (PerfpFindQueryItemInstance.c)
 *     StmReduceSize @ 0x1801674F0 (StmReduceSize.c)
 */

ULONG __fastcall PerfpAddQueryItemToStream(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  ULONG v6; // ebx
  unsigned int v7; // r13d
  ULONG *v8; // r14
  NTSTATUS v9; // eax
  _DWORD *v10; // r15
  __int64 *i; // rdx
  volatile signed __int32 *Instance; // rax
  __int64 v13; // rbp
  __int64 QueryItemInstance; // rax
  __int64 v15; // rbp
  ULONG *v16; // [rsp+70h] [rbp+18h] BYREF
  _DWORD *v17; // [rsp+78h] [rbp+20h] BYREF

  v4 = StmReserve(&v16, a1, 0x10u);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  v6 = *(_DWORD *)(a2 + 44);
  v7 = *(_DWORD *)(a1 + 28);
  if ( v6 )
    goto LABEL_9;
  if ( *(_DWORD *)(a2 + 40) == 1 )
  {
LABEL_25:
    QueryItemInstance = PerfpFindQueryItemInstance(a2);
    v15 = QueryItemInstance;
    if ( !QueryItemInstance )
    {
      v6 = 3;
      goto LABEL_9;
    }
    v6 = PerfpAddInstanceToStream(a1, QueryItemInstance, a2, 0);
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v15 + 24));
    PerfpDereferenceInstance((__int64 *)v15);
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a2 + 40) == 2 )
  {
    v6 = PerfpAddMultiCountersBlockToStream(a1, *(_QWORD *)(a2 + 16));
    if ( v6 )
      goto LABEL_9;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(a2 + 40) != 4 )
  {
    if ( *(_DWORD *)(a2 + 40) != 6 )
    {
      v6 = 13;
      goto LABEL_9;
    }
    v6 = PerfpAddMultiCountersBlockToStream(a1, *(_QWORD *)(a2 + 16));
    if ( v6 )
      goto LABEL_9;
  }
  v9 = StmReserve(&v17, a1, 8u);
  if ( v9 >= 0 )
  {
    v10 = v17;
    v6 = 0;
    v17[1] = 0;
    *v10 = *(_DWORD *)(a1 + 28) - 8;
    for ( i = 0LL; ; i = (__int64 *)v13 )
    {
      Instance = PerfpNextInstance(*(PRTL_SRWLOCK *)(a2 + 16), i);
      v13 = (__int64)Instance;
      if ( !Instance )
      {
        *v10 = *(_DWORD *)(a1 + 28) - *v10;
        goto LABEL_29;
      }
      if ( PerfpWildcardMatch(*(PCWCH *)(a2 + 24), *((PCWCH *)Instance + 5)) )
      {
        RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
        if ( (*(_BYTE *)(v13 + 32) & 1) != 0 )
        {
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
        }
        else
        {
          v6 = PerfpAddInstanceToStream(a1, v13, a2, 1);
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
          if ( v6 )
          {
            PerfpDereferenceInstance((__int64 *)v13);
            goto LABEL_9;
          }
          ++v10[1];
        }
      }
    }
  }
  v6 = RtlNtStatusToDosError(v9);
LABEL_28:
  if ( !v6 )
  {
LABEL_29:
    v8 = v16;
    v16[1] = *(_DWORD *)(a2 + 40);
    goto LABEL_10;
  }
LABEL_9:
  v8 = v16;
  v16[1] = 0;
  StmReduceSize(a1, v7);
LABEL_10:
  *v8 = v6;
  v8[3] = *(_DWORD *)(a2 + 48);
  v8[2] = *(_DWORD *)(a1 + 28) - v7 + 16;
  return 0;
}
