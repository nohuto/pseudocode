/*
 * XREFs of ?StringFormat@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_WZZ
 * Callers:
 *     ?CreateCurrentTriggerState@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??_U@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 CreativeFramework::CommonHelper::StringUtils::StringFormat(__int64 a1, const wchar_t *a2, ...)
{
  unsigned __int64 v3; // rdi
  wchar_t *v5; // [rsp+28h] [rbp-30h]
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  v3 = _vscwprintf(a2, va) + 1;
  v5 = (wchar_t *)operator new[](saturated_mul(v3, 2uLL));
  vswprintf_s(v5, v3, a2, va);
  std::wstring::wstring(a1, v5);
  operator delete[]((__int64)v5);
  return a1;
}
