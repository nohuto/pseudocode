/*
 * XREFs of SHNetConnectionDialog @ 0x1803280D0
 * Callers:
 *     SHHelpShortcuts_RunDLL_Common @ 0x180291D10 (SHHelpShortcuts_RunDLL_Common.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180398388 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18039CD10 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?WantAutorunUI@CMountPoint@@SAXPEBG@Z @ 0x180545D30 (-WantAutorunUI@CMountPoint@@SAXPEBG@Z.c)
 *     ?WantAutorunUIGetReady@CMountPoint@@SAXH@Z @ 0x180545E04 (-WantAutorunUIGetReady@CMountPoint@@SAXH@Z.c)
 */

__int64 __fastcall SHNetConnectionDialog(HWND a1, __int64 a2, int a3)
{
  DWORD v4; // ebx
  const unsigned __int16 *v5; // rax
  _CONNECTDLGSTRUCTW ConnDlgStruct; // [rsp+20h] [rbp-60h] BYREF
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  __int128 v9; // [rsp+50h] [rbp-30h]
  __int128 v10; // [rsp+60h] [rbp-20h]
  WCHAR pszRoot; // [rsp+70h] [rbp-10h] BYREF

  *(&ConnDlgStruct.cbStructure + 1) = 0;
  ConnDlgStruct.dwDevNum = 0;
  ConnDlgStruct.hwndOwner = a1;
  ConnDlgStruct.cbStructure = 32;
  ConnDlgStruct.lpConnRes = (LPNETRESOURCEW)&v8;
  ConnDlgStruct.dwFlags = 4;
  v8 = 0LL;
  DWORD1(v8) = a3;
  v9 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    *((_QWORD *)&v9 + 1) = a2;
    ConnDlgStruct.dwFlags = 1;
  }
  if ( a3 != 2 )
    CMountPoint::WantAutorunUIGetReady(1);
  v4 = WNetConnectionDialog1W(&ConnDlgStruct);
  if ( !v4 && a3 != 2 && ConnDlgStruct.dwDevNum - 1 <= 0xFFFFFFFD )
  {
    v5 = PathBuildRootW(&pszRoot, ConnDlgStruct.dwDevNum - 1);
    CMountPoint::WantAutorunUI(v5);
  }
  CMountPoint::WantAutorunUIGetReady(0);
  return v4;
}
