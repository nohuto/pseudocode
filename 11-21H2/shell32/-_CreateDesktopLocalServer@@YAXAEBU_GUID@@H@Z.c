/*
 * XREFs of ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x180075DC4
 * Callers:
 *     SHCreateLocalServerRunDll @ 0x18003E050 (SHCreateLocalServerRunDll.c)
 *     SHCreateLocalServer @ 0x180075D50 (SHCreateLocalServer.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     ?_LocalServerThread@@YAKPEAX@Z @ 0x1800DC160 (-_LocalServerThread@@YAKPEAX@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1800E6AC0 (-_SetThreadID@@YAKPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall _CreateDesktopLocalServer(const struct _GUID *a1, int a2)
{
  GUID **v3; // r8
  signed int v4; // edi
  __int64 v5; // rax
  HWND ShellWindow; // rax
  __int64 v7; // rsi
  _DWORD *v8; // rax
  void *v9; // rbx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v3 = off_180753C40;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&(*v3)->Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&(*v3)->Data1 )
      v5 = *(_QWORD *)a1->Data4 - *(_QWORD *)(*v3)->Data4;
    if ( !v5 )
      break;
    ++v4;
    v3 += 3;
    if ( (unsigned int)v4 >= 0x14 )
      return;
  }
  ShellWindow = GetShellWindow();
  if ( ShellWindow && (v7 = v4, SendMessageTimeoutW(ShellWindow, 0x418u, 1uLL, v4, 3u, 0x2710u, &dwResult)) )
  {
    if ( !a2 || dwResult )
      return;
  }
  else
  {
    if ( !a2 )
      return;
    v7 = v4;
  }
  v8 = LocalAlloc(0x40u, 0x20uLL);
  v9 = v8;
  if ( v8 )
  {
    *v8 = v4;
    if ( LOBYTE(off_180753C40[3 * v7 + 2]) )
      CoInitializeEx(0LL, 4u);
    else
      SHCoInitialize();
    _SetThreadID(v9);
    _LocalServerThread(v9);
    CoUninitialize();
  }
}
