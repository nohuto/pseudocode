/*
 * XREFs of NtUserReplyMessage
 * Callers:
 *     <none>
 * Callees:
 *     SetWakeBit
 *     xxxInterSendMsgEx
 */

LOGICAL NtUserReplyMessage(LRESULT Result)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  LOGICAL v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD v15[3]; // [rsp+50h] [rbp-58h] BYREF
  _DWORD v16[2]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v17; // [rsp+70h] [rbp-38h]
  __int64 v18; // [rsp+78h] [rbp-30h]
  LRESULT v19; // [rsp+80h] [rbp-28h]
  __int128 v20; // [rsp+88h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  v5 = 0;
  v6 = gptiCurrent;
  v7 = *(_QWORD *)(gptiCurrent + 520LL);
  if ( v7 )
  {
    v2 = *(unsigned int *)(v7 + 84);
    if ( (v2 & 1) == 0 )
    {
      v8 = *(_QWORD *)(v7 + 32);
      if ( v8 )
      {
        *(_QWORD *)(v7 + 72) = Result;
        *(_DWORD *)(v7 + 84) = v2 | 1;
        SetWakeBit(v8, 0x200u);
      }
      else if ( (v2 & 0x100) != 0 )
      {
        v15[2] = 0LL;
        v16[1] = 0;
        *(_DWORD *)(v7 + 84) = v2 | 1;
        v20 = 0LL;
        if ( (v2 & 4) == 0 )
        {
          v19 = Result;
          v10 = 33;
          if ( (v2 & 0x400) != 0 )
          {
            v10 = 289;
          }
          v11 = *(_QWORD *)(v7 + 112);
          v16[0] = v10;
          v17 = *(_QWORD *)(v7 + 48);
          v18 = *(_QWORD *)(v7 + 56);
          v15[0] = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = v15;
          v15[1] = v11;
          if ( v11 )
          {
            HMLockObject(v11);
          }
          xxxInterSendMsgEx(
            *(_QWORD **)(v7 + 112),
            *(_DWORD *)(v7 + 104),
            0LL,
            0LL,
            0,
            *(_QWORD *)(v7 + 64),
            v16,
            1,
            (*(_WORD *)(v7 + 86) & 1) == 0);
          ThreadUnlock1(v13, v12, v14);
        }
      }
      v5 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v2, v6, v3, v4);
  return v5;
}
