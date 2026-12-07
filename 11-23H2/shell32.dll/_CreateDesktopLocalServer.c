/*
 * XREFs of ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z
 * Callers:
 *     SHCreateLocalServer
 *     SHCreateLocalServerRunDll
 * Callees:
 *     ?_LocalServerThread@@YAKPEAX@Z
 *     ?_SetThreadID@@YAKPEAX@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 */

void __fastcall _CreateDesktopLocalServer(const struct _GUID *a1, int a2)
{
  GUID **v3; // r8
  signed int v4; // ebx
  __int64 v5; // rax
  HWND ShellWindow; // rax
  __int64 v7; // rsi
  char *v8; // rax
  char *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v3 = off_180822C30;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&(*v3)->Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&(*v3)->Data1 )
    {
      v5 = *(_QWORD *)a1->Data4 - *(_QWORD *)(*v3)->Data4;
    }
    if ( !v5 )
    {
      break;
    }
    ++v4;
    v3 += 3;
    if ( (unsigned int)v4 >= 0x14 )
    {
      return;
    }
  }
  ShellWindow = GetShellWindow();
  if ( ShellWindow && (v7 = v4, SendMessageTimeoutW(ShellWindow, 0x418u, 1uLL, v4, 3u, 0x2710u, &dwResult)) )
  {
    if ( !a2 || dwResult )
    {
      return;
    }
  }
  else
  {
    if ( !a2 )
    {
      return;
    }
    v7 = v4;
  }
  v8 = (char *)LocalAlloc(0x40u, 0x20uLL);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = v4;
    if ( LOBYTE(off_180822C30[3 * v7 + 2]) )
    {
      CoInitializeEx(0LL, 4u);
    }
    else
    {
      SHCoInitialize();
    }
    _SetThreadID(v9);
    _LocalServerThread(v9, v10, v11);
    CoUninitialize();
  }
}
