/*
 * XREFs of MiObtainSystemCharges
 * Callers:
 *     MiGetLargePagesForSystemMapping
 *     MiGetPageTablePages
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiReturnCommit
 */

__int64 __fastcall MiObtainSystemCharges(void *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v11; // rdx

  if ( !(unsigned int)MiChargeCommit((__int64)a1, a2, 1uLL, a4) )
  {
    return 0LL;
  }
  v7 = 128LL;
  if ( a3 != 2 )
  {
    v7 = 0LL;
  }
  if ( !(unsigned int)MiChargeResident(a1, a2, v7) )
  {
    MiReturnCommit((__int64)a1, a2, v8, v9);
    return 0LL;
  }
  if ( a3 != 2 )
  {
    if ( a3 == 1 )
    {
      v11 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 40), a2);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 32), a2);
    }
    else if ( a3 == 4 )
    {
      _InterlockedExchangeAdd64(&qword_140C69A98, a2);
    }
    else
    {
      _InterlockedExchangeAdd64(&qword_140C69A80, a2);
    }
  }
  return 1LL;
}
