/*
 * XREFs of SdbpCheckMatchingWildcardRegistryEntry
 * Callers:
 *     SdbpCheckMatchingWildcardRegistry
 * Callees:
 *     AslRegWildcardFindClose
 *     AslRegWildcardFindFirst
 *     AslRegWildcardFindNext
 *     SdbpCheckMatchingRegistryValue
 */

__int64 __fastcall SdbpCheckMatchingWildcardRegistryEntry(
        unsigned __int16 *a1,
        wchar_t *a2,
        int a3,
        WCHAR *a4,
        int a5,
        __int64 a6,
        void *Buf1,
        size_t Size,
        _DWORD *a9)
{
  HANDLE KeyHandle; // [rsp+50h] [rbp-38h] BYREF
  PVOID P; // [rsp+58h] [rbp-30h] BYREF

  P = 0LL;
  KeyHandle = 0LL;
  *a9 = 0;
  if ( (int)AslRegWildcardFindFirst(&KeyHandle, (__int64 *)&P, a1) >= 0 )
  {
    while ( (!(unsigned int)SdbpCheckMatchingRegistryValue(KeyHandle, a2, a3, a4, a5, a6, Buf1, Size, a9) || !*a9)
         && (int)AslRegWildcardFindNext(&KeyHandle, (__int64)P) >= 0 )
    {
      ;
    }
  }
  AslRegWildcardFindClose((PVOID *)P);
  return 1LL;
}
