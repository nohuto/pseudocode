/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800A9530
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9F4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800A95D0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1800EFCC4 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(__int64 a1)
{
  __int64 result; // rax
  __int128 *v3; // r10
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int128 v6; // [rsp+30h] [rbp-18h]

  result = std::wstring::find(a1, 33LL, 0LL);
  v4 = result;
  if ( result != -1 )
  {
    v5 = *((_QWORD *)v3 + 1);
    v6 = *v3;
    do
    {
      std::wstring::replace(a1, v4, 1LL, v6, v5);
      result = std::wstring::find(a1, 33LL, v5 + v4);
      v4 = result;
    }
    while ( result != -1 );
  }
  return result;
}
