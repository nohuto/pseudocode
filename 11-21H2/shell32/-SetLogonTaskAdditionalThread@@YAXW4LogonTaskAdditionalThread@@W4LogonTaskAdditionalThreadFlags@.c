/*
 * XREFs of ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1800E35B8
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800759F4 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x180075AD8 (--1ApplyLogonTaskAdditionalThread@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E3684 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetLogonTaskAdditionalThread(unsigned int a1, __int64 a2, int a3, int a4)
{
  __int64 v6; // rsi
  HANDLE v7; // rax
  const void *v8; // rax
  const void *v9; // rdx
  __int64 v10; // rcx
  HANDLE v12; // [rsp+30h] [rbp-18h] BYREF

  v6 = a1;
  v7 = OpenFileMappingW(2u, 0, L"LogonTaskProgressMapping");
  v12 = v7;
  if ( v7 )
  {
    v8 = MapViewOfFile(v7, 2u, 0, 0, 0x3CuLL);
    v9 = v8;
    if ( v8 )
    {
      v10 = 3 * v6;
      *((_DWORD *)v8 + v10) = 0;
      *((_DWORD *)v8 + v10 + 1) = a3;
      *((_DWORD *)v8 + v10 + 2) = a4;
    }
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
    UnmapViewOfFile(v9);
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
}
