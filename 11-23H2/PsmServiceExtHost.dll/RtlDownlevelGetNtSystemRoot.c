/*
 * XREFs of RtlDownlevelGetNtSystemRoot
 * Callers:
 *     AslEnvVarQuery
 *     AslPathToSystemPathBuf
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetProcessHistory
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 RtlDownlevelGetNtSystemRoot()
{
  __int64 v0; // rbx
  HMODULE Library; // rax
  HMODULE v2; // rdi
  __int64 (*ProcAddress)(void); // rax

  v0 = qword_1800DD7E0;
  if ( !qword_1800DD7E0 )
  {
    v0 = 2147352624LL;
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v2 = Library;
    if ( Library )
    {
      ProcAddress = (__int64 (*)(void))GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress )
      {
        v0 = ProcAddress();
      }
      FreeLibrary(v2);
    }
    qword_1800DD7E0 = v0;
  }
  return v0;
}
