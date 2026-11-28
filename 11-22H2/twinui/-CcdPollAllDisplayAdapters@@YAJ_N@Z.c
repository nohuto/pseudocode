/*
 * XREFs of ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x18040F4E0
 * Callers:
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18040F598 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CcdPollAllDisplayAdapters()
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rdi
  FARPROC ProcAddress; // rax
  unsigned int v4; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  LibraryW = LoadLibraryW(L"gdi32.dll");
  v1 = LibraryW;
  if ( !LibraryW )
    return 2147500037LL;
  ProcAddress = GetProcAddress(LibraryW, "D3DKMTPollDisplayChildren");
  if ( ProcAddress )
  {
    v5 = 0x1E00000000LL;
    v4 = -2147467259;
    if ( ((int (__fastcall *)(__int64 *))ProcAddress)(&v5) >= 0 )
      v4 = 0;
  }
  else
  {
    v4 = -2147467259;
  }
  FreeLibrary(v1);
  return v4;
}
