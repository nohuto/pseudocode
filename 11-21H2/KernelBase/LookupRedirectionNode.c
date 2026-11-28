/*
 * XREFs of LookupRedirectionNode @ 0x18005E1F0
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x18005DDC0 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall LookupRedirectionNode(__int64 *a1, _WORD *a2, __int16 a3, _WORD *a4, _BYTE *a5)
{
  __int64 *v5; // r15
  __int64 *v6; // r9
  __int64 v7; // rcx
  __int16 v8; // r12
  unsigned __int16 v9; // bx
  __int16 v10; // r10
  unsigned __int16 v11; // si
  bool v12; // zf
  WCHAR v13; // r13
  WCHAR v14; // cx
  WCHAR v15; // di
  _WORD *v16; // rdi
  _WORD *v17; // rdi
  unsigned __int16 v18; // ax
  WCHAR v20; // ax
  unsigned __int16 v21; // r8
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // [rsp+20h] [rbp-58h]
  __int16 v24; // [rsp+22h] [rbp-56h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  __int64 *v26; // [rsp+80h] [rbp+8h]
  _WORD *v27; // [rsp+88h] [rbp+10h]
  unsigned __int16 v28; // [rsp+90h] [rbp+18h]

  v28 = a3;
  v27 = a2;
  v26 = a1;
  v5 = 0LL;
  v6 = a1;
  v7 = a1[3];
  v8 = 0;
  v9 = 0;
  v10 = a3;
  v11 = *((_WORD *)v6 + 8) >> 1;
  v12 = v11 == 0;
  v24 = a3;
  v25 = v7;
  *a5 = 0;
  while ( 1 )
  {
    if ( v12 )
    {
      if ( a3 && *a2 != 92 && (!v9 || *(_WORD *)(v7 + 2LL * v9 - 2) != 92) )
        break;
      v5 = v6;
      v8 = v10 - a3;
    }
    if ( !a3 )
      goto LABEL_22;
    if ( v9 == v11 )
      break;
    v13 = *a2;
    v14 = *(_WORD *)(v7 + 2LL * v9);
    if ( v14 == 42 )
    {
      v23 = a3;
      v17 = a2;
      v20 = RtlUpcaseUnicodeChar(v13);
      v21 = v28;
      if ( v20 == 83 )
      {
        v17 = v27 + 1;
        v22 = v28 - 1;
        if ( v28 != 1 )
        {
          do
          {
            if ( *v17 != 45 && (unsigned __int16)(*v17 - 48) > 9u )
              break;
            ++v17;
            --v22;
          }
          while ( v22 );
          v21 = v28;
        }
      }
      else
      {
        v22 = v23;
      }
      if ( v21 - v22 < 3 )
      {
LABEL_13:
        v6 = v26;
        break;
      }
      v28 = v22;
    }
    else
    {
      v15 = RtlUpcaseUnicodeChar(v14);
      if ( v15 != RtlUpcaseUnicodeChar(v13) )
        goto LABEL_13;
      v16 = v27;
      if ( *v27 == 92 )
      {
        v18 = v28;
        do
        {
          ++v16;
          v12 = v18-- == 1;
          v27 = v16;
          v28 = v18;
        }
        while ( !v12 && *v16 == 92 );
        goto LABEL_10;
      }
      v17 = v27 + 1;
      --v28;
    }
    v27 = v17;
LABEL_10:
    v7 = v25;
    ++v9;
    v6 = v26;
LABEL_11:
    a2 = v27;
    a3 = v28;
    v10 = v24;
    v12 = v9 == v11;
    if ( v9 > v11 )
      goto LABEL_22;
  }
  if ( *((_WORD *)v6 + 16) >= v9 )
  {
    v6 = (__int64 *)*v6;
    v26 = v6;
    if ( v6 )
    {
      v7 = v6[3];
      v25 = v7;
      v11 = *((_WORD *)v6 + 8) >> 1;
      goto LABEL_11;
    }
  }
  *a5 = 1;
LABEL_22:
  if ( v5 )
    *a4 = v8;
  return v5;
}
