/*
 * XREFs of PspReferenceCidTableEntry
 * Callers:
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 * Callees:
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExLockHandleTableEntry
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     ObfDereferenceObject
 *     ObpPushStackInfo
 */

unsigned __int64 __fastcall PspReferenceCidTableEntry(__int64 a1, char a2)
{
  signed __int64 *v3; // rax
  signed __int64 *v4; // rdi
  __int64 v5; // rbp
  signed __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int128 v8; // rt0
  unsigned __int8 v9; // tt
  unsigned __int64 v10; // rax
  _BYTE *v11; // rax
  unsigned __int64 HandlePointer; // rbx
  int v14; // ebp
  bool v15; // zf
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rax
  signed __int32 v21[8]; // [rsp+0h] [rbp-48h] BYREF
  _OWORD v22[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( (a1 & 0x3FC) == 0 )
  {
    return 0LL;
  }
  v3 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, a1);
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  v5 = PspCidTable;
  _m_prefetchw(v3);
  v6 = v3[1];
  *(_QWORD *)&v22[0] = *v3;
  v7 = *(_QWORD *)&v22[0];
  *((_QWORD *)&v22[0] + 1) = v6;
  if ( (*(_QWORD *)&v22[0] & 0x1FFFELL) == 0 )
  {
LABEL_10:
    v14 = 0;
    if ( !ExLockHandleTableEntry(PspCidTable, v4) )
    {
      return 0LL;
    }
    HandlePointer = ExGetHandlePointer(v4);
    if ( (*(_BYTE *)HandlePointer & 0x7F) == a2 )
    {
      if ( a2 == 3 )
      {
        v15 = (*(_DWORD *)(HandlePointer + 1124) & 0x400000C) == 0x4000000;
      }
      else
      {
        v15 = (*(_DWORD *)(HandlePointer + 1376) & 3) == 2;
      }
      if ( v15 )
      {
        v14 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v4);
      }
      _m_prefetchw((const void *)(HandlePointer - 48));
      v16 = *(_QWORD *)(HandlePointer - 48);
      if ( v16 )
      {
        while ( 1 )
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(HandlePointer - 48),
                  (unsigned int)(v14 + 1) + v16,
                  v16);
          if ( v17 == v16 )
          {
            break;
          }
          if ( !v16 )
          {
            goto LABEL_25;
          }
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(HandlePointer - 48);
        }
LABEL_20:
        v18 = PspCidTable;
        _InterlockedExchangeAdd64(v4, 1uLL);
        v19 = (_QWORD *)(v18 + 48);
        _InterlockedOr(v21, 0);
        if ( *v19 )
        {
          ExfUnblockPushLock((__int64)v19, 0LL);
        }
        return HandlePointer;
      }
LABEL_25:
      v20 = *v4 & 0xFFFFFFFFFFFE0001uLL;
      v22[1] = v20;
      *v4 = v20;
    }
    HandlePointer = 0LL;
    goto LABEL_20;
  }
  while ( 1 )
  {
    if ( (v7 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry(v5, v4, v7);
      _m_prefetchw(v4);
      v6 = v4[1];
      *(_QWORD *)&v22[0] = *v4;
      v7 = *(_QWORD *)&v22[0];
      *((_QWORD *)&v22[0] + 1) = v6;
      goto LABEL_27;
    }
    *(_QWORD *)&v8 = v7;
    *((_QWORD *)&v8 + 1) = v6;
    v9 = _InterlockedCompareExchange128(v4, v6, v7 - 2, (signed __int64 *)&v8);
    v6 = v8 >> 64;
    v10 = v8;
    v7 = v8;
    v22[0] = v8;
    if ( v9 )
    {
      break;
    }
LABEL_27:
    if ( (v7 & 0x1FFFE) == 0 )
    {
      goto LABEL_10;
    }
  }
  if ( (unsigned __int16)(v10 >> 1) == 16 )
  {
    *(_QWORD *)&v22[0] = ((unsigned int)v7 ^ (2 * (unsigned int)(v10 >> 1) - 2)) & 0x1FFFE ^ (unsigned __int64)v7;
  }
  v11 = (_BYTE *)ExGetHandlePointer((__int64 *)v22);
  HandlePointer = (unsigned __int64)v11;
  if ( (*v11 & 0x7F) == a2 )
  {
    return HandlePointer;
  }
  ObfDereferenceObject(v11);
  return 0LL;
}
