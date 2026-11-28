/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0U?$less@X@0@@Z @ 0x18015E694
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x18008AEAC (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800A6250 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Move_backward_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEAV10@00@Z @ 0x18012178C (--$_Move_backward_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>(_QWORD *a1, _QWORD *a2)
{
  __int64 i; // rbx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // r8
  _QWORD *j; // rbp
  _OWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 != a2 )
  {
    for ( i = (__int64)(a1 + 4); (_QWORD *)i != a2; i += 32LL )
    {
      v5 = *(_OWORD *)i;
      v6 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      v10[0] = v5;
      *(_QWORD *)(i + 24) = 7LL;
      v10[1] = v6;
      *(_WORD *)i = 0;
      if ( (unsigned __int8)std::operator<<wchar_t>((char *)v10, a1) )
      {
        std::_Move_backward_unchecked<std::wstring *,std::wstring *>((__int64)a1, i, i + 32);
        v7 = (__int64)a1;
      }
      else
      {
        for ( j = (_QWORD *)(i - 32); (unsigned __int8)std::operator<<wchar_t>((char *)v10, j); j -= 4 )
          std::wstring::operator=(v7, (__int64)j);
      }
      std::wstring::operator=(v7, (__int64)v10);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
    }
  }
  return a2;
}
