/*
 * XREFs of ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 * Callers:
 *     NtUserRegisterGhostWindow
 * Callees:
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?SetGhostFNID@@YAHPEAUtagWND@@H@Z
 *     ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     _GetProp
 *     HMValidateHandleNoSecure
 *     InternalRemoveProp
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall xxxRegisterGhostWindow(HWND a1, HWND a2)
{
  unsigned int v4; // esi
  __int64 CurrentProcess; // rax
  const struct tagWND *v6; // rbx
  __int64 v7; // rax
  struct tagWND *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int128 v18; // [rsp+38h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h]

  v4 = 0;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  if ( !(unsigned int)IsProcessDwm(CurrentProcess) )
  {
    UserSetLastError(5);
    return v4;
  }
  v6 = (const struct tagWND *)HMValidateHandleNoSecure((int)a2, 1);
  if ( v6 )
  {
    v16 = 0LL;
    v17 = 0LL;
    ThreadLock((__int64)v6, (__int64)&v16);
    if ( !_ShouldGhostWindow(v6) )
    {
      goto LABEL_21;
    }
    if ( GetProp((__int64)v6, *(unsigned __int16 *)(gpsi + 900LL), 1u) != -1 )
    {
      goto LABEL_21;
    }
    if ( !IsHungWindow((const struct tagTHREADINFO **)v6) )
    {
      goto LABEL_21;
    }
    v7 = HMValidateHandleNoSecure((int)a1, 1);
    v8 = (struct tagWND *)v7;
    if ( !v7
      || *(_QWORD *)(v7 + 16) != gptiCurrent
      || **(_WORD **)(*(_QWORD *)(v7 + 136) + 8LL) != *(_WORD *)(gpsi + 900LL) )
    {
      goto LABEL_21;
    }
    v18 = 0LL;
    v19 = 0LL;
    ThreadLock(v7, (__int64)&v18);
    if ( (unsigned int)SetGhostProp(v8, a2) )
    {
      if ( (unsigned int)SetGhostProp(v6, a1) )
      {
        SetGhostFNID(v8, 1);
        xxxShowGhostWindow(v8, v6);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v8)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v6)
          && (HWND)GetProp((__int64)v8, *(unsigned __int16 *)(gpsi + 900LL), 1u) == a2
          && (HWND)GetProp((__int64)v6, *(unsigned __int16 *)(gpsi + 900LL), 1u) == a1 )
        {
          v4 = 1;
          goto LABEL_20;
        }
        SetGhostFNID(v8, 0);
        if ( (HWND)GetProp((__int64)v6, *(unsigned __int16 *)(gpsi + 900LL), 1u) == a1 )
        {
          InternalRemoveProp((__int64)v6, *(unsigned __int16 *)(gpsi + 900LL), 1u);
        }
        xxxHideGhostWindow(v8, v6);
      }
      InternalRemoveProp((__int64)v8, *(unsigned __int16 *)(gpsi + 900LL), 1u);
    }
LABEL_20:
    ThreadUnlock1(v10, v9, v11);
    if ( v4 )
    {
LABEL_23:
      ThreadUnlock1(v13, v12, v14);
      return v4;
    }
LABEL_21:
    if ( GetProp((__int64)v6, *(unsigned __int16 *)(gpsi + 900LL), 1u) == -1 )
    {
      InternalRemoveProp((__int64)v6, *(unsigned __int16 *)(gpsi + 900LL), 1u);
    }
    goto LABEL_23;
  }
  return v4;
}
