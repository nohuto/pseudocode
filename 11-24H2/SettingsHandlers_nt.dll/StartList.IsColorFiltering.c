/*
 * XREFs of ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=1
char __fastcall StartList::IsColorFiltering(StartList *this, const wchar_t **a2)
{
  char v2; // bl

  v2 = 0;
  if ( a2 )
  {
    return wcscmp_0(*a2, L"colorfiltering") == 0;
  }
  return v2;
}
