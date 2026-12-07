/*
 * XREFs of CmpIsKeyStackSymlink
 * Callers:
 *     CmpDoParseKey
 *     CmQueryLayeredKey
 *     CmSetValueKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 */

bool __fastcall CmpIsKeyStackSymlink(__int64 a1)
{
  __int16 v1; // dx
  __int64 v2; // r8
  __int64 KcbAtLayerHeight; // rax
  __int16 v4; // dx

  v1 = *(_WORD *)(a1 + 2);
  v2 = a1;
  if ( v1 < 0 )
  {
    return 0;
  }
  while ( 1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v2, v1);
    if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
    {
      break;
    }
    v1 = v4 - 1;
    if ( v1 < 0 )
    {
      return 0;
    }
  }
  return (*(_DWORD *)(KcbAtLayerHeight + 184) & 0x100000) != 0;
}
