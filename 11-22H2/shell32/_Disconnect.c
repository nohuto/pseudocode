/*
 * XREFs of _Disconnect @ 0x1802EFE04
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x1802EF8B4 (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT Disconnect()
{
  HRESULT result; // eax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  result = CoCreateInstance(&CLSID_AuthUISessionControl, 0LL, 1u, &GUID_3d941c1a_a204_4435_a8a1_d91ed05896a5, &ppv);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL);
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
