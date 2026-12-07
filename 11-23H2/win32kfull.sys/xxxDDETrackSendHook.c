/*
 * XREFs of xxxDDETrackSendHook
 * Callers:
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?NewConversation@@YAHPEAPEAUtagDDECONV@@0PEAUtagWND@@1@Z
 *     _PostMessage
 *     xxxMessageEvent
 */

__int64 __fastcall xxxDDETrackSendHook(struct tagWND *a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  struct tagWND *v9; // rax
  struct tagWND *v10; // rdi
  struct tagDDECONV *DdeConv; // rax
  struct tagDDECONV *v12; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v14; // [rsp+48h] [rbp-30h]
  __int128 v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-10h]
  struct tagDDECONV *v17; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0;
  v12 = 0LL;
  if ( (MonitorFlags & 0x2000000) != 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v13[0] = (unsigned __int16)a4;
    v13[1] = WORD1(a4);
    xxxMessageEvent((__int64 *)a1, a2, a3, a4, 0x2000000, (__int64)v13);
  }
  if ( *(_QWORD *)(gptiCurrent + 432LL) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) )
  {
    return 1LL;
  }
  if ( a2 != 996 )
  {
    return a2 == 992;
  }
  v9 = (struct tagWND *)ValidateHwnd(a3);
  v10 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  DdeConv = FindDdeConv(v9, a1);
  v17 = DdeConv;
  if ( DdeConv )
  {
    AnticipatePost(DdeConv, xxxDupConvTerminate, 0LL, 0LL, 0LL, 0);
    PostMessage((unsigned __int64)v10, 993LL, *(_QWORD *)a1, 0LL);
    return 0LL;
  }
  LOBYTE(v4) = (unsigned int)NewConversation(&v12, &v17, a1, v10) != 0;
  return v4;
}
