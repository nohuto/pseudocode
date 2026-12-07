/*
 * XREFs of RaidBusEnumeratorGetLunList
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidAdapterTargetedRescan
 * Callees:
 *     memset_0
 *     RaidAdapterFindUnit
 *     RaidAdapterFindZombieUnit
 *     RaidBusEnumeratorGetLunListFromTarget
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorProbeLunZero
 *     RaidBusEnumeratorReleaseUnit
 */

int __fastcall RaidBusEnumeratorGetLunList(__int64 *a1, int a2, _QWORD *a3)
{
  int result; // eax
  unsigned __int8 i; // bl
  int v8; // edi
  _BYTE v9[96]; // [rsp+20h] [rbp-68h] BYREF
  int v10; // [rsp+90h] [rbp+8h]

  memset_0(v9, 0, sizeof(v9));
  result = RaidBusEnumeratorGetUnit(a1, a2, (__int64)v9);
  if ( result >= 0 )
  {
    if ( (int)RaidBusEnumeratorGetLunListFromTarget(a1, a2, (__int64)v9, a3) < 0 )
    {
      v8 = RaidBusEnumeratorProbeLunZero(a1, a2);
      memset_0(a3, 0, 0xFFuLL);
      if ( v8 >= 0 )
      {
        *a3 = 0x101010101010101LL;
      }
    }
    RaidBusEnumeratorReleaseUnit(a1, (__int64)v9);
    v10 = a2;
    for ( i = 0; i != 0xFF; ++i )
    {
      BYTE2(v10) = i;
      if ( RaidAdapterFindUnit(*a1, v10) || RaidAdapterFindZombieUnit(*a1, v10) )
      {
        *((_BYTE *)a3 + i) = 1;
      }
    }
    return 0;
  }
  return result;
}
