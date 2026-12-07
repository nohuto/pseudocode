/*
 * XREFs of CmpUpdatePhaseAccessBit
 * Callers:
 *     CmpAcceptBoot
 * Callees:
 *     CmpGetNextActiveHive
 *     CmpTrimHive
 *     CmpUpdateReorganizeRegistryValues
 */

void CmpUpdatePhaseAccessBit()
{
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v2; // rbx

  if ( CmpAccessBitForPhase != 2 )
  {
    CmpAccessBitForPhase = 2;
    for ( i = 0LL; ; i = v2 )
    {
      NextActiveHive = CmpGetNextActiveHive(i);
      v2 = (_EX_RUNDOWN_REF *)NextActiveHive;
      if ( !NextActiveHive )
      {
        break;
      }
      if ( (NextActiveHive[20] & 0x10) == 0 )
      {
        CmpTrimHive((__int64)NextActiveHive);
      }
    }
    CmpUpdateReorganizeRegistryValues();
  }
}
