/*
 * XREFs of SetMouseTrails
 * Callers:
 *     xxxRemoteReconnect
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     _PostMessage
 *     FindTimer
 *     SetPointer
 */

__int64 __fastcall SetMouseTrails(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  _BOOL8 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8

  SetPointer(0LL);
  v5 = a1 - 1;
  if ( !a1 )
  {
    v5 = 0;
  }
  *(_DWORD *)(SGDGetUserSessionState(v3, v2, v4) + 15944) = v5;
  SetPointer((CursorApiRouter *)1);
  result = gProtocolType;
  if ( !gProtocolType )
  {
    v10 = *(_QWORD *)(SGDGetUserSessionState(v7, v6, v8) + 15952);
    v15 = *(_DWORD *)(SGDGetUserSessionState(v12, v11, v13) + 15944) != 0;
    result = v10 != 0;
    if ( v15 != (_DWORD)result )
    {
      if ( *(_DWORD *)(SGDGetUserSessionState(v15, v14, v16) + 15944) )
      {
        return PostMessage(*(struct tagWND **)(*(_QWORD *)(gTermIO[2] + 472LL) + 24LL), 0x401u, 0LL, 0LL);
      }
      else
      {
        v20 = SGDGetUserSessionState(v18, v17, v19);
        FindTimer(0LL, *(_QWORD *)(v20 + 15952), 4u, 1, 0LL);
        result = SGDGetUserSessionState(v22, v21, v23);
        *(_QWORD *)(result + 15952) = 0LL;
      }
    }
  }
  return result;
}
