/*
 * XREFs of _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x180005920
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
      qword_180348778 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_180348780 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_180348788 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_180348778 || !qword_180348780 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_180348778 = 0LL;
        qword_180348780 = 0LL;
        qword_180348788 = 0LL;
      }
    }
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__);
}
