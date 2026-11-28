/*
 * XREFs of ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805C1774
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x1805BFE50 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18000CE6C (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFTAssocInfo::_GetAppIcon(CFTAssocInfo *this, __int64 a2, int *a3)
{
  HRESULT v5; // ebx
  UINT v6; // r9d
  HICON hIcon; // rcx
  CLSID clsid; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+60h] [rbp-A0h] BYREF
  int v12; // [rsp+320h] [rbp+220h]
  WCHAR pszPath[264]; // [rsp+330h] [rbp+230h] BYREF

  ppv = 0LL;
  clsid = CLSID_QueryAssociations;
  v5 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           (char *)this + 576,
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      v12 = 260;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL);
      if ( v5 >= 0 )
      {
        memset_0(&psfi, 0, sizeof(psfi));
        if ( SHGetFileInfoW(pszPath, 0x80u, &psfi, v6, 0x111u) )
        {
          hIcon = psfi.hIcon;
          *a3 = psfi.iIcon;
          DestroyIcon(hIcon);
          v5 = 0;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
