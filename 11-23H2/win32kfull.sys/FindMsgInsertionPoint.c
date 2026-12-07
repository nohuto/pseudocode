/*
 * XREFs of ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callees:
 *     Feature_AbydosMessageInsertionPointFix__private_IsEnabledDeviceUsage
 *     IsPointerInputClientMessage
 */

struct tagQMSG *__fastcall FindMsgInsertionPoint(struct tagQ *const a1, struct tagQMSG *const a2, char a3)
{
  __int64 *i; // r14
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned int FrameIdFromPointerMsgId; // ebx

  for ( i = (__int64 *)*((_QWORD *)a1 + 3); i; i = (__int64 *)*i )
  {
    if ( (unsigned int)Feature_AbydosMessageInsertionPointFix__private_IsEnabledDeviceUsage() )
    {
      if ( a3 )
      {
        v6 = *((_DWORD *)i + 25);
        if ( (v6 & 0x10) != 0 || (v6 & 0x100) != 0 )
        {
          continue;
        }
      }
    }
    if ( *((_DWORD *)i + 12) > *((_DWORD *)a2 + 12) )
    {
      break;
    }
    if ( IsPointerInputClientMessage(*((_DWORD *)i + 6))
      && IsPointerInputClientMessage(*((_DWORD *)a2 + 6))
      && (_DWORD)v7 != 595
      && (_DWORD)v8 != 595 )
    {
      v10 = SGDGetUserSessionState(v8, v7, v9);
      v11 = i[5];
      v12 = *(_QWORD *)(v10 + 3432);
      v16 = SGDGetUserSessionState(v14, v13, v15);
      FrameIdFromPointerMsgId = CTouchProcessor::GetFrameIdFromPointerMsgId(
                                  *(_QWORD *)(v16 + 3432),
                                  *((_QWORD *)a2 + 5));
      if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(v12, v11) > FrameIdFromPointerMsgId )
      {
        break;
      }
    }
  }
  return (struct tagQMSG *)i;
}
