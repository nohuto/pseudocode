/*
 * XREFs of ?SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHCreateConditionFactory(IID *riid, LPVOID *ppv)
{
  return CoCreateInstance(&GUID_934d4698_6a59_48f8_9f29_9fb30670320e, 0LL, 1u, riid, ppv);
}
