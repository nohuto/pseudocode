/*
 * XREFs of KiAffinityContainsProcessorsOtherThanSelf
 * Callers:
 *     KiEnterLongDpcProcessing
 *     KiIpiSendRequestEx
 *     KiPreprocessFlushTb
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAffinityContainsProcessorsOtherThanSelf(struct _KPRCB *a1, _WORD *a2)
{
  unsigned __int16 v3; // r8
  __int64 v4; // rcx

  v3 = 0;
  if ( !*a2 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v4 = *(_QWORD *)&a2[4 * v3 + 4];
    if ( v4 )
    {
      if ( v3 != a1->Group || v4 != a1->GroupSetMember )
      {
        break;
      }
    }
    if ( ++v3 >= *a2 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
