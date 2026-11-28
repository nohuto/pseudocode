/*
 * XREFs of ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x18032A514
 * Callers:
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x18032A308 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180057AF0 (SHGetPathFromIDListEx.c)
 *     ExtractIconW @ 0x180062040 (ExtractIconW.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019F73A (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x1801AA3B2 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 */

__int64 __fastcall CFolderCustomize::_RestoreSpecialFolder(CFolderCustomize *this, HWND a2)
{
  const ITEMIDLIST *v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int *v7; // rbx
  HICON IconW; // rax
  __m128i si128; // [rsp+20h] [rbp-268h] BYREF
  int v11; // [rsp+30h] [rbp-258h]
  int v12; // [rsp+34h] [rbp-254h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v11 = 14;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  v5 = 0;
  v12 = 111;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( SHGetPathFromIDListEx(v4, pszPath, 0x104u, 2) )
  {
    v6 = 0;
    v7 = &si128.m128i_u32[1];
    do
    {
      if ( v6 >= 3 )
        break;
      if ( (PathComparePaths((WCHAR *)*((unsigned __int16 *)v7 - 2), pszPath) & 2) != 0 )
      {
        if ( (int)GetShellIconLocationParts(*v7, (char *)this + 584, 0x104u, (int *)this + 276) >= 0 )
        {
          IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 292, *((_DWORD *)this + 276));
          if ( IconW )
            ReplaceDlgIcon(a2, 14184, (WPARAM)IconW);
        }
        v5 = 1;
      }
      ++v6;
      v7 += 2;
    }
    while ( !v5 );
  }
  return v5;
}
