/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007AB1C
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007B694 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008F3E8 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008FF5C (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x18010A67C (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@5@@Z @ 0x180138284 (-AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_si.c)
 *     _lambda_cb03079dc7af03982fde68de70c14c6c_::operator() @ 0x18015C1BC (_lambda_cb03079dc7af03982fde68de70c14c6c_--operator().c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801B5D08 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B6498 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x1801BEC40 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801DBED8 (-RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIForw.c)
 *     ?ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802262DC (-ApplySingleForwarder@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$shared_ptr@VIForwarder.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180302B14 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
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
  __int64 *v9; // r10
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  _WORD *v12; // rdx
  _WORD *v13; // rax
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // r10
  __int64 v18; // r8
  _QWORD *result; // rax
  int v20; // edx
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
      if ( (unsigned __int64)v8[7] >= 8 )
        v9 = (__int64 *)v8[4];
      v10 = v8[6];
      v11 = v21.m128i_i64[1];
      v12 = (_WORD *)v21.m128i_i64[0];
      if ( v21.m128i_i64[1] >= v10 )
        v11 = v8[6];
      if ( v11 )
      {
        v17 = (__int64)v9 - v21.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v12 + v17) > *v12 )
          {
            v20 = 1;
            goto LABEL_34;
          }
          if ( *(_WORD *)((char *)v12 + v17) < *v12 )
            break;
          if ( v11 == 1 )
            goto LABEL_8;
          --v11;
          ++v12;
        }
        v20 = -1;
LABEL_34:
        if ( v20 < 0 )
        {
LABEL_35:
          v8 = (__int64 *)v8[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v10 < v21.m128i_i64[1] )
          goto LABEL_35;
      }
      v6 = v8;
      v8 = (__int64 *)*v8;
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_31;
  v13 = v6 + 4;
  if ( (unsigned __int64)v6[7] >= 8 )
    v13 = (_WORD *)v6[4];
  v14 = v6[6];
  v15 = v14;
  v16 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( v14 >= v16 )
    v15 = v16;
  if ( !v15 )
  {
LABEL_17:
    if ( v16 >= v14 )
      goto LABEL_32;
    goto LABEL_31;
  }
  v18 = a3->m128i_i64[0] - (_QWORD)v13;
  while ( *(_WORD *)((char *)v13 + v18) <= *v13 )
  {
    if ( *(_WORD *)((char *)v13 + v18) < *v13 )
    {
      v7 = -1;
      break;
    }
    if ( v15 == 1 )
      goto LABEL_17;
    --v15;
    ++v13;
  }
  if ( v7 < 0 )
LABEL_31:
    v6 = v3;
LABEL_32:
  result = a2;
  *a2 = v6;
  return result;
}
