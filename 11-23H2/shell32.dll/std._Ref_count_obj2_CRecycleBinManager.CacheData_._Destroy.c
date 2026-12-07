/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall std::_Ref_count_obj2<CRecycleBinManager::CacheData>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  std::wstring::_Tidy_deallocate(a1 + 48);
  return std::wstring::_Tidy_deallocate(v1);
}
