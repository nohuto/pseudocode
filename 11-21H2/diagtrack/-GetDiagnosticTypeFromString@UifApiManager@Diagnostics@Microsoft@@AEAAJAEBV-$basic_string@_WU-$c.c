/*
 * XREFs of ?GetDiagnosticTypeFromString@UifApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVDiagnosticType@Uif@23@@Z @ 0x18020D6C8
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18020DAE8 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetDiagnosticTypeFromString(__int64 a1, _QWORD *a2, int *a3)
{
  bool v3; // cf
  __int64 v4; // rcx
  _QWORD *v6; // rbx
  const wchar_t *v7; // rax
  int v8; // edi
  __int64 v9; // rax
  int v11[4]; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a2[3] < 8uLL;
  v4 = a2[2];
  *(_QWORD *)v11 = L"gatherlogs";
  v6 = a2;
  v7 = (const wchar_t *)a2;
  *(_QWORD *)&v11[2] = 10LL;
  if ( !v3 )
    v7 = (const wchar_t *)*a2;
  v13 = v4;
  v12 = v7;
  v8 = 0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v12, (__int64 *)v11) )
    goto LABEL_8;
  v3 = v6[3] < 8uLL;
  v12 = L"reproducescenario";
  v9 = v6[2];
  v13 = 17LL;
  if ( !v3 )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)v11 = v6;
  *(_QWORD *)&v11[2] = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v11, (__int64 *)&v12) )
  {
    v8 = 1;
LABEL_8:
    *a3 = v8;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x69,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
