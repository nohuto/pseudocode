/*
 * XREFs of ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800AF8C4
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E37C8 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E37C8.c)
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180318A28 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180327CD8 (-GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800AF9FC (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AFA74 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AFB0C (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800AFC70 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdi
  _QWORD v11[3]; // [rsp+28h] [rbp-59h] BYREF
  int v12; // [rsp+40h] [rbp-41h]
  int v13; // [rsp+44h] [rbp-3Dh]
  __int128 v14; // [rsp+48h] [rbp-39h] BYREF
  __int64 v15; // [rsp+58h] [rbp-29h]
  __int64 v16; // [rsp+60h] [rbp-21h]
  _DWORD *v17; // [rsp+68h] [rbp-19h]
  _DWORD *v18; // [rsp+70h] [rbp-11h]
  int v19; // [rsp+78h] [rbp-9h]
  _QWORD *v20; // [rsp+80h] [rbp-1h]
  int v21; // [rsp+88h] [rbp+7h]
  int v22; // [rsp+8Ch] [rbp+Bh]
  _QWORD *v23; // [rsp+90h] [rbp+Fh]
  int v24; // [rsp+98h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+27h]
  _DWORD *v26; // [rsp+F0h] [rbp+6Fh]

  *a1 = 0LL;
  v6 = a1 + 1;
  std::regex_traits<wchar_t>::regex_traits<wchar_t>(a1 + 1);
  if ( !a2 )
  {
    std::_Xregex_error(13LL);
    __debugbreak();
    JUMPOUT(0x1800AF9F6LL);
  }
  v11[0] = a2;
  v11[1] = a2;
  v11[2] = a2 + 2 * a3;
  v12 = 0;
  v13 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v26 = operator new(0x30uLL);
  v26[2] = 20;
  v26[3] = 0;
  *((_QWORD *)v26 + 2) = 0LL;
  *((_QWORD *)v26 + 3) = 0LL;
  *(_QWORD *)v26 = &std::_Root_node::`vftable';
  v26[9] = 0;
  v26[10] = 0;
  v26[11] = 0;
  v17 = v26;
  v18 = v26;
  v19 = 256;
  v20 = v6;
  v21 = 256;
  v22 = 4;
  v23 = v6;
  v24 = 256;
  v25 = 142040571;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(v11, v7);
  v8 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile(v11);
  v9 = v8;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 44));
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  *a1 = v9;
  std::vector<unsigned int>::_Tidy(&v14);
  return a1;
}
