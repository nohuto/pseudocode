/*
 * XREFs of _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x180010D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  phModule = 0LL;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_18040E4E8 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_18040E4F0 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_18040E4F8 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_18040E4E8 || !qword_18040E4F0 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_18040E4E8 = 0LL;
        qword_18040E4F0 = 0LL;
        qword_18040E4F8 = 0LL;
      }
    }
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__);
}
