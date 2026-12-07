/*
 * XREFs of HalpQueryProfileInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall
 *     HalpCollectProfileCorruptionStatus
 *     HalpCollectProfileOwnershipStatus
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 */

__int64 __fastcall HalpQueryProfileInformation(int a1, unsigned int a2, int *a3, unsigned int *a4)
{
  int v4; // eax

  switch ( a1 )
  {
    case 1:
      return HalpQueryProfileSource(a2, (__int64)a3, a4);
    case 20:
      return HalpQueryProfileSourceList(a2, (__int64)a3, a4);
    case 44:
      if ( a2 >= 4 )
      {
        if ( a2 == 4 )
        {
          v4 = HalpNumberOfCounters;
          *a4 = 4;
          *a3 = v4;
          return 0LL;
        }
        if ( a2 >= 8 )
        {
          *a3 = HalpNumberOfGpCounters;
          a3[1] = HalpNumberOfFixedCounters;
          *a4 = 8;
          return 0LL;
        }
      }
      *a4 = 8;
      return 3221225476LL;
    case 51:
      return HalpCollectProfileCorruptionStatus((__int64)a3, a2, a4);
    case 52:
      return HalpCollectProfileOwnershipStatus(a3, a2, a4);
    default:
      return HalpProfileInterface[4]();
  }
}
