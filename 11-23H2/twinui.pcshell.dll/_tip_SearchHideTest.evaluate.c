/*
 * XREFs of ?evaluate@_tip_SearchHideTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ??$__warn@W4Reason@_tip_SearchHideTest@@@?$test_data_base@U_tip_SearchHideTest_id@@@tip2@@IEBAXW4Reason@_tip_SearchHideTest@@PEBD@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54322664@@@details@wil@@QEAA_NXZ
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 */

void __fastcall _tip_SearchHideTest::evaluate(_tip_SearchHideTest *this, const char *a2, __int64 a3, int *a4)
{
  const char *v5; // rax
  __int64 v6; // rcx
  __int16 v7; // dx
  const char *v8; // rdx
  unsigned int v9; // eax
  int v10; // ecx
  __int64 v11; // rax
  __int16 v12; // cx
  const char *v13; // rax
  __int16 v14; // dx

  if ( *((_BYTE *)this + 21) )
  {
    v5 = tip::details::reason_string((tip::details *)"Reason::activated_while_hiding", a2);
    v6 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    v7 = 1;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 22) )
  {
    v5 = tip::details::reason_string((tip::details *)"Reason::view_destroyed", a2);
    v6 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v6 + 152) )
    {
      v7 = 7;
LABEL_4:
      *(_BYTE *)(v6 + 152) = 4;
LABEL_5:
      *(_WORD *)(v6 + 154) = v7;
      *(_QWORD *)(v6 + 160) = v5;
      return;
    }
    return;
  }
  if ( !*((_BYTE *)this + 24) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_54322664>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_54322664>::GetImpl'::`2'::impl,
            (__int64)a2,
            a3,
            a4)
      && !*((_BYTE *)this + 18) )
    {
      v5 = tip::details::reason_string((tip::details *)"Reason::app_not_suspended", v8);
      v6 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v6 + 152) )
      {
        *(_BYTE *)(v6 + 152) = 3;
        v7 = 6;
        goto LABEL_5;
      }
      return;
    }
    if ( !*((_BYTE *)this + 17) )
    {
      v5 = tip::details::reason_string((tip::details *)"Reason::view_not_cloaked", v8);
      v6 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v6 + 152) )
      {
        *(_BYTE *)(v6 + 152) = 3;
        v7 = 5;
        goto LABEL_5;
      }
      return;
    }
    v9 = *((_DWORD *)this + 7);
    if ( v9 <= 0xB )
    {
      v10 = 3665;
      if ( _bittest(&v10, v9) )
      {
        v5 = tip::details::reason_string((tip::details *)"Reason::unexpected_initial_state", v8);
        v6 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v6 + 152) )
        {
          *(_BYTE *)(v6 + 152) = 3;
          v7 = 9;
          goto LABEL_5;
        }
        return;
      }
    }
    v11 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v11 + 56) & 0x200) == 0 )
    {
      if ( *(_BYTE *)(v11 + 152) )
      {
        return;
      }
      *(_BYTE *)(v11 + 152) = 3;
      v12 = 16385;
LABEL_45:
      *(_QWORD *)(v11 + 160) = 0LL;
      *(_WORD *)(v11 + 154) = v12;
      return;
    }
    if ( *((_DWORD *)this + 8) == 11 )
    {
      if ( *((_DWORD *)this + 9) == 10 )
      {
        if ( *((_DWORD *)this + 10) == 10 )
        {
          if ( *((_BYTE *)this + 44) )
          {
            v13 = tip::details::reason_string((tip::details *)"Reason::view_visible_during_suspension", v8);
            v14 = 13;
          }
          else if ( *((_BYTE *)this + 45) )
          {
            v13 = tip::details::reason_string((tip::details *)"Reason::navigation_level_active_during_suspension", v8);
            v14 = 14;
          }
          else if ( *((_BYTE *)this + 19) )
          {
            v13 = tip::details::reason_string((tip::details *)"Reason::hide_view_timer_expired", v8);
            v14 = 2;
          }
          else if ( *((_BYTE *)this + 23) )
          {
            v13 = tip::details::reason_string((tip::details *)"Reason::view_visibility_revoked", v8);
            v14 = 16;
          }
          else
          {
            if ( !*((_BYTE *)this + 20) )
            {
              if ( *(_BYTE *)(v11 + 152) )
              {
                return;
              }
              v12 = 0x8000;
              *(_BYTE *)(v11 + 152) = 1;
              goto LABEL_45;
            }
            v13 = tip::details::reason_string((tip::details *)"Reason::suspend_timer_expired", v8);
            v14 = 3;
          }
        }
        else
        {
          v13 = tip::details::reason_string(
                  (tip::details *)"Reason::unexpected_state_during_last_resort_suspension_timer",
                  v8);
          v14 = 12;
        }
      }
      else
      {
        v13 = tip::details::reason_string((tip::details *)"Reason::unexpected_state_during_view_consolidation", v8);
        v14 = 11;
      }
    }
    else
    {
      v13 = tip::details::reason_string((tip::details *)"Reason::unexpected_state_during_hide_request_timer", v8);
      v14 = 10;
    }
    tip2::test_data_base<_tip_SearchHideTest_id>::__warn<enum _tip_SearchHideTest::Reason>(
      (__int64)this,
      v14,
      (__int64)v13);
    return;
  }
  v5 = tip::details::reason_string((tip::details *)"Reason::already_hidden", a2);
  v6 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v6 + 152) )
  {
    v7 = 8;
    goto LABEL_4;
  }
}
