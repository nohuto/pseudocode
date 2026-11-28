/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18012DFEC
 * Callers:
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@Z @ 0x1802C2C3C (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAUPersonalizationInformatio.c)
 *     ??$_Try_emplace@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802C2D6C (--$_Try_emplace@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std_ea_1802C2D6C.c)
 * Callees:
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x180054AD4 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  _QWORD *v4; // r11
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r10
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // r8
  __int64 *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  __int64 v18; // rcx
  __int64 v19; // r10
  _QWORD *v20; // rax

  ++a1[1];
  v3 = a3;
  v4 = (_QWORD *)*a1;
  v6 = *(_QWORD **)a2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( v6 == v4 )
  {
    *v4 = a3;
    v4[1] = a3;
    v4[2] = a3;
    *(_BYTE *)(a3 + 24) = 1;
    return v3;
  }
  if ( *(_DWORD *)(a2 + 8) )
  {
    *v6 = a3;
    if ( v6 == (_QWORD *)*v4 )
      *v4 = a3;
  }
  else
  {
    v6[2] = a3;
    if ( v6 == (_QWORD *)v4[2] )
      v4[2] = a3;
  }
  v7 = *(_QWORD *)(a3 + 8);
  v8 = a3;
  while ( !*(_BYTE *)(v7 + 24) )
  {
    v9 = (_QWORD *)(v8 + 8);
    v10 = *(_QWORD *)(v8 + 8);
    v11 = (_QWORD *)(v10 + 8);
    v12 = *(__int64 **)(v10 + 8);
    v13 = *v12;
    if ( v10 == *v12 )
    {
      v13 = v12[2];
      if ( !*(_BYTE *)(v13 + 24) )
      {
LABEL_37:
        *(_BYTE *)(v10 + 24) = 1;
        *(_BYTE *)(v13 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*v9 + 8LL) + 24LL) = 0;
        v8 = *(_QWORD *)(*v9 + 8LL);
        goto LABEL_32;
      }
      v18 = *(_QWORD *)(v10 + 16);
      if ( v8 == v18 )
      {
        v19 = *(_QWORD *)(v8 + 8);
        *(_QWORD *)(v10 + 16) = *(_QWORD *)v18;
        if ( !*(_BYTE *)(*(_QWORD *)v18 + 25LL) )
          *(_QWORD *)(*(_QWORD *)v18 + 8LL) = v10;
        *(_QWORD *)(v18 + 8) = *v11;
        if ( v10 == *(_QWORD *)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v18;
        }
        else
        {
          v20 = (_QWORD *)*v11;
          if ( v19 == *(_QWORD *)*v11 )
            *v20 = v18;
          else
            v20[2] = v18;
        }
        *(_QWORD *)v18 = v19;
        v9 = v11;
        *v11 = v18;
      }
      else
      {
        v18 = *(_QWORD *)(v8 + 8);
      }
      *(_BYTE *)(v18 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v9 + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
        (__int64)a1,
        *(_QWORD **)(*v9 + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v13 + 24) )
        goto LABEL_37;
      if ( v8 == *(_QWORD *)v10 )
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
          (__int64)a1,
          *(_QWORD **)(v8 + 8));
      *(_BYTE *)(*(_QWORD *)(v8 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 24LL) = 0;
      v14 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
      v15 = *(_QWORD **)(v14 + 16);
      *(_QWORD *)(v14 + 16) = *v15;
      if ( !*(_BYTE *)(*v15 + 25LL) )
        *(_QWORD *)(*v15 + 8LL) = v14;
      v15[1] = *(_QWORD *)(v14 + 8);
      if ( v14 == *(_QWORD *)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v15;
      }
      else
      {
        v16 = *(_QWORD **)(v14 + 8);
        if ( v14 == *v16 )
          *v16 = v15;
        else
          v16[2] = v15;
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
    }
LABEL_32:
    v7 = *(_QWORD *)(v8 + 8);
  }
  *(_BYTE *)(v4[1] + 24LL) = 1;
  return v3;
}
