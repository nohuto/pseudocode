/*
 * XREFs of xxxReceiverDied
 * Callers:
 *     SendMsgCleanup
 *     SuspendThreadQueue
 *     zzzCancelJournalling
 * Callees:
 *     SetWakeBit
 *     UnlinkSendListSms
 *     xxxInterSendMsgEx
 */

__int64 __fastcall xxxReceiverDied(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  int v5; // ecx
  __int64 result; // rax
  int v7; // ecx
  unsigned int v8; // ecx
  _QWORD *v9; // rax
  __int64 *v10; // rcx
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int128 v17; // [rsp+50h] [rbp-58h] BYREF
  __int64 v18; // [rsp+60h] [rbp-48h]
  _DWORD v19[2]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v20; // [rsp+70h] [rbp-38h]
  __int64 v21; // [rsp+78h] [rbp-30h]
  __int64 v22; // [rsp+80h] [rbp-28h]
  __int128 v23; // [rsp+88h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  v5 = *(_DWORD *)(a1 + 84) | 2;
  *(_DWORD *)(a1 + 84) = v5;
  if ( (*(_DWORD *)(v3 + 496) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 84) = v5 & 0xFFFFBFFF;
  }
  else
  {
    if ( (v5 & 0x8010) == 0 )
    {
      --*(_DWORD *)(v3 + 544);
      v9 = (_QWORD *)(a1 + 16);
      a3 = *(_QWORD *)(a1 + 16);
      if ( *(_QWORD *)(a3 + 8) != a1 + 16 || (v10 = *(__int64 **)(a1 + 24), (_QWORD *)*v10 != v9) )
      {
        __fastfail(3u);
      }
      *v10 = a3;
      *(_QWORD *)(a3 + 8) = v10;
      *v9 = 0LL;
    }
    if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
    {
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v3 + 456) + 8LL), 0xFFFFFFBF);
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v3 + 456) + 4LL), 0xFFFFFFBF);
    }
  }
  result = *(_QWORD *)(a1 + 32);
  v7 = *(_DWORD *)(a1 + 84);
  if ( result )
  {
    if ( (v7 & 1) != 0 )
    {
      v8 = v7 & 0xFFFFFFF7;
    }
    else
    {
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_QWORD *)(a1 + 40) = 0LL;
      v8 = v7 | 0x8001;
    }
    *(_DWORD *)(a1 + 84) = v8;
    SetWakeBit(result, 0x200u);
    return HMAssignmentUnlock(a1 + 112);
  }
  else
  {
    if ( (v7 & 4) == 0 )
    {
      result = v7 & 0x101;
      if ( (_DWORD)result == 256 )
      {
        v19[1] = 0;
        v11 = v7 | 1;
        v18 = 0LL;
        *(_DWORD *)(a1 + 84) = v11;
        v12 = 33;
        if ( (v11 & 0x400) != 0 )
        {
          v12 = 289;
        }
        v22 = 0LL;
        v13 = *(_QWORD *)(a1 + 112);
        v19[0] = v12;
        v20 = *(_QWORD *)(a1 + 48);
        v21 = *(_QWORD *)(a1 + 56);
        v17 = 0LL;
        v23 = 0LL;
        ThreadLock(v13, (__int64)&v17);
        xxxInterSendMsgEx(
          *(_QWORD **)(a1 + 112),
          *(_DWORD *)(a1 + 104),
          0LL,
          0LL,
          0,
          *(_QWORD *)(a1 + 64),
          v19,
          1,
          *(_DWORD *)(a1 + 84) & 0x10000);
        result = ThreadUnlock1(v15, v14, v16);
      }
    }
    if ( (*(_DWORD *)(a1 + 84) & 0x4000) == 0 )
    {
      return UnlinkSendListSms(a1, v3, a3);
    }
  }
  return result;
}
