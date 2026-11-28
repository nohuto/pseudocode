/*
 * XREFs of ??$_Pop_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x18005CEE8
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x1800E8738 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_J1$$QEAV10@U?$less@X@0@@Z @ 0x18005CF8C (--$_Pop_heap_hole_by_index@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

void __fastcall std::_Pop_heap_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  __int128 v6; // xmm0
  char v7; // [rsp+20h] [rbp-58h]
  _OWORD v8[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) >= 64 )
  {
    v5 = a2 - 32;
    v8[1] = *(_OWORD *)(a2 - 16);
    v6 = *(_OWORD *)(a2 - 32);
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 7LL;
    v8[0] = v6;
    *(_WORD *)v5 = 0;
    std::wstring::operator=(a2 - 32, a1);
    v7 = a3;
    std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(a1, 0LL, (v5 - a1) >> 5, v8, v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  }
}
