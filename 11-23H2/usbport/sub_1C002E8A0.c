/*
 * XREFs of sub_1C002E8A0 @ 0x1C002E8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C002E8A0(__int64 a1, __int64 a2, char a3)
{
  if ( (a3 & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 152), 0x20u);
  if ( (a3 & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 152), 0x40u);
}
