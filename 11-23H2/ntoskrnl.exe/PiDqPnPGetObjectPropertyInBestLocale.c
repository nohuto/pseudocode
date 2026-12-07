/*
 * XREFs of PiDqPnPGetObjectPropertyInBestLocale
 * Callers:
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 * Callees:
 *     PiDqPnPGetObjectProperty
 *     PnpFreeDevProperty
 */

__int64 __fastcall PiDqPnPGetObjectPropertyInBestLocale(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        NTSTRSAFE_PCWSTR a6,
        __int64 a7)
{
  __int64 v12; // rax
  __int64 result; // rax

  *(_OWORD *)a7 = 0LL;
  *(_OWORD *)(a7 + 16) = 0LL;
  *(_OWORD *)(a7 + 32) = 0LL;
  while ( *a6 )
  {
    result = PiDqPnPGetObjectProperty(a1, a2, a3, a4, a5, a6, (PVOID *)a7);
    if ( (int)result < 0 || *(_DWORD *)(a7 + 32) )
    {
      return result;
    }
    PnpFreeDevProperty(a7, 0x58706E50u);
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a6[v12] );
    a6 += v12 + 1;
  }
  return PiDqPnPGetObjectProperty(a1, a2, a3, a4, a5, 0LL, (PVOID *)a7);
}
