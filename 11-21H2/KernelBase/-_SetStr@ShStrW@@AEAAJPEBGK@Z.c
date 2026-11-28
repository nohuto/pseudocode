/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005A88 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x18003B490 (UrlGetPartW.c)
 *     UrlUnescapeW @ 0x18003C8D0 (UrlUnescapeW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18003CBE8 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003CD04 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlIsW @ 0x18003DB00 (UrlIsW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CCD0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006FFD0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800FF038 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCompareW @ 0x1800FFDB0 (UrlCompareW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180003DDC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001C05C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 */

signed int __fastcall ShStrW::_SetStr(char **this, LPCWSTR lpString)
{
  unsigned int v4; // eax
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  unsigned int v7; // r14d
  int v8; // r15d
  __int64 v9; // rdx
  char *v10; // rax
  __int64 v11; // r8
  int v12; // r9d
  signed __int64 v13; // rdi
  __int16 v14; // cx
  unsigned __int16 *v16; // rbx
  unsigned __int16 *v17; // [rsp+58h] [rbp+10h] BYREF

  if ( !lpString || !*lpString )
    return 1;
  v4 = lstrlenW(lpString);
  v5 = v4;
  if ( !v4 )
    return ResultFromKnownLastError();
  v6 = (void *)*((unsigned int *)this + 36);
  v7 = (unsigned int)v6;
  v8 = 0;
  if ( v4 + 1 > (unsigned int)v6 )
  {
    do
      v7 *= 4;
    while ( v4 + 1 > v7 );
    if ( v7 != (_DWORD)v6 )
    {
      v17 = 0LL;
      if ( !is_mul_ok(v7, 2uLL) )
        return -2147024362;
      v8 = CTLocalAllocPolicy::Alloc(v6, (v7 * (unsigned __int128)2uLL) >> 64, 2LL * v7, (void **)&v17);
      if ( v8 >= 0 )
      {
        v16 = v17;
        v8 = StringCchCopyW((char *)v17, v7, this[17]);
        ShStrW::Reset((ShStrW *)this);
        *((_DWORD *)this + 36) = v7;
        this[17] = (char *)v16;
      }
    }
  }
  if ( v8 >= 0 )
  {
    v9 = *((unsigned int *)this + 36);
    v10 = this[17];
    if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
    {
      v12 = -2147024809;
      if ( !*((_DWORD *)this + 36) )
        return v12;
    }
    else if ( v5 > 0x7FFFFFFE )
    {
      v12 = -2147024809;
    }
    else
    {
      v11 = v5 - v9;
      v12 = 0;
      v13 = (char *)lpString - v10;
      while ( v11 + v9 )
      {
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
        {
          if ( v9 )
            break;
LABEL_25:
          v10 -= 2;
          v12 = -2147024774;
          break;
        }
        *(_WORD *)v10 = v14;
        v10 += 2;
        if ( !--v9 )
          goto LABEL_25;
      }
    }
    *(_WORD *)v10 = 0;
    return v12;
  }
  return v8;
}
