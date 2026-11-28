/*
 * XREFs of ?evaluate@_tip_NavPaneEnumeration@@QEAAXXZ @ 0x180057620
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@EEAAXXZ @ 0x180057590 (-evaluate@-$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180057890 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D5130 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$__warn@W4reason@_tip_NavPaneEnumeration@@@?$test_data_base@V_tip_NavPaneEnumeration_id@@@tip@@IEBAXW4reason@_tip_NavPaneEnumeration@@PEBD@Z @ 0x180123A1C (--$__warn@W4reason@_tip_NavPaneEnumeration@@@-$test_data_base@V_tip_NavPaneEnumeration_id@@@tip@.c)
 *     ?GetHasRestrictions@NamespaceRestrictionHelper@@QEAAJW4NamespaceRestrictionCategory@@PEA_N@Z @ 0x18012453C (-GetHasRestrictions@NamespaceRestrictionHelper@@QEAAJW4NamespaceRestrictionCategory@@PEA_N@Z.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$__succeed@W4reason@_tip_NavPaneEnumeration@@@?$test_data_base@V_tip_NavPaneEnumeration_id@@@tip@@IEBAXW4reason@_tip_NavPaneEnumeration@@PEBD@Z @ 0x180246784 (--$__succeed@W4reason@_tip_NavPaneEnumeration@@@-$test_data_base@V_tip_NavPaneEnumeration_id@@@t.c)
 *     ??$__fail@W4reason@_tip_NavPaneEnumeration@@@?$test_data_base@V_tip_NavPaneEnumeration_id@@@tip@@IEBAXW4reason@_tip_NavPaneEnumeration@@PEBD@Z @ 0x180524540 (--$__fail@W4reason@_tip_NavPaneEnumeration@@@-$test_data_base@V_tip_NavPaneEnumeration_id@@@tip@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _tip_NavPaneEnumeration::evaluate(_tip_NavPaneEnumeration *this, const char *a2)
{
  __int64 v3; // rcx
  __int16 v4; // ax
  const char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const char *v9; // rdx
  const char *v10; // rax
  __int64 v11; // rdx
  const char *v12; // rax
  __int64 v13; // rdx
  const char *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  const char *v17; // rax
  __int64 v18; // rdx
  char v19; // [rsp+30h] [rbp+8h] BYREF
  char v20; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)this;
  if ( (*(_DWORD *)v3 & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v3 + 72) )
    {
      v4 = 16385;
LABEL_4:
      *(_BYTE *)(v3 + 72) = 3;
      *(_WORD *)(v3 + 74) = v4;
      *(_QWORD *)(v3 + 80) = 0LL;
      return;
    }
    return;
  }
  if ( *(_QWORD *)(v3 + 8) == *(_QWORD *)(v3 + 16) )
  {
    if ( !*((_BYTE *)this + 24) )
    {
      v5 = tip::details::reason_string((tip::details *)"reason::enum_not_done", a2);
      v6 = 3LL;
LABEL_10:
      tip::test_data_base<_tip_NavPaneEnumeration_id>::__fail<enum _tip_NavPaneEnumeration::reason>(this, v6, v5);
      return;
    }
    if ( *((_DWORD *)this + 2) == -1 )
    {
      v5 = tip::details::reason_string((tip::details *)"reason::no_home", a2);
      v6 = 1LL;
      goto LABEL_10;
    }
    if ( *((_DWORD *)this + 2) )
    {
      v5 = tip::details::reason_string((tip::details *)"reason::home_wrong_position", a2);
      v6 = 2LL;
      goto LABEL_10;
    }
    if ( *((_BYTE *)this + 26) )
    {
      if ( *((_DWORD *)this + 3) == -1 )
      {
        v17 = tip::details::reason_string((tip::details *)"reason::no_primary_sync_root", a2);
        tip::test_data_base<_tip_NavPaneEnumeration_id>::__succeed<enum _tip_NavPaneEnumeration::reason>(this, v18, v17);
        return;
      }
      if ( *((_DWORD *)this + 3) != 1 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::primary_sync_root_wrong_position", a2);
        v6 = 5LL;
        goto LABEL_10;
      }
    }
    else
    {
      Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v20);
      v19 = 0;
      NamespaceRestrictionHelper::GetHasRestrictions(v8, v7, &v19);
      if ( v19 )
      {
        v10 = tip::details::reason_string((tip::details *)"reason::has_restrictions", v9);
        tip::test_data_base<_tip_NavPaneEnumeration_id>::__warn<enum _tip_NavPaneEnumeration::reason>(this, v11, v10);
LABEL_18:
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v20);
        return;
      }
      if ( *((_DWORD *)this + 5) == -1 )
      {
        v12 = tip::details::reason_string((tip::details *)"reason::no_gallery", v9);
        v13 = 6LL;
LABEL_21:
        tip::test_data_base<_tip_NavPaneEnumeration_id>::__fail<enum _tip_NavPaneEnumeration::reason>(this, v13, v12);
        goto LABEL_18;
      }
      if ( *((_DWORD *)this + 5) != 1 )
      {
        v12 = tip::details::reason_string((tip::details *)"reason::gallery_wrong_position", v9);
        v13 = 7LL;
        goto LABEL_21;
      }
      if ( *((_DWORD *)this + 3) == -1 )
      {
        v14 = tip::details::reason_string((tip::details *)"reason::no_primary_sync_root", v9);
        tip::test_data_base<_tip_NavPaneEnumeration_id>::__succeed<enum _tip_NavPaneEnumeration::reason>(this, v15, v14);
        goto LABEL_18;
      }
      if ( *((_DWORD *)this + 3) != 2 )
      {
        v12 = tip::details::reason_string((tip::details *)"reason::primary_sync_root_wrong_position", v9);
        v13 = 5LL;
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v20);
    }
    v16 = *(_QWORD *)this;
    if ( !*(_BYTE *)(*(_QWORD *)this + 72LL) )
    {
      *(_BYTE *)(v16 + 72) = 1;
      *(_WORD *)(v16 + 74) = 0x8000;
      *(_QWORD *)(v16 + 80) = 0LL;
    }
    return;
  }
  if ( !*(_BYTE *)(v3 + 72) )
  {
    v4 = 0x4000;
    goto LABEL_4;
  }
}
