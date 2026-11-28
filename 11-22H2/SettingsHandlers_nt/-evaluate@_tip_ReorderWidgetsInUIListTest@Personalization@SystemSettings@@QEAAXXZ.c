/*
 * XREFs of ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ @ 0x180156444
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXXZ @ 0x180155C90 (-evaluate@-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@d.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800B60A0 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest::evaluate(
        SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest *this,
        const char *a2)
{
  __int64 v2; // r9
  __int16 v3; // ax
  int v4; // eax
  const char *v5; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    v4 = *((_DWORD *)this + 4);
    if ( v4 == -2147467262 || v4 == -2147221164 )
    {
      v5 = tip::details::reason_string((tip::details *)"reason::error_extension_did_not_load", a2);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      *(_BYTE *)(v2 + 152) = 3;
      v3 = 1;
    }
    else if ( v4 == -2147483637 || *((_DWORD *)this + 5) == -2147483637 )
    {
      v5 = tip::details::reason_string((tip::details *)"reason::error_invalid_widget_index", (const char *)0x8000000BLL);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      *(_BYTE *)(v2 + 152) = 3;
      v3 = 2;
    }
    else
    {
      if ( v4 >= 0 && *((int *)this + 5) >= 0 )
      {
        if ( *(_BYTE *)(v2 + 152) )
          return;
        *(_BYTE *)(v2 + 152) = 1;
        v3 = 0x8000;
        goto LABEL_4;
      }
      v5 = tip::details::reason_string((tip::details *)"reason::error_reorder", (const char *)0x8000000BLL);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      v3 = 3;
      *(_BYTE *)(v2 + 152) = 3;
    }
    *(_QWORD *)(v2 + 160) = v5;
    goto LABEL_20;
  }
  if ( *(_BYTE *)(v2 + 152) )
    return;
  *(_BYTE *)(v2 + 152) = 3;
  v3 = 16385;
LABEL_4:
  *(_QWORD *)(v2 + 160) = 0LL;
LABEL_20:
  *(_WORD *)(v2 + 154) = v3;
}
