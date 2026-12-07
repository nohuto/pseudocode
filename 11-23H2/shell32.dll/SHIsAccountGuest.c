/*
 * XREFs of ?SHIsAccountGuest@@YAHPEBG@Z
 * Callers:
 *     SHGetUserPictureBytes
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IPropertyStore_GetUInt32
 *     SHGetRIDFromSID
 *     SHGetUserSid
 *     SHTranslateSIDToName
 */

_BOOL8 __fastcall SHIsAccountGuest(WCHAR *lpString2, __int64 a2, __int64 a3)
{
  BOOL v4; // ebx
  void *v5; // rcx
  LPCWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  PCNZWCH lpString1; // [rsp+68h] [rbp+28h] BYREF
  PSID Sid; // [rsp+70h] [rbp+30h] BYREF
  struct IPropertyStore *v10; // [rsp+78h] [rbp+38h] BYREF

  v4 = 0;
  if ( (int)_GetAccountProps(lpString2, &v10, a3) < 0 )
  {
    if ( (int)SHGetUserSid(v5, (LPWSTR *)&StringSid) >= 0 )
    {
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        if ( (int)SHGetRIDFromSID(Sid, (DWORD *)&lpString1) >= 0
          && (_DWORD)lpString1 == 501
          && (int)SHTranslateSIDToName(Sid, (unsigned __int16 **)&lpString1) >= 0 )
        {
          v4 = CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
          CoTaskMemFree((LPVOID)lpString1);
        }
        LocalFree(Sid);
      }
      LocalFree((HLOCAL)StringSid);
    }
  }
  else
  {
    if ( (int)IPropertyStore_GetUInt32((__int64)v10, (__int64)&PKEY_SAM_ResidualID, (ULONG *)&lpString1) >= 0 )
    {
      LOBYTE(v4) = (_DWORD)lpString1 == 501;
    }
    ((void (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Release)(v10);
  }
  return v4;
}
