/*
 * XREFs of SHGetCachedPrivateProfile @ 0x180247C40
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x18019D020 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetCachedPrivateProfile(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = SHCoCreateInstance(0LL, &CLSID_PrivateProfile, 0LL, &IID_ICachedPrivateProfile, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a1, 0x100000LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v7)(v7, &IID_ICachedPrivateProfile, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
