/*
 * XREFs of ??1GameMruItem@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UGameMruItem@@@std@@EEAAXXZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall GameMruItem::~GameMruItem(GameMruItem *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
