/*
 * XREFs of KiInsertNonMaxOverQuotaScb
 * Callers:
 *     KiAddThreadToScbQueue
 *     KiTransitionSchedulingGroupGeneration
 * Callees:
 *     KiInsertSchedulingGroupQueue
 *     KiResortScbQueue
 */

void __fastcall KiInsertNonMaxOverQuotaScb(__int64 a1, _RTL_RB_TREE *a2, char a3)
{
  char v6; // al

  do
  {
    v6 = *(_BYTE *)(a1 + 112);
    if ( (v6 & 2) != 0 )
    {
      break;
    }
    if ( (v6 & 1) != 0 )
    {
      KiResortScbQueue(a2, a1, 0);
    }
    else
    {
      KiInsertSchedulingGroupQueue((__int64)a2, a1, a3);
    }
    a1 = *(_QWORD *)(a1 + 408);
  }
  while ( a1 );
}
