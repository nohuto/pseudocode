/*
 * XREFs of NtUserAcquireInteractiveControlBackgroundAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireDeviceBackgroundAccess@InteractiveControlManager@@QEAAJKIIPEAUtagWND@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserAcquireInteractiveControlBackgroundAccess(int a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rcx
  struct tagWND *v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rcx
  InteractiveControlManager *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int128 v20; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-18h]

  v20 = 0LL;
  v21 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  if ( a3 )
  {
    v10 = (struct tagWND *)ValidateHwnd(a3);
    if ( !v10 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v10 = 0LL;
  }
  v12 = gptiCurrent;
  *(_QWORD *)&v20 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v20;
  *((_QWORD *)&v20 + 1) = v10;
  if ( v10 )
  {
    HMLockObject((__int64)v10);
  }
  if ( a2 && a2 - 744 > 0x11 )
  {
    UserSetLastError(87);
  }
  else
  {
    v13 = InteractiveControlManager::Instance(v12, v6, v7);
    v14 = 761LL;
    v15 = 744LL;
    if ( a2 )
    {
      v14 = a2;
      v15 = a2;
    }
    LOBYTE(v8) = (int)InteractiveControlManager::AcquireDeviceBackgroundAccess(v13, a1, v15, v14, v10) >= 0;
  }
  ThreadUnlock1(v17, v16, v18);
LABEL_11:
  UserSessionSwitchLeaveCrit(v9, v6, v7, v11);
  return v8;
}
