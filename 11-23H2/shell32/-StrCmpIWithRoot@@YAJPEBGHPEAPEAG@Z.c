/*
 * XREFs of ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x18042D584
 * Callers:
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x18042E32C (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall StrCmpIWithRoot(PCWSTR psz2, __int64 a2, LPCWSTR *a3)
{
  unsigned int v5; // ebx
  WCHAR *v6; // rsi
  bool v7; // zf
  unsigned __int16 *v8; // rax
  int v10; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v5 = 0;
  v6 = Buffer;
  if ( a3 )
  {
    v7 = *a3 == 0LL;
    if ( *a3 )
    {
LABEL_7:
      if ( !v7 )
        v6 = (WCHAR *)*a3;
      v10 = lstrlenW(*a3);
      LOBYTE(v5) = StrCmpNIW(v6, psz2, v10) != 0;
      return v5;
    }
  }
  LoadStringW(g_hinst, 0x1042u, Buffer, 260);
  if ( a3 )
  {
    v8 = StrDupW(Buffer);
    *a3 = v8;
    if ( !v8 )
      return 2147942414LL;
    v7 = *a3 == 0LL;
    goto LABEL_7;
  }
  return 1;
}
