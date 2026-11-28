/*
 * XREFs of ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z @ 0x18027CC80
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18027DC94 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall StartList::IsColorFiltering(StartList *this, const wchar_t **a2)
{
  char v2; // bl

  v2 = 0;
  if ( a2 )
    return wcscmp_0(*a2, L"colorfiltering") == 0;
  return v2;
}
