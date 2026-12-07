/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0PEB_W@Z
 * Callers:
 *     ?NormalizedString@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 *     ?ReplaceAll@Details@NotificationManager@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 * Callees:
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0PEB_W0@Z
 */

_QWORD *__fastcall std::wstring::replace(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3, _WORD *a4)
{
  unsigned __int64 v8; // rax

  v8 = std::char_traits<wchar_t>::length(a4);
  return std::wstring::replace(a1, a2, a3, a4, v8);
}
