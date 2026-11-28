/*
 * XREFs of ?s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CAJPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180360808
 * Callers:
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180360190 (-UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_ValidateSuggestionStringLength(
        const struct SEARCH_TYPEAHEAD_ITEM *a1,
        unsigned int a2)
{
  int v3; // r9d
  unsigned int v4; // r10d
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  _QWORD v11[4]; // [rsp+0h] [rbp-38h]

  v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= a2 )
      break;
    v6 = 0LL;
    v7 = (unsigned __int64)v4 << 6;
    v11[0] = *(_QWORD *)((char *)a1 + v7 + 16);
    v11[1] = *(_QWORD *)((char *)a1 + v7 + 24);
    v11[2] = *(_QWORD *)((char *)a1 + v7 + 32);
    v11[3] = *(_QWORD *)((char *)a1 + v7 + 56);
    do
    {
      if ( v6 >= 4 )
        break;
      v8 = v11[v6];
      if ( !v8 )
        goto LABEL_9;
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(v8 + 2 * v9) );
      v3 = -2147024809;
      if ( v9 <= 0x200 )
LABEL_9:
        v3 = 0;
      ++v6;
    }
    while ( v3 >= 0 );
    ++v4;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
