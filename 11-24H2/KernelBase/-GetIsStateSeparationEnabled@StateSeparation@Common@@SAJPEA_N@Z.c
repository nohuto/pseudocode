/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800E6758
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E02C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E02C.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  HMODULE Library; // rax
  HMODULE v4; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v6; // al

  RtlAcquireSRWLockShared(&stru_1803B0680);
  if ( !byte_1803B0689 )
  {
    RtlReleaseSRWLockShared(&stru_1803B0680);
    RtlAcquireSRWLockExclusive(&stru_1803B0680);
    if ( byte_1803B0689 )
    {
      *a1 = byte_1803B0688;
      goto LABEL_9;
    }
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v4 = Library;
    if ( Library
      && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled")) != 0LL )
    {
      v6 = RtlIsStateSeparationEnabled();
      byte_1803B0689 = 1;
      byte_1803B0688 = v6 != 0;
      *a1 = v6 != 0;
    }
    else
    {
      *a1 = byte_1803B0688;
      if ( !v4 )
        goto LABEL_9;
    }
    FreeLibrary(v4);
LABEL_9:
    RtlReleaseSRWLockExclusive(&stru_1803B0680);
    return 0LL;
  }
  *a1 = byte_1803B0688;
  RtlReleaseSRWLockShared(&stru_1803B0680);
  return 0LL;
}
