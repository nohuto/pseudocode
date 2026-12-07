/*
 * XREFs of ?ReplaceAll@Details@NotificationManager@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 * Callers:
 *     ?GetToastContentXML@ToastHelpers@NotificationManager@CreativeFramework@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KPEB_W_K1@Z
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0PEB_W@Z
 */

// Hidden C++ exception states: #wind=1
void **__fastcall CreativeFramework::NotificationManager::Details::ReplaceAll(
        void **a1,
        _WORD *a2,
        wchar_t *a3,
        _WORD *a4)
{
  unsigned __int64 v7; // r8
  void **v8; // rax
  size_t v9; // rax
  unsigned __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-18h]

  std::wstring::wstring((__int64)a1, a2);
  LODWORD(v12) = 1;
  while ( 1 )
  {
    v9 = std::char_traits<wchar_t>::length(a3);
    v10 = std::wstring::find(a1, a3, 0LL, v9, v12);
    if ( v10 == -1LL )
    {
      break;
    }
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a3[v7] );
    v8 = (void **)std::wstring::replace(a1, v10, v7, a4);
    std::wstring::operator=(a1, v8);
  }
  return a1;
}
