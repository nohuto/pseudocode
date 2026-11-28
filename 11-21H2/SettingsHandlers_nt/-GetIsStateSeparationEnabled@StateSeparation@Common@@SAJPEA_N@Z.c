/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18022EE30
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18022EF4C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     WINRT_IMPL_GetProcAddress @ 0x1800102EF (WINRT_IMPL_GetProcAddress.c)
 *     WINRT_IMPL_FreeLibrary @ 0x180010337 (WINRT_IMPL_FreeLibrary.c)
 *     LoadLibraryExW_0 @ 0x18001034F (LoadLibraryExW_0.c)
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  void (__cdecl *v2)(PRTL_SRWLOCK); // rax
  HMODULE Library; // rax
  HMODULE v4; // rbx
  __int64 (*ProcAddress)(void); // rax
  char v6; // al
  char v7; // al
  _RTL_SRWLOCK *v9; // [rsp+48h] [rbp+28h] BYREF
  void (__cdecl *v10)(PRTL_SRWLOCK); // [rsp+50h] [rbp+30h] BYREF

  RtlAcquireSRWLockShared(&stru_180348600);
  v9 = &stru_180348600;
  if ( byte_180348609 )
  {
    *a1 = byte_180348608;
    v2 = RtlReleaseSRWLockShared;
  }
  else
  {
    v10 = RtlReleaseSRWLockShared;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v10, &v9);
    RtlAcquireSRWLockExclusive(&stru_180348600);
    if ( !byte_180348609 && (Library = LoadLibraryExW_0(L"ntdll.dll", 0LL, 0x800u), (v4 = Library) != 0LL) )
    {
      ProcAddress = WINRT_IMPL_GetProcAddress(Library, "RtlIsStateSeparationEnabled");
      if ( ProcAddress )
      {
        v6 = ProcAddress();
        byte_180348609 = 1;
        v7 = v6 != 0;
        byte_180348608 = v7;
      }
      else
      {
        v7 = byte_180348608;
      }
      *a1 = v7;
      WINRT_IMPL_FreeLibrary(v4);
    }
    else
    {
      *a1 = byte_180348608;
    }
    v2 = RtlReleaseSRWLockExclusive;
    v9 = &stru_180348600;
  }
  v10 = v2;
  wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v10, &v9);
  return 0LL;
}
