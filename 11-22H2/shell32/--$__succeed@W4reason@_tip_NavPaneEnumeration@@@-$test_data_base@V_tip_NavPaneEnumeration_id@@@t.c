/*
 * XREFs of ??$__succeed@W4reason@_tip_NavPaneEnumeration@@@?$test_data_base@V_tip_NavPaneEnumeration_id@@@tip@@IEBAXW4reason@_tip_NavPaneEnumeration@@PEBD@Z @ 0x180246784
 * Callers:
 *     ?evaluate@_tip_NavPaneEnumeration@@QEAAXXZ @ 0x180057620 (-evaluate@_tip_NavPaneEnumeration@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip::test_data_base<_tip_NavPaneEnumeration_id>::__succeed<enum _tip_NavPaneEnumeration::reason>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  result = *a1;
  if ( !*(_BYTE *)(*a1 + 72) )
  {
    *(_BYTE *)(result + 72) = 1;
    *(_WORD *)(result + 74) = 4;
    *(_QWORD *)(result + 80) = a3;
  }
  return result;
}
