/*
 * XREFs of CmpUnlockKcbStackFlusherLocksExclusive
 * Callers:
 *     CmSaveKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpUnlockKcbStackFlusherLocksExclusive(__int64 a1)
{
  __int16 i; // bx
  __int64 KcbAtLayerHeight; // rax

  for ( i = *(_WORD *)(a1 + 2); i >= 0; --i )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, i);
    HvUnlockHiveFlusherExclusive(*(_QWORD *)(KcbAtLayerHeight + 32));
  }
}
