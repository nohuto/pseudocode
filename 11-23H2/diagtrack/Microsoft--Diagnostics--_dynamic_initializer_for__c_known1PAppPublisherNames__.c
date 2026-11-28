/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__c_known1PAppPublisherNames__ @ 0x180012450
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180168338 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x1801687F0 (atexit.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x180172EF8 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInse_ea_180172EF8.c)
 */

// Hidden C++ exception states: #wind=5
int Microsoft::Diagnostics::_dynamic_initializer_for__c_known1PAppPublisherNames__()
{
  _QWORD v1[2]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v2[32]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v3[32]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v4[32]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v5[32]; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v6[32]; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v7; // [rsp+D0h] [rbp-18h] BYREF

  std::wstring::wstring(v2, L"github");
  std::wstring::wstring(v3, L"microsoft corporation");
  std::wstring::wstring(v4, L"microsoft");
  std::wstring::wstring(v5, L"8wekyb3d8bbwe");
  std::wstring::wstring(v6, L"cw5n1h2txyewy");
  v1[0] = v2;
  v1[1] = &v7;
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(
    &unk_1804557F8,
    v1);
  `eh vector destructor iterator'(
    v2,
    0x20uLL,
    5uLL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  return atexit(Microsoft::Diagnostics::_dynamic_atexit_destructor_for__c_known1PAppPublisherNames__);
}
