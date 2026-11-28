/*
 * XREFs of OverrideHybridShutdown @ 0x140040FE0
 * Callers:
 *     ?IsHiberboot@@YAHK@Z @ 0x140011290 (-IsHiberboot@@YAHK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

char OverrideHybridShutdown()
{
  char v0; // bl
  HMODULE Library; // rax
  HMODULE v2; // rdi
  FARPROC ProcAddress; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v5 = 0;
  Library = LoadLibraryExW(L"fmifs.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "QueryIsDiskCheckScheduledForNextBoot");
    if ( ProcAddress )
    {
      v0 = 0;
      if ( ((unsigned __int8 (__fastcall *)(char *))ProcAddress)(&v5) )
        v0 = v5;
    }
    FreeLibrary(v2);
  }
  return v0;
}
