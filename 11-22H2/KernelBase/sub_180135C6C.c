/*
 * XREFs of sub_180135C6C @ 0x180135C6C
 * Callers:
 *     sub_18005BB24 @ 0x18005BB24 (sub_18005BB24.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_180023724 @ 0x180023724 (sub_180023724.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     PathIsUNCW @ 0x180026B30 (PathIsUNCW.c)
 *     sub_1800FBD5E @ 0x1800FBD5E (sub_1800FBD5E.c)
 */

__int64 __fastcall sub_180135C6C(__int64 a1, WCHAR *a2)
{
  unsigned int v5; // eax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  char *v8; // rcx
  unsigned __int64 v9; // r8
  signed __int64 v10; // r14
  __int16 v11; // ax
  char *v12; // rax

  if ( (unsigned int)sub_180023724(a2) || PathIsUNCW(a2) )
  {
    sub_1800238F0((_WORD *)a1);
    v5 = lstrlenW(L"file://");
    v6 = v5;
    if ( v5 )
    {
      if ( (int)sub_180022C04(a1, v5 + 1) >= 0 )
      {
        v7 = *(unsigned int *)(a1 + 144);
        v8 = *(char **)(a1 + 136);
        if ( *(_DWORD *)(a1 + 144) )
        {
          if ( v7 <= 0x7FFFFFFF && v6 <= 0x7FFFFFFE )
          {
            v9 = v6 - v7;
            v10 = (char *)L"file://" - v8;
            do
            {
              if ( !(v9 + v7) )
                break;
              v11 = *(_WORD *)&v8[v10];
              if ( !v11 )
                break;
              *(_WORD *)v8 = v11;
              v8 += 2;
              --v7;
            }
            while ( v7 );
            v12 = v8 - 2;
            if ( v7 )
              v12 = v8;
            *(_WORD *)v12 = 0;
          }
          else
          {
            *(_WORD *)v8 = 0;
          }
        }
      }
    }
    else
    {
      sub_1800FBD5E();
    }
    return sub_18002154C(a1, a2, 0xFFFFFFFF);
  }
  else
  {
    sub_1800238F0((_WORD *)a1);
    return sub_180022800(a1, a2);
  }
}
