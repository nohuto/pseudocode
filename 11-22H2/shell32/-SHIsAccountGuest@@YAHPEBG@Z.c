/*
 * XREFs of ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18063DAB4
 * Callers:
 *     SHGetUserPictureBytes @ 0x18063EF48 (SHGetUserPictureBytes.c)
 * Callees:
 *     SHGetUserSid @ 0x1800B2464 (SHGetUserSid.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18063DC4C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18064A9BC (IPropertyStore_GetUInt32.c)
 *     SHGetRIDFromSID @ 0x18068A908 (SHGetRIDFromSID.c)
 *     SHTranslateSIDToName @ 0x18068ADF8 (SHTranslateSIDToName.c)
 */

_BOOL8 __fastcall SHIsAccountGuest(PCNZWCH lpString2)
{
  BOOL v2; // ebx
  void *v3; // rcx
  LPCWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  PCNZWCH lpString1; // [rsp+68h] [rbp+28h] BYREF
  PSID Sid; // [rsp+70h] [rbp+30h] BYREF
  struct IPropertyStore *v8; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  if ( (int)_GetAccountProps(lpString2, &v8) < 0 )
  {
    if ( (int)SHGetUserSid(v3, (LPWSTR *)&StringSid) >= 0 )
    {
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        if ( (int)SHGetRIDFromSID(Sid) >= 0
          && (_DWORD)lpString1 == 501
          && (int)SHTranslateSIDToName(Sid, &lpString1) >= 0 )
        {
          v2 = CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
          CoTaskMemFree((LPVOID)lpString1);
        }
        LocalFree(Sid);
      }
      LocalFree((HLOCAL)StringSid);
    }
  }
  else
  {
    if ( (int)IPropertyStore_GetUInt32(v8, &PKEY_SAM_ResidualID, &lpString1) >= 0 )
      LOBYTE(v2) = (_DWORD)lpString1 == 501;
    ((void (__fastcall *)(struct IPropertyStore *))v8->lpVtbl->Release)(v8);
  }
  return v2;
}
