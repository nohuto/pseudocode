/*
 * XREFs of PpmParkInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExAllocatePool2
 */

__int64 PpmParkInitialize()
{
  int v0; // eax

  v0 = PpmHeteroMultiClassParkingRegValue;
  if ( PpmHeteroMultiClassParkingRegValue == -1 )
  {
    v0 = (unsigned __int8)PpmMaxCoreClasses > 2u;
  }
  PpmHeteroMultiClassParkingEnabled = v0;
  PpmParkOldSoftParkRankList = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)KeMaximumProcessors, 'pMPP');
  if ( !PpmParkOldSoftParkRankList )
  {
    return 3221225626LL;
  }
  PpmParkNewSoftParkRankList = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)KeMaximumProcessors, 'pMPP');
  return PpmParkNewSoftParkRankList != 0LL ? 0 : 0xC000009A;
}
