/*
 * XREFs of ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callers:
 *     NtUserRegisterSiblingFrostWindow
 * Callees:
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetGhostFNID@@YAHPEAUtagWND@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     _GetProp
 *     HMValidateHandleNoSecure
 *     InternalRemoveProp
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall xxxRegisterSiblingFrostWindow(HWND a1, HWND a2)
{
  unsigned int v4; // ebx
  __int64 CurrentProcess; // rax
  struct tagWND *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _WORD *v9; // r8
  __int64 v10; // rax
  struct tagWND *v11; // rdi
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
  v6 = (struct tagWND *)HMValidateHandleNoSecure((int)a2, 1);
  if ( v6 )
  {
    v16 = 0LL;
    v17 = 0LL;
    ThreadLock((__int64)v6, (__int64)&v16);
    if ( !(unsigned int)_ShouldFrostSiblingWindow(v6) )
    {
      goto LABEL_19;
    }
    v10 = HMValidateHandleNoSecure((int)a1, 1);
    v11 = (struct tagWND *)v10;
    if ( !v10 )
    {
      goto LABEL_19;
    }
    v8 = gptiCurrent;
    v7 = gptiCurrent;
    if ( *(_QWORD *)(v10 + 16) != gptiCurrent )
    {
      goto LABEL_19;
    }
    v9 = *(_WORD **)(*(_QWORD *)(v10 + 136) + 8LL);
    v7 = gpsi;
    v8 = *(unsigned __int16 *)(gpsi + 900LL);
    if ( *v9 != (_WORD)v8 )
    {
      goto LABEL_19;
    }
    v18 = 0LL;
    v19 = 0LL;
    ThreadLock(v10, (__int64)&v18);
    if ( (unsigned int)SetFrostProp(v11, (__int64)a2) )
    {
      if ( (unsigned int)SetFrostProp(v6, (__int64)a1) )
      {
        SetGhostFNID(v11, 1);
        xxxShowGhostWindow(v11, v6);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v11)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v6)
          && (HWND)GetProp((__int64)v11, *(unsigned __int16 *)(gpsi + 1378LL), 1u) == a2
          && (HWND)GetProp((__int64)v6, *(unsigned __int16 *)(gpsi + 1378LL), 1u) == a1 )
        {
          v4 = 1;
          goto LABEL_18;
        }
        SetGhostFNID(v11, 0);
        if ( (HWND)GetProp((__int64)v6, *(unsigned __int16 *)(gpsi + 1378LL), 1u) == a1 )
        {
          InternalRemoveProp((__int64)v6, *(unsigned __int16 *)(gpsi + 1378LL), 1u);
        }
        xxxHideGhostWindow(v11, v6);
      }
      InternalRemoveProp((__int64)v11, *(unsigned __int16 *)(gpsi + 1378LL), 1u);
    }
LABEL_18:
    ThreadUnlock1(v13, v12, v14);
LABEL_19:
    ThreadUnlock1(v8, v7, v9);
  }
  return v4;
}
