/*
 * XREFs of __scrt_initialize_thread_safe_statics
 * Callers:
 *     <none>
 * Callees:
 *     __scrt_fastfail
 *     __scrt_initialize_onexit_tables
 *     atexit
 */

__int64 _scrt_initialize_thread_safe_statics()
{
  HMODULE ModuleHandleW; // rbx
  FARPROC ProcAddress; // rdi
  FARPROC v2; // rax

  InitializeCriticalSectionAndSpinCount(&CriticalSection, 0xFA0u);
  ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ( !ModuleHandleW )
  {
    ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
    if ( !ModuleHandleW )
    {
      goto LABEL_9;
    }
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "SleepConditionVariableCS");
  v2 = GetProcAddress(ModuleHandleW, "WakeAllConditionVariable");
  if ( ProcAddress && v2 )
  {
    qword_1801481E0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ProcAddress;
    qword_1801481E8 = (__int64 (__fastcall *)(_QWORD))v2;
    goto LABEL_7;
  }
  hHandle = CreateEventW(0LL, 1, 0, 0LL);
  if ( !hHandle )
  {
LABEL_9:
    _scrt_fastfail(7u);
    JUMPOUT(0x18005CEEFLL);
  }
LABEL_7:
  if ( !_scrt_initialize_onexit_tables(0) )
  {
    goto LABEL_9;
  }
  atexit(_scrt_uninitialize_thread_safe_statics);
  return 0LL;
}
