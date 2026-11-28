/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18002B300
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18002B174 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  HMODULE Library; // rax
  HMODULE v4; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v6; // al
  char v7; // al
  PRTL_SRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  RtlAcquireSRWLockShared(&::SRWLock);
  if ( byte_18037876D )
  {
    *a1 = byte_18037876C;
    RtlReleaseSRWLockShared(&::SRWLock);
  }
  else
  {
    RtlReleaseSRWLockShared(&::SRWLock);
    wil::AcquireSRWLockExclusive(SRWLock, &::SRWLock);
    if ( byte_18037876D || (Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u), (v4 = Library) == 0LL) )
    {
      *a1 = byte_18037876C;
    }
    else
    {
      RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled");
      if ( RtlIsStateSeparationEnabled )
      {
        v6 = RtlIsStateSeparationEnabled();
        byte_18037876D = 1;
        v7 = v6 != 0;
        byte_18037876C = v7;
      }
      else
      {
        v7 = byte_18037876C;
      }
      *a1 = v7;
      FreeLibrary(v4);
    }
    if ( SRWLock[0] )
      RtlReleaseSRWLockExclusive(SRWLock[0]);
  }
  return 0LL;
}
