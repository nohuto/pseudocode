/*
 * XREFs of ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 * Callers:
 *     UserValidateAndAttachQueueToInputWindowApiExt
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 *     _GetAncestor
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall ValidateAndAttachQueueToInputWindow(HWND a1, struct IInputQueue *a2)
{
  int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagWND *v9; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  char v24; // [rsp+40h] [rbp+18h] BYREF

  v2 = (int)a1;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v24, (__int64)a2);
  v4 = HMValidateHandleNoSecure(v2, 1);
  v9 = (struct tagWND *)v4;
  if ( v4 && (v6 = *(_QWORD *)(v4 + 40), v5 = (*(_WORD *)(v6 + 42) & 0x2FFFu) - 669, (v5 & 0xFFFFFFFD) != 0) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    v11 = (__int64 *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
    }
    v12 = *((_QWORD *)v9 + 2);
    if ( v11 == *(__int64 **)(v12 + 432)
      || (unsigned int)IsProcessDwm(*v11)
      || *(_QWORD **)(v12 + 1440) == GetAncestor((__int64)v9, 1)
      && (v23 = *(_QWORD *)(v12 + 1448)) != 0
      && v11 == *(__int64 **)(*(_QWORD *)(v23 + 16) + 432LL) )
    {
      v15 = AttachInputQueueToWindow(v9, a2);
      if ( !v24 )
      {
        UserSessionSwitchLeaveCrit(v14, v13, v16, v17);
      }
      return v15;
    }
    else
    {
      if ( !v24 )
      {
        UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
      }
      return 3221225506LL;
    }
  }
  else
  {
    if ( !v24 )
    {
      UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
    }
    return 3221225485LL;
  }
}
