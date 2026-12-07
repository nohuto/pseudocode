/*
 * XREFs of ?RemoveSubstring@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 * Callers:
 *     ?GetTriggerSettingsContainerFromName@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUHSTRING__@@0@Z
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KPEB_W_K1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CreativeFramework::CommonHelper::StringUtils::RemoveSubstring(_QWORD *a1, _WORD *a2, _WORD *a3)
{
  wchar_t *v5; // rdx
  unsigned __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-48h]
  const void *v10[2]; // [rsp+30h] [rbp-38h] BYREF
  size_t v11; // [rsp+40h] [rbp-28h]
  unsigned __int64 v12; // [rsp+48h] [rbp-20h]

  std::wstring::wstring((__int64)a1, a2);
  v8 = 1;
  std::wstring::wstring((__int64)v10, a3);
  v5 = (wchar_t *)v10;
  if ( v12 >= 8 )
  {
    v5 = (wchar_t *)v10[0];
  }
  v6 = std::wstring::find(a1, v5, 0LL, v11, v8, a1);
  if ( v6 != -1LL )
  {
    std::wstring::erase(a1, v6, v11);
  }
  std::wstring::_Tidy(v10, 1, 0LL);
  return a1;
}
