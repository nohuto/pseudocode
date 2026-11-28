/*
 * XREFs of sub_18005BEA8 @ 0x18005BEA8
 * Callers:
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18005BDB8 @ 0x18005BDB8 (sub_18005BDB8.c)
 * Callees:
 *     sub_180023724 @ 0x180023724 (sub_180023724.c)
 *     sub_18005BFC4 @ 0x18005BFC4 (sub_18005BFC4.c)
 *     sub_18005C078 @ 0x18005C078 (sub_18005C078.c)
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 *     sub_180135D84 @ 0x180135D84 (sub_180135D84.c)
 */

__int64 __fastcall sub_18005BEA8(__int64 a1, __int64 a2, unsigned int a3)
{
  wint_t *v4; // rcx
  _WORD *v7; // rax
  __int64 v8; // rdx
  int v9; // edi
  __int16 *v10; // rcx
  __int16 v11; // ax
  _WORD *v12; // rax

  v4 = *(wint_t **)(a1 + 32);
  if ( v4 && (unsigned int)sub_180023724(v4) )
    *(_DWORD *)a1 &= ~0x100u;
  v7 = *(_WORD **)(a1 + 24);
  if ( v7 && !*v7 )
    *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  v9 = sub_18005BFC4(a1, a3, a2);
  if ( v9 >= 0 )
  {
    if ( !*(_DWORD *)(a1 + 40) || (v9 = sub_18005C078(a1, v8, a2), v9 >= 0) )
    {
      v10 = *(__int16 **)(a2 + 136);
      if ( (a3 & 0x10000) != 0 )
      {
        sub_180135D84(v10);
      }
      else
      {
        while ( 1 )
        {
          v11 = *v10;
          if ( !*v10 || v11 == 63 || v11 == 35 )
            break;
          if ( v11 == 47 )
            *v10 = 92;
          ++v10;
        }
      }
      if ( (*(_DWORD *)a1 & 0x10000000) == 0 && (a3 & 0x20000) == 0 )
        v9 = sub_18005C278(*(LPWSTR *)(a2 + 136));
      if ( v9 >= 0 )
      {
        v12 = *(_WORD **)(a2 + 136);
        if ( *v12 )
        {
          if ( v12[1] == 124 )
            v12[1] = 58;
        }
      }
    }
  }
  return (unsigned int)v9;
}
