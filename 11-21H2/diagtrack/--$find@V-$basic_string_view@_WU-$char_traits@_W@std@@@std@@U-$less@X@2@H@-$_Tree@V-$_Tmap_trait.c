/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180054D40
 * Callers:
 *     ?AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x18005606C (-AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VIForwarder@Diagnostics@.c)
 *     _lambda_7e04965ded5c369c24a2b3c9d517559e_::operator() @ 0x1800A5EC8 (_lambda_7e04965ded5c369c24a2b3c9d517559e_--operator().c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A6E2C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F2804 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x18015117C (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801B3C70 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B43B8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1801BA5E0 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801D0700 (-RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIForw.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C3C48 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
        __int64 **a1,
        _QWORD *a2,
        __m128i *a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // r9
  int v7; // ecx
  __int64 *v8; // rax
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  _WORD *v12; // r10
  char *v13; // rdx
  int v14; // edx
  _QWORD *v15; // rax
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // xmm0_8
  unsigned __int64 v18; // rdx
  __int64 v19; // r8
  _QWORD *result; // rax
  __m128i v21; // [rsp+0h] [rbp-18h]

  v3 = *a1;
  v6 = v3;
  v7 = 1;
  v8 = (__int64 *)v3[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    v21 = *a3;
    do
    {
      v9 = v8 + 4;
      v10 = v8[6];
      if ( (unsigned __int64)v8[7] >= 8 )
        v9 = (_QWORD *)*v9;
      v11 = v8[6];
      v12 = (_WORD *)v21.m128i_i64[0];
      if ( v21.m128i_i64[1] < v10 )
        v11 = v21.m128i_i64[1];
      if ( v11 )
      {
        v13 = (char *)v9 - v21.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v12 + (_QWORD)v13) < *v12 )
          {
            v14 = -1;
            goto LABEL_16;
          }
          if ( *(_WORD *)((char *)v12 + (_QWORD)v13) > *v12 )
            break;
          if ( v11 == 1 )
            goto LABEL_8;
          --v11;
          ++v12;
        }
        v14 = 1;
LABEL_16:
        if ( v14 < 0 )
        {
LABEL_17:
          v8 = (__int64 *)v8[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v10 < v21.m128i_i64[1] )
          goto LABEL_17;
      }
      v6 = v8;
      v8 = (__int64 *)*v8;
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_34;
  v15 = v6 + 4;
  v16 = v6[6];
  if ( (unsigned __int64)v6[7] >= 8 )
    v15 = (_QWORD *)*v15;
  v17 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v18 = v17;
  if ( v16 < v17 )
    v18 = v6[6];
  if ( !v18 )
  {
LABEL_25:
    if ( v17 >= v16 )
      goto LABEL_35;
    goto LABEL_34;
  }
  v19 = a3->m128i_i64[0] - (_QWORD)v15;
  while ( *(_WORD *)((char *)v15 + v19) >= *(_WORD *)v15 )
  {
    if ( *(_WORD *)((char *)v15 + v19) > *(_WORD *)v15 )
      goto LABEL_33;
    if ( v18 == 1 )
      goto LABEL_25;
    --v18;
    v15 = (_QWORD *)((char *)v15 + 2);
  }
  v7 = -1;
LABEL_33:
  if ( v7 < 0 )
LABEL_34:
    v6 = v3;
LABEL_35:
  result = a2;
  *a2 = v6;
  return result;
}
