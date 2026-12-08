/*
 * XREFs of NtUserDisableImmersiveOwner
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     _IsTopLevelWindow
 *     IsImmersiveBandOrShellManaged
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall NtUserDisableImmersiveOwner(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]

  v15 = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd(a1);
  v7 = 0;
  v8 = v2;
  if ( v2 )
  {
    *(_QWORD *)&v14 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v14;
    *((_QWORD *)&v14 + 1) = v2;
    HMLockObject(v2);
    if ( (unsigned int)IsImmersiveBandOrShellManaged(v8)
      && IsTopLevelWindow(v8)
      && !(unsigned int)IsWindowBeingDestroyed(v9)
      && (*(_BYTE *)(*(_QWORD *)(v8 + 40) + 31LL) & 0x18) == 0x10
      && ((unsigned int)IsImmersiveBroker(*(_QWORD *)(gptiCurrent + 432LL))
       || *(_QWORD *)(gptiCurrent + 432LL) == *(_QWORD *)(*(_QWORD *)(v8 + 16) + 432LL))
      && !(unsigned int)xxxEnableWindowWorker((struct tagWND *)v8, 0) )
    {
      *(_DWORD *)(v8 + 320) |= 0x100u;
      v7 = 1;
    }
    else
    {
      UserSetLastError(5);
    }
    ThreadUnlock1(v11, v10, v12);
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
