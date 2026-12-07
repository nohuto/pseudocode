/*
 * XREFs of CmRmIsKcbStackVisible
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 *     CmRmIsKCBVisible
 */

bool __fastcall CmRmIsKcbStackVisible(__int64 a1)
{
  __int64 v1; // r8
  __int16 v2; // dx
  __int64 KcbAtLayerHeight; // rax
  __int16 v4; // dx
  __int64 v5; // r9

  v1 = a1;
  v2 = *(_WORD *)(a1 + 2);
  if ( v2 < 0 )
  {
    return 1;
  }
  while ( 1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v1, v2);
    if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
    {
      break;
    }
    v2 = v4 - 1;
    if ( v2 < 0 )
    {
      return 1;
    }
  }
  return CmRmIsKCBVisible(KcbAtLayerHeight, v5);
}
