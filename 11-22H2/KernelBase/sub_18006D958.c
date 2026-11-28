/*
 * XREFs of sub_18006D958 @ 0x18006D958
 * Callers:
 *     sub_18006D5F8 @ 0x18006D5F8 (sub_18006D5F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006D958(__int16 *a1, _WORD *a2)
{
  __int16 v2; // ax
  _WORD *v3; // rcx
  _WORD *v4; // rdx
  _WORD *v5; // rcx
  _WORD *v6; // rdx
  _WORD *v7; // rcx
  _WORD *v8; // rdx
  _WORD *v9; // rcx
  _WORD *v10; // rdx
  _WORD *v11; // rcx
  _WORD *v12; // rdx
  _WORD *v13; // rcx
  _WORD *v14; // rdx
  _WORD *v15; // rcx
  _WORD *v16; // rdx

  v2 = *a1;
  if ( *a1 != *a2 )
    return 0LL;
  while ( v2 )
  {
    v3 = a1 + 1;
    v4 = a2 + 1;
    if ( *v3 != *v4 )
      return 0LL;
    if ( !*v3 )
      break;
    v5 = v3 + 1;
    v6 = v4 + 1;
    if ( *v5 != *v6 )
      return 0LL;
    if ( !*v5 )
      break;
    v7 = v5 + 1;
    v8 = v6 + 1;
    if ( *v7 != *v8 )
      return 0LL;
    if ( !*v7 )
      break;
    v9 = v7 + 1;
    v10 = v8 + 1;
    if ( *v9 != *v10 )
      return 0LL;
    if ( !*v9 )
      break;
    v11 = v9 + 1;
    v12 = v10 + 1;
    if ( *v11 != *v12 )
      return 0LL;
    if ( !*v11 )
      break;
    v13 = v11 + 1;
    v14 = v12 + 1;
    if ( *v13 != *v14 )
      return 0LL;
    if ( !*v13 )
      break;
    v15 = v13 + 1;
    v16 = v14 + 1;
    if ( *v15 != *v16 )
      return 0LL;
    if ( !*v15 )
      break;
    a1 = v15 + 1;
    a2 = v16 + 1;
    v2 = *a1;
    if ( *a1 != *a2 )
      return 0LL;
  }
  return 1LL;
}
