/*
 * XREFs of LookupRedirectionNode @ 0x18004B6F0
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x18004B2B4 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall LookupRedirectionNode(__int64 *a1, WCHAR *a2, __int16 a3, _WORD *a4, _BYTE *a5)
{
  __int64 *v5; // rbp
  __int16 v6; // r12
  unsigned __int16 v7; // bx
  __int16 v8; // r9
  __int64 *v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 v12; // si
  bool v13; // zf
  WCHAR v14; // cx
  WCHAR v15; // di
  unsigned __int16 v16; // cx
  WCHAR *v18; // rdi
  WCHAR v19; // ax
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // cx
  WCHAR v22; // [rsp+20h] [rbp-48h]
  unsigned __int16 v23; // [rsp+20h] [rbp-48h]
  __int16 v24; // [rsp+22h] [rbp-46h]
  __int64 v25; // [rsp+28h] [rbp-40h]
  __int64 *v26; // [rsp+70h] [rbp+8h]
  unsigned __int16 v27; // [rsp+80h] [rbp+18h]

  v27 = a3;
  v26 = a1;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = a3;
  v10 = a1;
  v11 = a1[3];
  v24 = a3;
  v25 = v11;
  v12 = *((_WORD *)v10 + 8) >> 1;
  v13 = v12 == 0;
  *a5 = 0;
  while ( 1 )
  {
    if ( v13 )
    {
      if ( a3 && *a2 != 92 && (!v7 || *(_WORD *)(v11 + 2LL * v7 - 2) != 92) )
        break;
      v5 = v10;
      v6 = v8 - a3;
    }
    if ( !a3 )
      goto LABEL_21;
    if ( v7 == v12 )
      break;
    v14 = *(_WORD *)(v11 + 2LL * v7);
    v22 = *a2;
    if ( v14 == 42 )
    {
      v23 = a3;
      v18 = a2;
      v19 = RtlUpcaseUnicodeChar(*a2);
      v20 = v27;
      if ( v19 == 83 )
      {
        v18 = a2 + 1;
        v21 = v27 - 1;
        if ( v27 != 1 )
        {
          do
          {
            if ( *v18 != 45 && (unsigned __int16)(*v18 - 48) > 9u )
              break;
            ++v18;
            --v21;
          }
          while ( v21 );
          v20 = v27;
        }
      }
      else
      {
        v21 = v23;
      }
      if ( v20 - v21 < 3 )
      {
LABEL_12:
        v10 = v26;
        break;
      }
      a2 = v18;
      v27 = v21;
    }
    else
    {
      v15 = RtlUpcaseUnicodeChar(v14);
      if ( v15 != RtlUpcaseUnicodeChar(v22) )
        goto LABEL_12;
      if ( *a2 == 92 )
      {
        v16 = v27;
        do
        {
          ++a2;
          v13 = v16-- == 1;
          v27 = v16;
        }
        while ( !v13 && *a2 == 92 );
      }
      else
      {
        ++a2;
        --v27;
      }
    }
    v11 = v25;
    ++v7;
    v10 = v26;
LABEL_10:
    a3 = v27;
    v8 = v24;
    v13 = v7 == v12;
    if ( v7 > v12 )
      goto LABEL_21;
  }
  if ( *((_WORD *)v10 + 16) >= v7 )
  {
    v10 = (__int64 *)*v10;
    v26 = v10;
    if ( v10 )
    {
      v11 = v10[3];
      v25 = v11;
      v12 = *((_WORD *)v10 + 8) >> 1;
      goto LABEL_10;
    }
  }
  *a5 = 1;
LABEL_21:
  if ( v5 )
    *a4 = v6;
  return v5;
}
