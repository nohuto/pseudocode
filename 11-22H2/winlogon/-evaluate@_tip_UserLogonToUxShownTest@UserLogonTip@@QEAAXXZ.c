/*
 * XREFs of ?evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ @ 0x14005095C
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXXZ @ 0x1400508C0 (-evaluate@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2@@@details@wil@@QEAA_NXZ @ 0x140050048 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTeleme_ea_140050048.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x140051AC0 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall UserLogonTip::_tip_UserLogonToUxShownTest::evaluate(UserLogonTip::_tip_UserLogonToUxShownTest *this)
{
  char IsEnabled; // al
  __int64 v3; // rdx
  char v4; // cl
  const char *v5; // rax
  __int64 v6; // rdx
  const char *v7; // rax
  __int64 v8; // rcx
  __int16 v9; // r10
  int v10; // eax
  __int16 v11; // r11
  char v12; // r10
  char v13; // r10
  __int16 v14; // dx
  __int64 v15; // r9
  char v16; // al
  const char *v17; // rax
  __int64 v18; // r9
  __int16 v19; // cx
  char v20; // r11

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::GetImpl'::`2'::impl);
  v4 = *((_BYTE *)this + 17);
  if ( IsEnabled )
  {
    if ( v4 )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::registry_write_failure", (const char *)v3);
      v6 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v6 + 152) )
        return;
      *(_BYTE *)(v6 + 152) = 4;
      *(_WORD *)(v6 + 154) = 7;
      goto LABEL_5;
    }
  }
  else if ( v4 )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::registry_write_failure", (const char *)v3);
    v8 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v8 + 152) )
      return;
    LOBYTE(v9) = 3;
    *(_WORD *)(v8 + 154) = 7;
    goto LABEL_9;
  }
  if ( !*((_BYTE *)this + 16) )
    goto LABEL_31;
  v10 = *((_DWORD *)this + 5);
  if ( !v10 )
  {
    v7 = tip2::details::reason_string(
           (tip2::details *)"reason::next_logon_incomplete_interval_UserLogonStart",
           (const char *)v3);
    v8 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v8 + 152) )
    {
      *(_WORD *)(v8 + 154) = v11;
LABEL_9:
      *(_BYTE *)(v8 + 152) = v9;
LABEL_10:
      *(_QWORD *)(v8 + 160) = v7;
      return;
    }
    return;
  }
  if ( v10 != 1 )
  {
    switch ( v10 )
    {
      case 2:
        v7 = tip2::details::reason_string(
               (tip2::details *)"reason::next_logon_incomplete_interval_UserHostAppUxFlowStart",
               (const char *)v3);
        v8 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v8 + 152) )
        {
          *(_WORD *)(v8 + 154) = v9;
          goto LABEL_9;
        }
        return;
      case 3:
        v5 = tip2::details::reason_string(
               (tip2::details *)"reason::next_logon_incomplete_interval_UserHostAppUxFlowStop",
               (const char *)v3);
        v6 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v6 + 152) )
        {
          *(_BYTE *)(v6 + 152) = v12;
          *(_WORD *)(v6 + 154) = 4;
LABEL_5:
          *(_QWORD *)(v6 + 160) = v5;
          return;
        }
        return;
      case 4:
        v7 = tip2::details::reason_string(
               (tip2::details *)"reason::next_logon_incomplete_interval_UserBlockingLogonTasksStop",
               (const char *)v3);
        v8 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v8 + 152) )
          return;
        v14 = 5;
        goto LABEL_27;
    }
    v3 = 5LL;
    if ( v10 == 5 )
    {
      v7 = tip2::details::reason_string(
             (tip2::details *)"reason::next_logon_incomplete_interval_UserLogonStop",
             (const char *)5);
      v8 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v8 + 152) )
        return;
      v14 = 6;
LABEL_27:
      *(_BYTE *)(v8 + 152) = v13;
      *(_WORD *)(v8 + 154) = v14;
      goto LABEL_10;
    }
LABEL_31:
    v15 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v15 + 56) & 0x200) == 0 )
    {
      if ( !*(_BYTE *)(v15 + 152) )
      {
        *(_BYTE *)(v15 + 152) = 3;
        *(_WORD *)(v15 + 154) = 16385;
        *(_QWORD *)(v15 + 160) = 0LL;
      }
      return;
    }
    v16 = *((_BYTE *)this + 18);
    if ( *((_BYTE *)this + 19) )
    {
      if ( !v16 )
      {
        v17 = tip2::details::reason_string(
                (tip2::details *)"reason::notify_logon_failure_HostAppUxFlowStarted",
                (const char *)v3);
        if ( *(_BYTE *)(v18 + 152) )
          return;
        *(_BYTE *)(v18 + 152) = 2;
        v19 = 8;
        goto LABEL_46;
      }
      v17 = tip2::details::reason_string((tip2::details *)"reason::success_HostAppUxFlowStarted", (const char *)v3);
      if ( *(_BYTE *)(v18 + 152) )
        return;
      v19 = 10;
    }
    else
    {
      if ( !v16 )
      {
        v17 = tip2::details::reason_string(
                (tip2::details *)"reason::notify_logon_failure_HostAppUxFlowNotStarted",
                (const char *)v3);
        if ( *(_BYTE *)(v18 + 152) )
          return;
        *(_BYTE *)(v18 + 152) = 2;
        v19 = 9;
        goto LABEL_46;
      }
      v17 = tip2::details::reason_string((tip2::details *)"reason::success_HostAppUxFlowNotStarted", (const char *)v3);
      if ( *(_BYTE *)(v18 + 152) )
        return;
      v19 = 11;
    }
    *(_BYTE *)(v18 + 152) = v20;
LABEL_46:
    *(_QWORD *)(v18 + 160) = v17;
    *(_WORD *)(v18 + 154) = v19;
    return;
  }
  v7 = tip2::details::reason_string(
         (tip2::details *)"reason::next_logon_incomplete_interval_UserBlockingLogonTasksStart",
         (const char *)v3);
  v8 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v8 + 152) )
  {
    *(_WORD *)(v8 + 154) = 2;
    goto LABEL_9;
  }
}
