/*
 * XREFs of ??$_Make_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1801634C8
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x18008AEAC (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_J1$$QEAV10@U?$less@X@0@@Z @ 0x1800A5DB0 (--$_Pop_heap_hole_by_index@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

void __fastcall std::_Make_heap_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // r14
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _OWORD v8[2]; // [rsp+30h] [rbp-58h] BYREF

  v2 = (a2 - a1) >> 5;
  v4 = (a2 - a1) >> 6;
  if ( v4 > 0 )
  {
    v5 = 32 * v4 + a1 - 32;
    do
    {
      v6 = *(_OWORD *)v5;
      --v4;
      v7 = *(_OWORD *)(v5 + 16);
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = 7LL;
      *(_WORD *)v5 = 0;
      v8[0] = v6;
      v8[1] = v7;
      std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(a1, v4, v2, (__int64)v8);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
      v5 -= 32LL;
    }
    while ( v4 > 0 );
  }
}
