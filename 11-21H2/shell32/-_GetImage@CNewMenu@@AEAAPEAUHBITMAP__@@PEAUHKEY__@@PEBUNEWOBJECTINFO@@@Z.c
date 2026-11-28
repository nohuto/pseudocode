/*
 * XREFs of ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180014864
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x180014620 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180014A30 (CreateBitmapFromIcon.c)
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CNewMenu::_GetImage(CNewMenu *this, HKEY a2, const WCHAR *a3, UINT a4)
{
  __int64 v4; // rbx
  int CachedImageIndexW; // edi
  int v7; // eax
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  CachedImageIndexW = -1;
  v9 = 0LL;
  if ( a2 )
  {
    if ( !(unsigned int)SHRegGetStringEx(a2, 0LL, L"IconPath", 268435462, psfi.szDisplayName, 0x104u) )
    {
      if ( psfi.szDisplayName[0] )
      {
        v7 = PathParseIconLocationW(psfi.szDisplayName);
        CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, v7, 0);
        if ( CachedImageIndexW >= 0 )
          goto LABEL_8;
      }
    }
  }
  if ( SHGetFileInfoW(a3 + 1508, 0x80u, &psfi, a4, 0x4011u) )
    CachedImageIndexW = psfi.iIcon;
  if ( CachedImageIndexW >= 0 )
  {
LABEL_8:
    Global_WindowsStorage_Untyped_rgshil();
    Global_WindowsStorage_Untyped_rgshil();
    CreateBitmapFromIcon(0LL, (__int64)&v9);
    return v9;
  }
  return v4;
}
