/*
 * XREFs of ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1805E8A34
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1805EA034 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CNewMenu::_GetImage(CNewMenu *this, HKEY a2, const WCHAR *a3, UINT a4)
{
  __int64 v4; // rbx
  signed int CachedImageIndexW; // edi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  struct tagSIZE v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  CachedImageIndexW = -1;
  v12 = 0LL;
  if ( a2 )
  {
    if ( !SHRegGetStringEx(a2, 0LL, L"IconPath", 0x10000006u, psfi.szDisplayName, 0x104u) )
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
    v11.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v8) + 56);
    v11.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v11.cx) + 60);
    CreateBitmapFromIcon(0LL, CachedImageIndexW, v9, &v11, &v12);
    return v12;
  }
  return v4;
}
