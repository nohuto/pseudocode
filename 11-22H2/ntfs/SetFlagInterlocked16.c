/*
 * XREFs of SetFlagInterlocked16 @ 0x1C004A0D0
 * Callers:
 *     NtfsUpdateNonpagedFcbForAccess @ 0x1C004A03C (NtfsUpdateNonpagedFcbForAccess.c)
 *     NtfsUpdateNonpagedFcbForModification @ 0x1C004A070 (NtfsUpdateNonpagedFcbForModification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetFlagInterlocked16(unsigned __int16 *a1, unsigned __int16 a2)
{
  unsigned __int16 v2; // r8
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // tt

  v2 = *a1;
  if ( (a2 & *a1) != a2 )
  {
    _m_prefetchw(a1);
    v3 = *a1;
    do
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange16((volatile signed __int16 *)a1, a2 | v3, v3);
    }
    while ( v4 != v3 );
    return v3;
  }
  return v2;
}
