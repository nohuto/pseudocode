/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0
 * Callers:
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000A5A0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002D084 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002E968 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlGetPartW @ 0x18002E9D0 (UrlGetPartW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE50 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002FB60 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180030210 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800303D4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800304F0 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800308DC (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180126220 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012EB5C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, const unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  int v9; // r14d
  __int64 v10; // rbp
  __int64 v11; // r9
  __int64 v12; // rcx
  _WORD *v13; // rax
  unsigned int v14; // r8d
  __int64 v15; // rax
  char *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  signed __int64 v20; // r12
  __int16 v21; // r8
  char *v22; // rax
  __int64 v23; // rbx
  _WORD *v24; // rax
  _WORD *v25; // rdx
  _WORD *v26; // r15
  __int64 v27; // r8
  __int16 v28; // ax
  ShStrW *v29; // rcx

  v3 = a3;
  if ( !a2 )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v6) );
  if ( a3 == -1 )
    v3 = lstrlenW(a2);
  v7 = *((_DWORD *)this + 36);
  v8 = v6 + v3 + 1;
  v9 = 0;
  LODWORD(v10) = v7;
  if ( v8 > v7 )
  {
    do
      v10 = (unsigned int)(4 * v10);
    while ( v8 > (unsigned int)v10 );
    if ( (_DWORD)v10 != v7 )
    {
      v23 = (unsigned int)v10;
      if ( !is_mul_ok((unsigned int)v10, 2uLL) )
        return 2147942934LL;
      v24 = LocalAlloc(0x40u, 2LL * (unsigned int)v10);
      v25 = v24;
      if ( !v24 )
        return 2147942414LL;
      v26 = v24;
      if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
      {
        v9 = -2147024809;
        if ( !(_DWORD)v10 )
          goto LABEL_39;
      }
      else
      {
        v27 = *((_QWORD *)this + 17) - (_QWORD)v24;
        do
        {
          if ( !(2147483646LL - (unsigned int)v10 + v23) )
            break;
          v28 = *(_WORD *)((char *)v25 + v27);
          if ( !v28 )
            break;
          *v25++ = v28;
          --v23;
        }
        while ( v23 );
        v24 = v25 - 1;
        v9 = -2147024774;
        if ( v23 )
        {
          v24 = v25;
          v9 = 0;
        }
      }
      *v24 = 0;
LABEL_39:
      v29 = (ShStrW *)*((_QWORD *)this + 17);
      if ( v29 != this )
        LocalFree(v29);
      *(_WORD *)this = 0;
      *((_QWORD *)this + 17) = v26;
      *((_DWORD *)this + 36) = v10;
    }
  }
  if ( v9 >= 0 )
  {
    v11 = *((unsigned int *)this + 36);
    if ( (unsigned __int64)(v11 - 1) <= 0x7FFFFFFE )
    {
      v12 = (unsigned int)v11;
      v13 = (_WORD *)*((_QWORD *)this + 17);
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = -2147024809;
      if ( v12 )
      {
        v14 = 0;
        v15 = v11 - v12;
      }
      else
      {
        v15 = 0LL;
      }
      if ( !v12 )
        return v14;
      if ( v3 <= 0x7FFFFFFEuLL )
      {
        v17 = (char *)(*((_QWORD *)this + 17) + 2 * v15);
        v18 = v11 - v15;
        if ( v11 != v15 )
        {
          v19 = v3;
          v20 = (char *)a2 - v17;
          do
          {
            if ( !v19 )
              break;
            v21 = *(_WORD *)&v17[v20];
            if ( !v21 )
              break;
            *(_WORD *)v17 = v21;
            --v19;
            v17 += 2;
            --v18;
          }
          while ( v18 );
        }
        v22 = v17 - 2;
        v14 = -2147024774;
        if ( v18 )
        {
          v22 = v17;
          v14 = 0;
        }
        *(_WORD *)v22 = 0;
        return v14;
      }
    }
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
