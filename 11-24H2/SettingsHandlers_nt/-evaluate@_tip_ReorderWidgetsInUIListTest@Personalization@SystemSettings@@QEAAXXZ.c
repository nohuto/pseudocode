/*
 * XREFs of ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ @ 0x1801B5AD0
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXXZ @ 0x1801B4CD0 (-evaluate@-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@d.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800DCE50 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest::evaluate(
        SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest *this,
        const char *a2)
{
  __int64 v2; // r9
  int v3; // eax
  __int64 v4; // r9
  const char *v5; // r10
  const char *v6; // rax

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_QWORD *)(v2 + 160) = 0LL;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_19;
  }
  v3 = *((_DWORD *)this + 4);
  if ( v3 == -2147467262 || v3 == -2147221164 )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::error_extension_did_not_load", a2);
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 1;
    goto LABEL_18;
  }
  if ( v3 == -2147483637 || *((_DWORD *)this + 5) == -2147483637 )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::error_invalid_widget_index", (const char *)0x8000000BLL);
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 2;
LABEL_18:
    *(_QWORD *)(v2 + 160) = v6;
LABEL_19:
    *(_BYTE *)(v2 + 152) = 3;
    return;
  }
  if ( v3 < 0 || *((int *)this + 5) < 0 )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::error_reorder", (const char *)0x8000000BLL);
    if ( !*(_BYTE *)(v4 + 152) )
    {
      *(_QWORD *)(v4 + 160) = v5;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 3;
    }
  }
  else if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_QWORD *)(v2 + 160) = 0LL;
    *(_BYTE *)(v2 + 152) = 1;
    *(_WORD *)(v2 + 154) = 0x8000;
  }
}
