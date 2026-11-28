/*
 * XREFs of ?GetScenarioTypeFromString@UifApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVScenarioType@Uif@23@@Z @ 0x18020D93C
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18020DAE8 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 *     ?RecordTraceState@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18020E29C (-RecordTraceState@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetScenarioTypeFromString(
        __int64 a1,
        const wchar_t *a2,
        _DWORD *a3)
{
  bool v3; // cf
  __int64 v4; // rcx
  const wchar_t *v6; // rbx
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  const wchar_t *v11; // rax
  __int64 v12; // rax
  const wchar_t *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  const wchar_t *v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v3 = *((_QWORD *)a2 + 3) < 8uLL;
  v4 = *((_QWORD *)a2 + 2);
  v14 = L"start";
  v6 = a2;
  v7 = a2;
  v15 = 5LL;
  if ( !v3 )
    v7 = *(const wchar_t **)a2;
  v17 = v4;
  v16 = v7;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v16, (__int64 *)&v14) )
  {
    *a3 = 0;
    return 0LL;
  }
  v3 = *((_QWORD *)v6 + 3) < 8uLL;
  v8 = *((_QWORD *)v6 + 2);
  v16 = L"stop";
  v9 = v6;
  v17 = 4LL;
  if ( !v3 )
    v9 = *(const wchar_t **)v6;
  v15 = v8;
  v14 = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v14, (__int64 *)&v16) )
  {
    *a3 = 2;
    return 0LL;
  }
  v3 = *((_QWORD *)v6 + 3) < 8uLL;
  v10 = *((_QWORD *)v6 + 2);
  v16 = L"cancel";
  v11 = v6;
  v17 = 6LL;
  if ( !v3 )
    v11 = *(const wchar_t **)v6;
  v15 = v10;
  v14 = v11;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v14, (__int64 *)&v16) )
  {
    *a3 = 1;
    return 0LL;
  }
  v3 = *((_QWORD *)v6 + 3) < 8uLL;
  v16 = L"submit";
  v12 = *((_QWORD *)v6 + 2);
  v17 = 6LL;
  if ( !v3 )
    v6 = *(const wchar_t **)v6;
  v14 = v6;
  v15 = v12;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v14, (__int64 *)&v16) )
  {
    *a3 = 3;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
