/*
 * XREFs of PiDqGrowPropertyArray
 * Callers:
 *     PiDqActionDataGetAllPropertiesInAllLanguages
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqActionDataGetChangedProperties
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PiDqGrowPropertyArray(const void **a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rbp
  unsigned int v5; // ebx
  PVOID Pool2; // rax
  PVOID v7; // rsi

  v4 = a2;
  v5 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 48LL * a3, 'XpnP');
  v7 = Pool2;
  if ( Pool2 )
  {
    if ( *a1 )
    {
      memmove(Pool2, *a1, 48 * v4);
      ExFreePoolWithTag((PVOID)*a1, 'XpnP');
    }
    *a1 = v7;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
