/*
 * XREFs of MiForceAgeWorkingSet
 * Callers:
 *     MiForcedTrim
 *     MiSelfTrim
 * Callees:
 *     MiAgeWorkingSet
 */

__int64 __fastcall MiForceAgeWorkingSet(__int64 a1, char a2)
{
  return MiAgeWorkingSet(
           a1,
           a2,
           1,
           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174))
                                           + 16920LL)
                               + 2346LL));
}
