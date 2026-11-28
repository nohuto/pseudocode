/*
 * XREFs of ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x18052C5B8
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18052AB30 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18052C9DC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall CFTAssocInfo::_GetExtDocIcon(CFTAssocInfo *this, const unsigned __int16 *a2, int a3, int *a4)
{
  unsigned int v7; // esi
  UINT v8; // r9d
  HICON hIcon; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  v7 = -2147467259;
  memset_0(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW(a2, 0x80u, &psfi, v8, (unsigned int)(a3 != 0) + 272) )
  {
    hIcon = psfi.hIcon;
    *a4 = psfi.iIcon;
    DestroyIcon(hIcon);
    return 0;
  }
  return v7;
}
