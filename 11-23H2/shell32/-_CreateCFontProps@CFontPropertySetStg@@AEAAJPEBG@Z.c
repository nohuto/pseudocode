/*
 * XREFs of ?_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z @ 0x1804CB4B0
 * Callers:
 *     ?Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z @ 0x1804CABE0 (-Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CFontPropertySetStg::_CreateCFontProps(CFontPropertySetStg *this, const unsigned __int16 *a2)
{
  char *ExtensionW; // rax
  _QWORD *v4; // rax
  WCHAR sz[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = (char *)PathFindExtensionW(a2);
  StringCchCopyW((char *)sz, 5LL, ExtensionW);
  CharUpperBuffW(sz, 4u);
  if ( StrCmpNW(L".FON", sz, 4) )
  {
    v4 = operator new(0x98uLL);
    *(_QWORD *)sz = v4;
    if ( v4 )
    {
      v4[1] = -1LL;
      *v4 = &CTTFProps::`vftable';
      v4[10] = 0LL;
      v4[11] = 0LL;
      v4[12] = 0LL;
      v4[13] = 0LL;
      v4[14] = 0LL;
      v4[15] = 0LL;
      v4[17] = 0LL;
      v4[18] = 0LL;
      v4[3] = 0LL;
      v4[2] = 0LL;
      goto LABEL_7;
    }
LABEL_6:
    v4 = 0LL;
    goto LABEL_7;
  }
  v4 = operator new(0x108uLL);
  *(_QWORD *)sz = v4;
  if ( !v4 )
    goto LABEL_6;
  *v4 = &CFONProps::`vftable';
  *((_DWORD *)v4 + 34) = 0;
LABEL_7:
  *((_QWORD *)this + 4) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
