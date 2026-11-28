/*
 * XREFs of ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x1803AC114
 * Callers:
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ACE98 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall StrCmpIWithRoot(PCWSTR psz2, __int64 a2, const WCHAR **a3)
{
  unsigned int v5; // ebx
  const WCHAR *v6; // rdi
  unsigned __int16 *v7; // rax
  int v9; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v5 = 0;
  if ( !a3 || (v6 = *a3) == 0LL )
  {
    LoadStringW(g_hinst, 0x1042u, Buffer, 260);
    if ( !a3 )
      return 1;
    v7 = StrDupW(Buffer);
    *a3 = v7;
    v6 = v7;
    if ( !v7 )
      return 2147942414LL;
  }
  v9 = lstrlenW(v6);
  LOBYTE(v5) = StrCmpNIW(v6, psz2, v9) != 0;
  return v5;
}
