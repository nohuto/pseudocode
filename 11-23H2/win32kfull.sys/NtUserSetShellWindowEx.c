/*
 * XREFs of NtUserSetShellWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     UserSetLastError
 *     xxxSetShellWindow
 */

__int64 __fastcall NtUserSetShellWindowEx(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagWND *v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  struct tagWND *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int128 v27; // [rsp+20h] [rbp-30h] BYREF
  __int64 v28; // [rsp+30h] [rbp-20h]
  __int128 v29; // [rsp+38h] [rbp-18h] BYREF
  __int64 v30; // [rsp+48h] [rbp-8h]
  int v31; // [rsp+80h] [rbp+30h] BYREF
  int v32; // [rsp+84h] [rbp+34h]
  struct tagWND *v33; // [rsp+88h] [rbp+38h] BYREF

  v32 = -1;
  v31 = 0x2000;
  v30 = 0LL;
  v28 = 0LL;
  v4 = 0;
  v33 = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v10 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = (*(_WORD *)(*(_QWORD *)(v5 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v7 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v27 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v27;
      *((_QWORD *)&v27 + 1) = v5;
      HMLockObject(v5);
      LOBYTE(v11) = ValidateHWNDND(a2, &v33);
      if ( v11 )
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v13);
        if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
        {
          goto LABEL_15;
        }
        v17 = PsGetCurrentProcessWin32Process(v16);
        v18 = v17;
        if ( v17 )
        {
          v18 = -(__int64)(*(_QWORD *)v17 != 0LL) & v17;
        }
        if ( !(unsigned __int8)CheckAccess(v18 + 896, (__int64)&v31) )
        {
          goto LABEL_15;
        }
        v20 = PsGetCurrentProcessWin32Process(v19);
        v21 = v20;
        if ( v20 )
        {
          v21 = -(__int64)(*(_QWORD *)v20 != 0LL) & v20;
        }
        if ( *(_QWORD *)(*((_QWORD *)v10 + 2) + 432LL) == v21 )
        {
          *(_QWORD *)&v29 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v29;
          v22 = v33;
          *((_QWORD *)&v29 + 1) = v33;
          HMLockObject((__int64)v33);
          v4 = xxxSetShellWindow(v10, v22);
          ThreadUnlock1(v24, v23, v25);
        }
        else
        {
LABEL_15:
          UserSetLastError(5);
        }
      }
      ThreadUnlock1(v13, v12, v14);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v4;
}
