/*
 * XREFs of CmpLockKcbStackFlusherLocksExclusive
 * Callers:
 *     CmSaveKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 *     CmpGetNextActiveHive
 *     CmpQuitNextActiveHive
 *     HvLockHiveFlusherExclusive
 */

void __fastcall CmpLockKcbStackFlusherLocksExclusive(__int64 a1)
{
  int v2; // edi
  __int64 *i; // rax
  __int16 v4; // dx
  __int16 v5; // dx
  __int64 v6; // rcx
  _EX_RUNDOWN_REF *v7; // rbx

  v2 = *(__int16 *)(a1 + 2) + 1;
  for ( i = CmpGetNextActiveHive(0LL); ; i = CmpGetNextActiveHive(v7) )
  {
    v7 = (_EX_RUNDOWN_REF *)i;
    if ( !i )
    {
      break;
    }
    v4 = *(_WORD *)(a1 + 2);
    if ( v4 >= 0 )
    {
      while ( 1 )
      {
        v6 = *(_QWORD *)(CmpGetKcbAtLayerHeight(a1, v4) + 32);
        if ( (_EX_RUNDOWN_REF *)v6 == v7 )
        {
          break;
        }
        v4 = v5 - 1;
        if ( v4 < 0 )
        {
          goto LABEL_7;
        }
      }
      HvLockHiveFlusherExclusive(v6);
      --v2;
    }
LABEL_7:
    if ( !v2 )
    {
      CmpQuitNextActiveHive(v7);
      return;
    }
  }
}
