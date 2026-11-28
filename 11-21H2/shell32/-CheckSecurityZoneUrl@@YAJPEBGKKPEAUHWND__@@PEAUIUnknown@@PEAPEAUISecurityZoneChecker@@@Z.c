/*
 * XREFs of ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x180222B34
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x180230108 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1802437E0 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x180576970 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x18023CEE0 (-_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CheckSecurityZoneUrl(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned int a3,
        HWND a4,
        struct IUnknown *a5)
{
  struct ISecurityZoneChecker **v9; // rcx
  int SecurityZoneChecker; // eax
  int v11; // ebx
  struct ISecurityZoneChecker *v13; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  SecurityZoneChecker = _GetSecurityZoneChecker(v9, &v13);
  v11 = SecurityZoneChecker;
  if ( SecurityZoneChecker >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, const unsigned __int16 *, _QWORD, _QWORD, HWND, struct IUnknown *, _QWORD))(*(_QWORD *)v13 + 24LL))(
            v13,
            a1,
            a2,
            a3,
            a4,
            a5,
            0LL);
    if ( v11 >= 0 )
      v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h",
      (const char *)(unsigned int)SecurityZoneChecker);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v11;
}
