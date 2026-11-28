/*
 * XREFs of sub_18002B300 @ 0x18002B300
 * Callers:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 * Callees:
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002B300(char *a1)
{
  HMODULE Library; // rax
  HMODULE v4; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v6; // al
  char v7; // al
  PRTL_SRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  RtlAcquireSRWLockShared(&stru_180383D08);
  if ( byte_18038372D )
  {
    *a1 = byte_18038372C;
    RtlReleaseSRWLockShared(&stru_180383D08);
  }
  else
  {
    RtlReleaseSRWLockShared(&stru_180383D08);
    sub_180041F1C(SRWLock, &stru_180383D08);
    if ( byte_18038372D || (Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u), (v4 = Library) == 0LL) )
    {
      *a1 = byte_18038372C;
    }
    else
    {
      RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled");
      if ( RtlIsStateSeparationEnabled )
      {
        v6 = RtlIsStateSeparationEnabled();
        byte_18038372D = 1;
        v7 = v6 != 0;
        byte_18038372C = v7;
      }
      else
      {
        v7 = byte_18038372C;
      }
      *a1 = v7;
      FreeLibrary(v4);
    }
    if ( SRWLock[0] )
      RtlReleaseSRWLockExclusive(SRWLock[0]);
  }
  return 0LL;
}
