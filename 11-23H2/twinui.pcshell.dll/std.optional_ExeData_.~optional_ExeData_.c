/*
 * XREFs of ??1?$optional@UExeData@@@std@@QEAA@XZ
 * Callers:
 *     _Win32AppStateManager::UpdateAppViewWorker_::_1_::dtor$1
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall std::optional<ExeData>::~optional<ExeData>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 72) )
  {
    std::wstring::_Tidy_deallocate(a1 + 40);
    return std::wstring::_Tidy_deallocate(a1 + 8);
  }
  return result;
}
