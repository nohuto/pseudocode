/*
 * XREFs of ?GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@PEAPEAUIAppLayoutItemEnum@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAppLayout::GetItemEnumEx(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5)
{
  __int64 v6; // [rsp+20h] [rbp-18h]

  return CAppLayoutItemEnum::s_CreateInstance(-(__int64)(a1 != 40) & a1, a2, a3, a4, v6, a5);
}
