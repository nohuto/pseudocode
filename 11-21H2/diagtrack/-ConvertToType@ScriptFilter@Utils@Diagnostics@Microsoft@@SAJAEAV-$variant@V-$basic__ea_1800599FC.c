/*
 * XREFs of ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4_TDH_IN_TYPE@@@Z @ 0x1800599FC
 * Callers:
 *     ?Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180058980 (-Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Dia.c)
 *     ?CallMetadataFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18024D444 (-CallMetadataFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV-$map@U-$pair@VDataModelType@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(__int64 a1, __int64 a2)
{
  char v2; // al

  v2 = 0;
  if ( (int)a2 > 8 )
  {
    if ( (_DWORD)a2 == 9 )
      goto LABEL_8;
    if ( (_DWORD)a2 == 10 )
      goto LABEL_19;
    if ( (int)a2 <= 12 )
    {
      v2 = 3;
      goto LABEL_9;
    }
    if ( (_DWORD)a2 == 13 )
      goto LABEL_19;
    if ( (_DWORD)a2 == 15 )
      goto LABEL_9;
    if ( (int)a2 > 16 && (int)a2 <= 18 )
    {
LABEL_19:
      v2 = 2;
      goto LABEL_9;
    }
  }
  else
  {
    if ( (_DWORD)a2 == 8 )
      goto LABEL_19;
    if ( (int)a2 > 0 )
    {
      if ( (int)a2 <= 2 )
      {
LABEL_9:
        LOBYTE(a2) = v2;
        return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, a2);
      }
      if ( (_DWORD)a2 == 3 || (_DWORD)a2 != 4 && (_DWORD)a2 != 6 )
      {
LABEL_8:
        v2 = 1;
        goto LABEL_9;
      }
      goto LABEL_19;
    }
  }
  return 2277838931LL;
}
