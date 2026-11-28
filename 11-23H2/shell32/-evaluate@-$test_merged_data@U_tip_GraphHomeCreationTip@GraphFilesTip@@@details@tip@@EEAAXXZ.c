/*
 * XREFs of ?evaluate@?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXXZ @ 0x180058880
 * Callers:
 *     <none>
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180058B60 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

__int64 __fastcall tip::details::test_merged_data<GraphFilesTip::_tip_GraphHomeCreationTip>::evaluate(
        __int64 a1,
        const char *a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  int v4; // ecx
  __int64 v5; // r9
  __int16 v6; // r10
  char v7; // r10

  v2 = *(_QWORD *)(a1 + 176);
  result = *(_QWORD *)(v2 + 16);
  if ( *(_QWORD *)(v2 + 8) != result )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return result;
    *(_BYTE *)(v2 + 72) = 3;
    result = 0x4000LL;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)v2 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return result;
    *(_BYTE *)(v2 + 72) = 3;
    result = 16385LL;
    goto LABEL_17;
  }
  v4 = *(_DWORD *)(a1 + 184);
  if ( !v4 )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return result;
    result = 0x8000LL;
    *(_BYTE *)(v2 + 72) = 1;
LABEL_17:
    *(_QWORD *)(v2 + 80) = 0LL;
    *(_WORD *)(v2 + 74) = result;
    return result;
  }
  if ( v4 == 1 )
  {
    result = (__int64)tip::details::reason_string((tip::details *)"reason::enumerated", a2);
    if ( *(_BYTE *)(v5 + 72) != (_BYTE)v6 )
      return result;
    *(_WORD *)(v5 + 74) = v6;
    *(_BYTE *)(v5 + 72) = v6 + 1;
    goto LABEL_7;
  }
  result = (__int64)tip::details::reason_string((tip::details *)"reason::unknown", a2);
  if ( *(_BYTE *)(v5 + 72) == v7 )
  {
    *(_BYTE *)(v5 + 72) = 3;
    *(_WORD *)(v5 + 74) = 1;
LABEL_7:
    *(_QWORD *)(v5 + 80) = result;
  }
  return result;
}
