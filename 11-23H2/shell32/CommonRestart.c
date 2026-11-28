/*
 * XREFs of CommonRestart @ 0x1802EF6A8
 * Callers:
 *     ?ShutdownThreadProc@@YAKPEAX@Z @ 0x1802EF3D0 (-ShutdownThreadProc@@YAKPEAX@Z.c)
 *     RestartDialogEx @ 0x1802EF920 (RestartDialogEx.c)
 * Callees:
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x180689CF8 (-SetPrivilegeAttribute@@YAKPEBGKPEAK@Z.c)
 */

__int64 __fastcall CommonRestart(__int64 a1, DWORD a2)
{
  __int64 v2; // rdi
  int v4; // esi
  int v5; // ebx
  BOOLEAN v6; // al
  unsigned int v7; // r14d
  const unsigned __int16 *v8; // rcx
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v4 = a1;
  v5 = 0;
  if ( (_DWORD)a1 == 1 )
  {
    v6 = IsPwrShutdownAllowed();
    a1 = 8LL;
    if ( v6 )
      v5 = 8;
  }
  v7 = SetPrivilegeAttribute((const unsigned __int16 *)a1, 2u, &v11);
  if ( v4 == 1 )
  {
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 )
    {
      v5 |= 0x400000u;
      NtPowerInformation(SetShutdownSelectedTime, 0LL, 0, 0LL, 0);
    }
  }
  else if ( v4 && (unsigned int)(v4 - 1) > 1 )
  {
    goto LABEL_12;
  }
  if ( GetKeyState(17) < 0 )
    v5 |= 4u;
LABEL_12:
  v9 = ExitWindowsEx(v4 | v5, a2);
  if ( v7 )
  {
    if ( !v9 )
    {
      LOBYTE(v2) = v4 != 1;
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)(v2 + 33282), (LPCWSTR)((v4 != 1) + 33280LL), 0x10u);
    }
  }
  else
  {
    SetPrivilegeAttribute(v8, v11, 0LL);
  }
  return v9;
}
