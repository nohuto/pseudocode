/*
 * XREFs of ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18063D1FC
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18063D064 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     SHGetUserPictureBytes @ 0x18063E4F8 (SHGetUserPictureBytes.c)
 *     SHSetUserPictureBytes @ 0x18063E8F0 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x18063EA70 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x18063EB20 (SHUserSetPasswordHint.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHParseUserName @ 0x180689FE8 (SHParseUserName.c)
 */

__int64 __fastcall _GetAccountProps(unsigned __int16 *a1, struct IPropertyStore **a2)
{
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v6[256]; // [rsp+40h] [rbp-428h] BYREF
  _BYTE v7[528]; // [rsp+240h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = SHParseUserName(a1, v6);
  if ( v3 >= 0 )
  {
    if ( v6[0] )
    {
      return (unsigned int)-2147024894;
    }
    else
    {
      v3 = CoCreateInstance(&CLSID_LocalUserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, struct IPropertyStore **))(*(_QWORD *)ppv + 72LL))(ppv, v7, a2);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v3;
}
