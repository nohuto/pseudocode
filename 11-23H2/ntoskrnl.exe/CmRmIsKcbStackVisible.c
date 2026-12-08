/*
 * XREFs of CmRmIsKcbStackVisible
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 *     CmRmIsKCBVisible
 */

bool __fastcall CmRmIsKcbStackVisible(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int16 v3; // dx
  __int64 KcbAtLayerHeight; // rax
  __int16 v5; // dx
  __int64 v6; // r9

  v2 = a1;
  v3 = *(_WORD *)(a1 + 2);
  if ( v3 < 0 )
  {
    return 1;
  }
  while ( 1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v2, v3);
    if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
    {
      break;
    }
    v3 = v5 - 1;
    if ( v3 < 0 )
    {
      return 1;
    }
  }
  return CmRmIsKCBVisible(KcbAtLayerHeight, v6);
}
