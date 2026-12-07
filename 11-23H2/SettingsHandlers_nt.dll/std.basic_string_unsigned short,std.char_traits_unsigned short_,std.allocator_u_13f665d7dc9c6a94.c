/*
 * XREFs of ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 * Callers:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

char *__fastcall std::wstring::assign<winrt::hstring,0>(__int64 a1, __int64 *a2)
{
  char *v2; // r9
  const void *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  winrt::hstring::operator std::basic_string_view<unsigned short>(a2, v4);
  return std::wstring::assign(v2, v4[0], (unsigned __int64)v4[1]);
}
