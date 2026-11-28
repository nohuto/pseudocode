/*
 * XREFs of UpdatePackageStatusForUserSid @ 0x18015F910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePackageStatusForUserSid(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  if ( a2
    && *a2
    && (((unsigned int)a4 | (unsigned int)a3) & 0xFB7FE05F) == 0
    && (unsigned int)a4 | (unsigned int)a3
    && ((unsigned int)a3 & (unsigned int)a4) == 0 )
  {
    return sub_180162720(a1, a2, a3, a4);
  }
  else
  {
    return 87LL;
  }
}
