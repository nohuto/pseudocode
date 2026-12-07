/*
 * XREFs of NtUserQuerySendMessage
 * Callers:
 *     <none>
 * Callees:
 *     _QuerySendMessage
 */

BOOL NtUserQuerySendMessage(PMSG Message)
{
  __int64 v1; // rdx
  _OWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rdx
  ULONG64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int SendMessage; // ebx
  __int128 v10; // [rsp+28h] [rbp-40h] BYREF
  __int128 v11; // [rsp+38h] [rbp-30h]
  __int128 v12; // [rsp+48h] [rbp-20h]

  v2 = Message;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v3 = EnterSharedCrit(Message, v1);
  if ( *(_QWORD *)(v3 + 520) )
  {
    SendMessage = QuerySendMessage(v3, (__int64)&v10);
    if ( SendMessage && v2 )
    {
      v4 = *((_QWORD *)&v11 + 1);
      *((_QWORD *)&v11 + 1) &= -(__int64)(*((_QWORD *)&v11 + 1) < (unsigned __int64)MmSystemRangeStart);
      HIDWORD(v10) = 0;
      HIDWORD(v12) = 0;
      v5 = MmUserProbeAddress;
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (_OWORD *)MmUserProbeAddress;
      }
      *v2 = v10;
      v2[1] = v11;
      v2[2] = v12;
    }
  }
  else
  {
    SendMessage = 0;
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return SendMessage;
}
