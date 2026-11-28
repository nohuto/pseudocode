/*
 * XREFs of ?evaluate@?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXXZ @ 0x180058AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180058B60 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_FileSystemDropTargetTest>::evaluate(__int64 a1, const char *a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v4; // r9
  __int16 v5; // r10
  __int16 v6; // cx
  __int64 v7; // r11
  char v8; // r10
  char v9; // r10
  char v10; // r10

  v2 = *(_QWORD *)(a1 + 176);
  result = *(_QWORD *)(v2 + 16);
  if ( *(_QWORD *)(v2 + 8) != result )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return result;
    *(_BYTE *)(v2 + 72) = 3;
    result = 0x4000LL;
    goto LABEL_12;
  }
  if ( (*(_DWORD *)v2 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return result;
    *(_BYTE *)(v2 + 72) = 3;
    result = 16385LL;
LABEL_12:
    *(_QWORD *)(v2 + 80) = 0LL;
LABEL_22:
    *(_WORD *)(v2 + 74) = result;
    return result;
  }
  if ( *(_BYTE *)(a1 + 187) )
  {
    result = (__int64)tip::details::reason_string((tip::details *)"reason::reentry", a2);
    v7 = result;
    if ( *(_BYTE *)(v2 + 72) == v8 )
    {
      *(_BYTE *)(v2 + 72) = 3;
      result = 4LL;
LABEL_21:
      *(_QWORD *)(v2 + 80) = v7;
      goto LABEL_22;
    }
  }
  else if ( *(_BYTE *)(a1 + 186) )
  {
    result = (__int64)tip::details::reason_string((tip::details *)"reason::drop_completed", a2);
    if ( *(_BYTE *)(v4 + 72) == v9 )
    {
      *(_BYTE *)(v4 + 72) = 1;
      v6 = 2;
LABEL_8:
      *(_WORD *)(v4 + 74) = v6;
      *(_QWORD *)(v4 + 80) = result;
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 185) )
    {
      result = (__int64)tip::details::reason_string((tip::details *)"reason::canceled", a2);
      if ( *(_BYTE *)(v4 + 72) != (_BYTE)v5 )
        return result;
      v6 = v5 + 1;
      *(_BYTE *)(v4 + 72) = v5 + 1;
      goto LABEL_8;
    }
    result = (__int64)tip::details::reason_string((tip::details *)"reason::unexpected", a2);
    v7 = result;
    if ( *(_BYTE *)(v2 + 72) == v10 )
    {
      result = 3LL;
      *(_BYTE *)(v2 + 72) = 3;
      goto LABEL_21;
    }
  }
  return result;
}
