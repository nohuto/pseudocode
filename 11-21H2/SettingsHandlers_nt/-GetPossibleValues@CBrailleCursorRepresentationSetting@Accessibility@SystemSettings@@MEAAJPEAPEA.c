/*
 * XREFs of ?GetPossibleValues@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800379E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180035150 (-GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$s.c)
 *     _anonymous_namespace_::GetListValues @ 0x18003640C (_anonymous_namespace_--GetListValues.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  _QWORD *CursorRepresentationSettings; // rax
  _QWORD *v3; // r8
  unsigned int ListValues; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  CursorRepresentationSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetCursorRepresentationSettings(
                                   (__int64)this,
                                   v6);
  ListValues = anonymous_namespace_::GetListValues((__int64 *)(*CursorRepresentationSettings + 8LL), v3);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v6);
  return ListValues;
}
