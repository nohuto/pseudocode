/*
 * XREFs of RtlDownlevelGetNtSystemRoot @ 0x1800258F4
 * Callers:
 *     AslEnvVarQuery @ 0x180066FFC (AslEnvVarQuery.c)
 *     AslEnvBuildBasic @ 0x180067CD4 (AslEnvBuildBasic.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 RtlDownlevelGetNtSystemRoot()
{
  __int64 v0; // rbx
  HMODULE Library; // rax
  HMODULE v3; // rdi
  __int64 (*ProcAddress)(void); // rax

  v0 = qword_180550010;
  if ( !qword_180550010 )
  {
    v0 = 2147352624LL;
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v3 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress )
        v0 = ProcAddress();
      FreeLibrary(v3);
    }
    qword_180550010 = v0;
  }
  return v0;
}
