/*
 * XREFs of KiSetCacheInformation
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KeBugCheck
 *     KiSetCacheInformationAmd
 *     KiSetCacheInformationIntel
 */

char KiSetCacheInformation()
{
  KPCR *Pcr; // rdi
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v2; // rcx
  unsigned int Type; // eax
  unsigned int v4; // esi
  _CACHE_DESCRIPTOR *Cache; // r8
  int v6; // r10d
  unsigned __int8 Associativity; // r9

  Pcr = KeGetPcr();
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    LOBYTE(Type) = KiSetCacheInformationAmd();
  }
  else
  {
    v2 = (unsigned int)CurrentPrcb->CpuVendor - 2;
    if ( (unsigned int)v2 > 1 )
    {
      KeBugCheck(0x5Du);
    }
    LOBYTE(Type) = KiSetCacheInformationIntel(v2);
  }
  v4 = 0;
  Cache = CurrentPrcb->Cache;
  Pcr->SecondLevelCacheSize = 0;
  v6 = 0;
  if ( CurrentPrcb->CacheCount )
  {
    while ( 1 )
    {
      if ( Cache->Level >= 2u )
      {
        Type = Cache->Type;
        if ( Type == 2 || !Type )
        {
          break;
        }
      }
LABEL_16:
      ++Cache;
      if ( ++v6 >= CurrentPrcb->CacheCount )
      {
        return Type;
      }
    }
    Associativity = Cache->Associativity;
    if ( Associativity == 0xFF )
    {
      Associativity = 16;
    }
    else if ( !Associativity )
    {
LABEL_12:
      if ( Cache->LineSize > (unsigned int)KeLargestCacheLine )
      {
        KeLargestCacheLine = Cache->LineSize;
      }
      Type = Cache->Size;
      if ( Type > KiLargestCacheSize )
      {
        KiLargestCacheSize = Cache->Size;
      }
      goto LABEL_16;
    }
    if ( Cache->Size / Associativity > v4 )
    {
      v4 = Cache->Size / Associativity;
      Pcr->SecondLevelCacheSize = Cache->Size;
      Pcr->SecondLevelCacheAssociativity = Associativity;
    }
    goto LABEL_12;
  }
  return Type;
}
