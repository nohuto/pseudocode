/*
 * XREFs of UrlpLocateAuthorityParts @ 0x1C02472D4
 * Callers:
 *     RtlCookUrl @ 0x1C0246488 (RtlCookUrl.c)
 *     UrlpFeedAuthority @ 0x1C0246B28 (UrlpFeedAuthority.c)
 * Callees:
 *     <none>
 */

unsigned __int16 **__fastcall UrlpLocateAuthorityParts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        unsigned __int16 **a3,
        _WORD *a4,
        _QWORD *a5,
        _WORD *a6,
        unsigned __int16 **a7,
        _WORD *a8,
        _QWORD *a9,
        _WORD *a10,
        unsigned __int16 **a11)
{
  unsigned __int16 *v11; // r10
  __int64 v13; // rax
  unsigned __int16 *v14; // rdx
  unsigned __int16 *v15; // r11
  unsigned __int16 *v16; // rcx
  int v17; // r8d
  __int64 v18; // r13
  unsigned __int16 *i; // rax
  __int64 v20; // r8
  _WORD *v21; // rax
  __int64 v22; // rdx
  unsigned __int16 *v23; // r9
  char v24; // al
  unsigned __int16 v25; // r8
  char v26; // cl
  __int64 v27; // rax
  _WORD *v28; // rdx
  __int64 v29; // rax
  unsigned __int16 **result; // rax

  v11 = a1;
  v13 = a2;
  v14 = a1;
  *a9 = 0LL;
  *a7 = 0LL;
  *a5 = 0LL;
  v15 = &a1[v13];
  *a3 = 0LL;
  *a10 = 0;
  v16 = 0LL;
  *a8 = 0;
  *a6 = 0;
  *a4 = 0;
  if ( v14 != v15 )
  {
    do
    {
      v17 = *v11;
      if ( (unsigned __int16)(v17 - 35) <= 0x39u )
      {
        v18 = 0x200000010001001LL;
        if ( _bittest64(&v18, (unsigned int)(v17 - 35)) )
          break;
      }
      if ( (_WORD)v17 == 64 && !v16 )
        v16 = v11;
      ++v11;
    }
    while ( v11 != v15 );
  }
  if ( v16 )
  {
    for ( i = v14; i != v16; ++i )
    {
      if ( *i == 58 )
        break;
    }
    v20 = i - v14;
    if ( v20 > 0 )
    {
      *a3 = v14;
      *a4 = v20;
    }
    if ( *i == 58 )
    {
      v21 = i + 1;
      v22 = v16 - v21;
      if ( v22 > 0 )
      {
        *a5 = v21;
        *a6 = v22;
      }
    }
    v14 = v16 + 1;
  }
  v23 = v14;
  if ( v14 == v11 || *v14 != 91 )
  {
    v24 = 0;
    goto LABEL_28;
  }
  v24 = 1;
  do
  {
    v25 = *v14;
    if ( v24 )
    {
      v26 = 0;
      if ( v25 != 93 )
        v26 = v24;
      v24 = v26;
    }
    else if ( v25 == 58 )
    {
      break;
    }
    ++v14;
LABEL_28:
    ;
  }
  while ( v14 != v11 );
  v27 = v14 - v23;
  if ( v27 > 0 )
  {
    *a7 = v23;
    *a8 = v27;
  }
  if ( v14 != v11 && *v14 == 58 )
  {
    v28 = v14 + 1;
    v29 = v11 - v28;
    if ( v29 > 0 )
    {
      *a9 = v28;
      *a10 = v29;
    }
  }
  result = a11;
  *a11 = v11;
  return result;
}
