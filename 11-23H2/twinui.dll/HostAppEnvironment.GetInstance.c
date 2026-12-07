/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

struct HostAppEnvironment *HostAppEnvironment::GetInstance(void)
{
  __int64 v0; // rax

  if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                               + (unsigned int)tls_index)
                                                                             + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA == -1 )
    {
      `HostAppEnvironment::GetInstance'::`2'::instance = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      qword_180553238 = 0LL;
      qword_180553248 = 0LL;
      v0 = 2LL;
      do
      {
        qword_180553240 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        --v0;
      }
      while ( v0 );
      word_180553251 = 0;
      byte_180553250 = 0;
      atexit(`HostAppEnvironment::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    }
  }
  return (struct HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance;
}
