/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18042B828
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18042A764 (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18042C2E0 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18042C340 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18042D560 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x18042E7F0 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     atexit @ 0x18009AB18 (atexit.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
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
      qword_180554268 = 0LL;
      qword_180554278 = 0LL;
      v0 = 2LL;
      do
      {
        qword_180554270 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        --v0;
      }
      while ( v0 );
      word_180554281 = 0;
      byte_180554280 = 0;
      atexit(`HostAppEnvironment::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    }
  }
  return (struct HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance;
}
