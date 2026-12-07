/*
 * XREFs of ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z
 * Callers:
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z
 * Callees:
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  unsigned int v11; // ebx
  int v12; // eax
  struct ISecurityZoneChecker *v14; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  SecurityZoneChecker = _GetSecurityZoneChecker(v9, &v14);
  v11 = SecurityZoneChecker;
  if ( SecurityZoneChecker >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, const unsigned __int16 *, _QWORD, _QWORD, HWND, struct IUnknown *, _QWORD))(*(_QWORD *)v14 + 24LL))(
            v14,
            a1,
            a2,
            a3,
            a4,
            a5,
            0LL);
    if ( v12 >= 0 )
    {
      v11 = 0;
    }
    else
    {
      v11 = v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h",
      (const char *)(unsigned int)SecurityZoneChecker);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v11;
}
