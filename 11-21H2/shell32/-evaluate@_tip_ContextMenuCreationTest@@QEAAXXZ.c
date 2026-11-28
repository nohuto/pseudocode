/*
 * XREFs of ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ @ 0x180244464
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXXZ @ 0x180244050 (-evaluate@-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800D9C20 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 *     ??$__succeed@W4reason@_tip_ContextMenuCreationTest@@@?$test_data_base@V_tip_ContextMenuCreationTest_id@@@tip@@IEBAXW4reason@_tip_ContextMenuCreationTest@@PEBD@Z @ 0x18021C824 (--$__succeed@W4reason@_tip_ContextMenuCreationTest@@@-$test_data_base@V_tip_ContextMenuCreationT.c)
 */

void __fastcall _tip_ContextMenuCreationTest::evaluate(_tip_ContextMenuCreationTest *this, const char *a2)
{
  __int64 v3; // rcx
  __int16 v4; // dx
  const char *v5; // rax
  __int64 *v6; // r9
  __int16 v7; // dx
  const char *v8; // rax
  __int64 *v9; // r9
  __int16 v10; // dx

  v3 = *(_QWORD *)this;
  if ( *(_QWORD *)(v3 + 8) != *(_QWORD *)(v3 + 16) )
  {
    if ( *(_BYTE *)(v3 + 72) )
      return;
    v4 = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)v3 & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 26) )
    {
      v5 = tip::details::reason_string((tip::details *)"reason::retry_timed_out", a2);
      v7 = 13;
LABEL_10:
      tip::test_data_base<_tip_ContextMenuCreationTest_id>::__fail<enum _tip_ContextMenuCreationTest::reason>(
        v6,
        v7,
        (__int64)v5);
      return;
    }
    if ( *((_BYTE *)this + 17) )
    {
      v8 = tip::details::reason_string((tip::details *)"reason::retry_on_closed", a2);
      v10 = 10;
      goto LABEL_40;
    }
    if ( *((_BYTE *)this + 19) )
    {
      if ( !*((_BYTE *)this + 20) )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::filtering_failed", a2);
        v7 = 6;
        goto LABEL_10;
      }
      if ( *((_BYTE *)this + 27) )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::current_show_operation", a2);
        v7 = 14;
        goto LABEL_10;
      }
      if ( *((_BYTE *)this + 16) )
      {
        v8 = tip::details::reason_string((tip::details *)"reason::mini_xamlmenu_created", a2);
        v10 = 4;
        goto LABEL_40;
      }
      if ( *((_BYTE *)this + 8) )
      {
        v8 = tip::details::reason_string((tip::details *)"reason::mini_hmenu_created", a2);
        v10 = 3;
        goto LABEL_40;
      }
      if ( !*((_BYTE *)this + 24) && *((_BYTE *)this + 25) )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::xaml_island_not_available", a2);
        v7 = 11;
        goto LABEL_10;
      }
      if ( !*((_BYTE *)this + 21) || *((_BYTE *)this + 25) )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::mini_menu_creation_failed", a2);
        v7 = 1;
        goto LABEL_10;
      }
      goto LABEL_27;
    }
    if ( *((_BYTE *)this + 21) )
    {
      if ( *((_BYTE *)this + 18) )
      {
        if ( *((_BYTE *)this + 25) )
        {
          if ( *((_BYTE *)this + 23) )
          {
            if ( *((_BYTE *)this + 22) )
            {
              v5 = tip::details::reason_string((tip::details *)"reason::unexpected_fallback", a2);
              v7 = 8;
            }
            else
            {
              v5 = tip::details::reason_string((tip::details *)"reason::undocked_extension_unavailable", a2);
              v7 = 5;
            }
            goto LABEL_10;
          }
          v8 = tip::details::reason_string((tip::details *)"reason::xaml_island_not_supported", a2);
          v10 = 9;
LABEL_40:
          tip::test_data_base<_tip_ContextMenuCreationTest_id>::__succeed<enum _tip_ContextMenuCreationTest::reason>(
            v9,
            v10,
            (__int64)v8);
          return;
        }
LABEL_27:
        v8 = tip::details::reason_string((tip::details *)"reason::do_not_show_xaml_island", a2);
        v10 = 12;
        goto LABEL_40;
      }
    }
    else if ( *((_BYTE *)this + 18) )
    {
      v8 = tip::details::reason_string((tip::details *)"reason::classic_hmenu_created", a2);
      v10 = 2;
      goto LABEL_40;
    }
    v5 = tip::details::reason_string((tip::details *)"reason::classic_hmenu_creation_failed", a2);
    v7 = 7;
    goto LABEL_10;
  }
  if ( !*(_BYTE *)(v3 + 72) )
  {
    v4 = 16385;
LABEL_4:
    *(_BYTE *)(v3 + 72) = 3;
    *(_WORD *)(v3 + 74) = v4;
    *(_QWORD *)(v3 + 80) = 0LL;
  }
}
