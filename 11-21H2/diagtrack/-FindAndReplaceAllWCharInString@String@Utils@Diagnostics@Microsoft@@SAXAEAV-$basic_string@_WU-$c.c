/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180025A54
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18002931C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180025AE0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??$replace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@_K0AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801371B8 (--$replace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_tra.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // r14

  result = std::wstring::find(a1, 33LL, 0LL);
  v6 = result;
  if ( result != -1 )
  {
    v7 = *(_QWORD *)(a3 + 8);
    do
    {
      std::wstring::replace<std::wstring_view,0>(a1, v6, 1LL, a3);
      result = std::wstring::find(a1, 33LL, v7 + v6);
      v6 = result;
    }
    while ( result != -1 );
  }
  return result;
}
