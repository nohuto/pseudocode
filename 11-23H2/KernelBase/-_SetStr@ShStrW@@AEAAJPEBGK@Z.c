/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800
 * Callers:
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     UrlGetPartW @ 0x180021B10 (UrlGetPartW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800237D8 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800242AC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BA14 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BCA8 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18005C070 (UrlUnescapeW.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18012DA20 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18012E55C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlCompareW @ 0x18012EB00 (UrlCompareW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800F468E (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ShStrW::_SetStr(char **this, LPCWSTR lpString)
{
  unsigned int v4; // eax
  unsigned __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // rdx
  char *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // r10d
  signed __int64 v11; // rbx
  __int16 v12; // cx

  if ( !lpString || !*lpString )
    return 1LL;
  v4 = lstrlenW(lpString);
  v5 = v4;
  if ( !v4 )
    return ResultFromKnownLastError();
  result = ShStrW::SetSize((ShStrW *)this, v4 + 1);
  if ( (int)result >= 0 )
  {
    v7 = *((unsigned int *)this + 36);
    v8 = this[17];
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      v10 = -2147024809;
      if ( !*((_DWORD *)this + 36) )
        return v10;
    }
    else if ( v5 > 0x7FFFFFFE )
    {
      v10 = -2147024809;
    }
    else
    {
      v9 = (unsigned int)v5 - v7;
      v10 = 0;
      v11 = (char *)lpString - v8;
      while ( v9 + v7 )
      {
        v12 = *(_WORD *)&v8[v11];
        if ( !v12 )
        {
          if ( !v7 )
          {
LABEL_11:
            v8 -= 2;
            v10 = -2147024774;
            break;
          }
          break;
        }
        *(_WORD *)v8 = v12;
        v8 += 2;
        if ( !--v7 )
          goto LABEL_11;
      }
    }
    *(_WORD *)v8 = 0;
    return v10;
  }
  return result;
}
