/*
 * XREFs of ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 * Callers:
 *     NtUserRegisterWindowArrangementCallout
 * Callees:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 *     ?_UnregisterHotKey@@YAHPEAUtagWND@@H@Z
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     IAMThreadAccessGranted
 *     IsIAMThread
 *     IsMessageOnlyWindow
 *     IsShellProcess
 *     UserSetLastError
 */

__int64 __fastcall _RegisterWindowArrangementCallout(struct tagWND *a1, int a2)
{
  struct tagWND **v4; // rsi
  __int64 CurrentProcessWin32Process; // rax
  int v6; // eax
  struct tagWND *v7; // rcx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  struct tagWND *v11; // r8
  struct tagWND *v12; // r8

  v4 = *(struct tagWND ***)(gptiCurrent + 464LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80u) != 0 )
  {
    goto LABEL_20;
  }
  LOBYTE(v6) = IAMThreadAccessGranted(gptiCurrent);
  if ( !v6 )
  {
    goto LABEL_20;
  }
  v7 = v4[41];
  if ( !a2 )
  {
    if ( !v7 )
    {
      return 1LL;
    }
    if ( *(struct tagWND **)(*((_QWORD *)a1 + 3) + 328LL) == a1 && *((_QWORD *)v7 + 2) == gptiCurrent )
    {
      _UnregisterHotKey(a1, 0xF060u);
      ShellWindowManagement::SetWindow((ShellWindowManagement *)v4, 0LL, v12);
      return 1LL;
    }
    goto LABEL_20;
  }
  if ( !v7 )
  {
    if ( *((_QWORD *)a1 + 2) == gptiCurrent )
    {
      if ( (unsigned int)IsShellProcess(*(_QWORD *)(gptiCurrent + 432LL)) )
      {
        LOBYTE(v9) = IsIAMThread(gptiCurrent);
        if ( v9 )
        {
          LOBYTE(v10) = IsMessageOnlyWindow((__int64)a1);
          if ( !v10 || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
          {
            v8 = 87;
            goto LABEL_21;
          }
          ShellWindowManagement::SetWindow((ShellWindowManagement *)v4, a1, v11);
          _RegisterHotKey(v4[41], 0LL, 0xFFFFFFEF, 24577, 0x73u, 0LL);
          return 1LL;
        }
      }
    }
LABEL_20:
    v8 = 5;
    goto LABEL_21;
  }
  v8 = 1242;
LABEL_21:
  UserSetLastError(v8);
  return 0LL;
}
