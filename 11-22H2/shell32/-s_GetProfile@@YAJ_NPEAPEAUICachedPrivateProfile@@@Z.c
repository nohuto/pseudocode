/*
 * XREFs of ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800C40B8
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C3E1C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18069BA70 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?s_GetProfilePath@@YAJPEAG@Z @ 0x1800C41BC (-s_GetProfilePath@@YAJPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall s_GetProfile(char a1, LPVOID *a2)
{
  signed int ProfilePath; // ebx
  HANDLE FileW; // rax
  LPVOID v7; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-238h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  ProfilePath = s_GetProfilePath(FileName);
  if ( ProfilePath >= 0 )
  {
    if ( a1 )
    {
      FileW = CreateFileW(FileName, 0x40000000u, 0, 0LL, 2u, 2u, 0LL);
      if ( FileW == (HANDLE)-1LL )
      {
        ProfilePath = ResultFromKnownLastError();
        if ( ProfilePath < 0 )
          return (unsigned int)ProfilePath;
      }
      else
      {
        CloseHandle(FileW);
      }
    }
    ProfilePath = CoCreateInstance(&CLSID_PrivateProfile, 0LL, 1u, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, &ppv);
    if ( ProfilePath >= 0 )
    {
      ProfilePath = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, FileName, 0LL);
      if ( ProfilePath >= 0 )
      {
        v7 = ppv;
        *a2 = ppv;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 8LL))(v7);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)ProfilePath;
}
