/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A30
 * Callers:
 *     UrlIsW @ 0x18002D4A0 (UrlIsW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E24C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002E968 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlGetPartW @ 0x18002E9D0 (UrlGetPartW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800308DC (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E0C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlCompareW @ 0x1800FC1C0 (UrlCompareW.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1801146A0 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180037508 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ShStrW::SetStr(ShStrW *this, const unsigned __int16 *a2)
{
  ShStrW *v4; // rcx
  unsigned int v6; // eax
  unsigned __int64 v7; // r15
  unsigned int v8; // eax
  __int64 v9; // rbp
  unsigned int v10; // esi
  int v11; // r14d
  __int64 v12; // rdx
  char *v13; // rcx
  __int64 v14; // r8
  signed __int64 v15; // rdi
  __int16 v16; // ax
  char *v17; // rax
  __int64 v18; // r13
  _WORD *v19; // rcx
  _WORD *v20; // r12
  __int64 v21; // rdx
  __int16 v22; // ax
  _WORD *v23; // rax
  ShStrW *v24; // rcx

  v4 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v4 != this )
    LocalFree(v4);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
  if ( !a2 || !*a2 )
    return 1LL;
  v6 = lstrlenW(a2);
  v7 = v6;
  if ( !v6 )
    return ResultFromKnownLastError();
  v8 = *((_DWORD *)this + 36);
  LODWORD(v9) = v8;
  v10 = -2147024809;
  v11 = 0;
  if ( (int)v7 + 1 > v8 )
  {
    do
      v9 = (unsigned int)(4 * v9);
    while ( (int)v7 + 1 > (unsigned int)v9 );
    if ( (_DWORD)v9 != v8 )
    {
      v18 = (unsigned int)v9;
      if ( !is_mul_ok((unsigned int)v9, 2uLL) )
        return 2147942934LL;
      v19 = LocalAlloc(0x40u, 2LL * (unsigned int)v9);
      if ( !v19 )
        return 2147942414LL;
      v20 = v19;
      if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
      {
        v11 = -2147024809;
        if ( (_DWORD)v9 )
          *v19 = 0;
      }
      else
      {
        v21 = *((_QWORD *)this + 17) - (_QWORD)v19;
        do
        {
          if ( !(2147483646LL - (unsigned int)v9 + v18) )
            break;
          v22 = *(_WORD *)((char *)v19 + v21);
          if ( !v22 )
            break;
          *v19++ = v22;
          --v18;
        }
        while ( v18 );
        v23 = v19 - 1;
        v11 = -2147024774;
        if ( v18 )
        {
          v23 = v19;
          v11 = 0;
        }
        *v23 = 0;
      }
      v24 = (ShStrW *)*((_QWORD *)this + 17);
      if ( v24 != this )
        LocalFree(v24);
      *(_WORD *)this = 0;
      *((_QWORD *)this + 17) = v20;
      *((_DWORD *)this + 36) = v9;
    }
  }
  if ( v11 >= 0 )
  {
    v12 = *((unsigned int *)this + 36);
    v13 = (char *)*((_QWORD *)this + 17);
    if ( (unsigned __int64)(v12 - 1) > 0x7FFFFFFE )
    {
      if ( !*((_DWORD *)this + 36) )
        return v10;
    }
    else if ( v7 <= 0x7FFFFFFE )
    {
      v14 = v7 - v12;
      v15 = (char *)a2 - v13;
      do
      {
        if ( !(v14 + v12) )
          break;
        v16 = *(_WORD *)&v13[v15];
        if ( !v16 )
          break;
        *(_WORD *)v13 = v16;
        v13 += 2;
        --v12;
      }
      while ( v12 );
      v17 = v13 - 2;
      v10 = -2147024774;
      if ( v12 )
      {
        v17 = v13;
        v10 = 0;
      }
      *(_WORD *)v17 = 0;
      return v10;
    }
    *(_WORD *)v13 = 0;
    return v10;
  }
  return (unsigned int)v11;
}
