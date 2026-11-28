/*
 * XREFs of ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180056F9C
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x1800233CC (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180023724 (-IsDrive@@YAHPEBG@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800246E8 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x180024718 (-IsSeparator@@YAHPEBG@Z.c)
 */

void __fastcall FileBreakServer(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  unsigned __int16 *v8; // r9
  const wchar_t *v9; // r10
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  const unsigned __int16 *i; // rbx
  __int64 v15; // rax
  int v16; // ebx

  v4 = CountSlashes(a1);
  if ( v4 || (unsigned int)IsDrive((wint_t *)*a1) )
  {
    *(_DWORD *)a2 |= 0x100u;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
LABEL_6:
        **a1 = 0;
        *((_QWORD *)a2 + 3) = (*a1)++;
        goto LABEL_7;
      }
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( !v7 )
          goto LABEL_6;
        v16 = v7 - 1;
        if ( v16 )
        {
          if ( (unsigned int)(v16 - 1) >= 2 )
            goto LABEL_6;
LABEL_21:
          *((_QWORD *)a2 + 3) = ++*a1;
          for ( i = *a1; *i && !IsSeparator(i); ++i )
            ;
          if ( *i )
          {
            *i = 0;
            v15 = 1LL;
          }
          else
          {
            v15 = lstrlenW(i);
          }
          *a1 = &i[v15];
          goto LABEL_7;
        }
        *(_DWORD *)a2 |= 0x10000000u;
      }
      if ( (unsigned int)IsDrive((wint_t *)*a1 + 1) )
      {
        **a1 = 0;
        *((_QWORD *)a2 + 3) = (*a1)++;
        *(_DWORD *)a2 |= 0x10000000u;
        goto LABEL_7;
      }
      goto LABEL_21;
    }
  }
LABEL_7:
  v8 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
  if ( v8 )
  {
    v9 = L"localhost";
    do
    {
      v10 = *v8++;
      v11 = v10 + 32;
      if ( (unsigned int)(v10 - 65) > 0x19 )
        v11 = v10;
      v12 = *v9++;
      v13 = v12 + 32;
      if ( (unsigned int)(v12 - 65) > 0x19 )
        v13 = v12;
    }
    while ( v11 && v11 == v13 );
    if ( v11 == v13 )
      *((_QWORD *)a2 + 3) = 0LL;
  }
}
