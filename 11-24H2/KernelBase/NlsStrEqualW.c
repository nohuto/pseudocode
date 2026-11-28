/*
 * XREFs of NlsStrEqualW @ 0x180055A1C
 * Callers:
 *     EnumDateTime @ 0x1800554B8 (EnumDateTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrEqualW(_WORD *a1, _WORD *a2)
{
  _WORD *v2; // rcx
  _WORD *v3; // rdx
  _WORD *v4; // rcx
  _WORD *v5; // rdx
  _WORD *v6; // rcx
  _WORD *v7; // rdx
  _WORD *v8; // rcx
  _WORD *v9; // rdx
  _WORD *v10; // rcx
  _WORD *v11; // rdx
  _WORD *v12; // rcx
  _WORD *v13; // rdx
  _WORD *v14; // rcx
  _WORD *v15; // rdx

  while ( 1 )
  {
    if ( *a1 != *a2 )
      return 0LL;
    if ( !*a1 )
      return 1LL;
    v2 = a1 + 1;
    v3 = a2 + 1;
    if ( *v2 != *v3 )
      return 0LL;
    if ( !*v2 )
      return 1LL;
    v4 = v2 + 1;
    v5 = v3 + 1;
    if ( *v4 != *v5 )
      return 0LL;
    if ( !*v4 )
      return 1LL;
    v6 = v4 + 1;
    v7 = v5 + 1;
    if ( *v6 != *v7 )
      return 0LL;
    if ( !*v6 )
      return 1LL;
    v8 = v6 + 1;
    v9 = v7 + 1;
    if ( *v8 != *v9 )
      return 0LL;
    if ( !*v8 )
      return 1LL;
    v10 = v8 + 1;
    v11 = v9 + 1;
    if ( *v10 != *v11 )
      return 0LL;
    if ( !*v10 )
      return 1LL;
    v12 = v10 + 1;
    v13 = v11 + 1;
    if ( *v12 != *v13 )
      return 0LL;
    if ( !*v12 )
      return 1LL;
    v14 = v12 + 1;
    v15 = v13 + 1;
    if ( *v14 != *v15 )
      return 0LL;
    if ( !*v14 )
      break;
    a1 = v14 + 1;
    a2 = v15 + 1;
  }
  return 1LL;
}
