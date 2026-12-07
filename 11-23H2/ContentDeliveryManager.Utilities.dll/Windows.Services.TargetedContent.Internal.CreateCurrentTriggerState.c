/*
 * XREFs of ?CreateCurrentTriggerState@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 * Callers:
 *     _lambda_4f27881777b3828299edd9a0e9cb6746_::operator()
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?StringFormat@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_WZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Windows::Services::TargetedContent::Internal::CreateCurrentTriggerState(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3)
{
  _QWORD *v6; // rax
  char v7; // bl
  char v8; // bl
  const void *v10[4]; // [rsp+40h] [rbp-88h] BYREF
  const void *v11[4]; // [rsp+60h] [rbp-68h] BYREF
  const void *v12[4]; // [rsp+80h] [rbp-48h] BYREF

  if ( *(_QWORD *)(std::wstring::wstring((__int64)v12, a3) + 16) )
  {
    v6 = (_QWORD *)CreativeFramework::CommonHelper::StringUtils::StringFormat((__int64)v10, L"%s%s%s", a2, L"!", a3);
    v7 = 2;
  }
  else
  {
    v6 = (_QWORD *)std::wstring::wstring((__int64)v11, a2);
    v7 = 1;
  }
  std::wstring::wstring(a1, v6);
  v8 = v7 | 4;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    std::wstring::_Tidy(v10, 1, 0LL);
  }
  if ( (v8 & 1) != 0 )
  {
    std::wstring::_Tidy(v11, 1, 0LL);
  }
  std::wstring::_Tidy(v12, 1, 0LL);
  return a1;
}
