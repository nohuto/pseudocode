/*
 * XREFs of ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B5060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006AB70 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802C3E60 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Scrub(__int64 a1, _QWORD *a2, __int128 *a3)
{
  char **v5; // rax
  _QWORD *v6; // rax
  __int128 v7; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-39h] BYREF
  char *v9[4]; // [rsp+40h] [rbp-29h] BYREF
  char *v10[4]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v11[4]; // [rsp+80h] [rbp+17h] BYREF

  if ( *(_QWORD *)(a1 + 40) )
  {
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, v8);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v10, (__int64)&v7);
    v7 = *a3;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v9, (__int64)&v7);
    v5 = v9;
    if ( v9[3] >= (char *)0x10 )
      v5 = (char **)v9[0];
    *(_QWORD *)&v7 = v5;
    *((char **)&v7 + 1) = v9[2];
    re2::RE2::GlobalReplace((re2 *)v10);
    v7 = *(_OWORD *)std::string::operator std::string_view(v10, v8);
    v6 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v11, (__int64)&v7);
    std::wstring::operator=((__int64)a2, (__int64)v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v9);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
  }
}
