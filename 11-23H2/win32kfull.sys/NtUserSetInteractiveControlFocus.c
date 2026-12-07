/*
 * XREFs of NtUserSetInteractiveControlFocus
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetDeviceFocus@InteractiveControlManager@@QEAAJKW4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEAUtagWND@@@Z
 *     IsShellProcess
 */

_BOOL8 __fastcall NtUserSetInteractiveControlFocus(unsigned __int16 a1, unsigned int a2, struct tagWND *a3)
{
  char v6; // r14
  int *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // esi
  __int64 v12; // r9
  struct InteractiveControlManager *v13; // rax
  _BOOL8 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-38h]
  int v21; // [rsp+80h] [rbp+18h]

  v20 = 0LL;
  v19 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = 0;
  v7 = (int *)((char *)PtiCurrentShared() + 1556);
  if ( (unsigned int)IsShellProcess(*(_QWORD *)(gptiCurrent + 432LL)) )
  {
    v11 = *v7;
    v6 = 1;
    *v7 = 0;
  }
  else
  {
    v11 = v21;
  }
  if ( a3 && (a3 = (struct tagWND *)ValidateHwnd((__int64)a3)) == 0LL )
  {
    v14 = 0LL;
  }
  else
  {
    *(_QWORD *)&v19 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v19;
    *((_QWORD *)&v19 + 1) = a3;
    if ( a3 )
    {
      HMLockObject((__int64)a3);
    }
    v13 = InteractiveControlManager::Instance(v9, v8, v10);
    v14 = (int)InteractiveControlManager::SetDeviceFocus((__int64)v13, a1, a2, a3) >= 0;
    ThreadUnlock1(v16, v15, v17);
  }
  if ( v6 )
  {
    *v7 = v11;
  }
  UserSessionSwitchLeaveCrit(v9, v8, v10, v12);
  return v14;
}
