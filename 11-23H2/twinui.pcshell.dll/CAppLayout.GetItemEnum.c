/*
 * XREFs of ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAppLayout::GetItemEnum(unsigned __int64 this, struct IAppLayoutItemEnum **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  return CAppLayoutItemEnum::s_CreateInstance(-(__int64)(this != 40) & this, 0LL, 1, 0, v3, a2);
}
